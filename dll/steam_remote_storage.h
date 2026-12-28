#ifndef STEAM_REMOTE_STORAGE_H
#define STEAM_REMOTE_STORAGE_H

#include "includes.h"

class Steam_Remote_Storage :
public ISteamRemoteStorage001,
public ISteamRemoteStorage002,
public ISteamRemoteStorage003,
public ISteamRemoteStorage004,
public ISteamRemoteStorage005,
public ISteamRemoteStorage006,
public ISteamRemoteStorage007,
public ISteamRemoteStorage008,
public ISteamRemoteStorage009,
public ISteamRemoteStorage010,
public ISteamRemoteStorage011,
public ISteamRemoteStorage012,
public ISteamRemoteStorage013,
public ISteamRemoteStorage014,
public ISteamRemoteStorage015,
public ISteamRemoteStorage
{
public:
    Steam_Remote_Storage() = default;
    virtual ~Steam_Remote_Storage() = default;
    // 001
    bool FileWrite(const char *pchFile, const void *pvData, int32 cubData) override;
    int32 GetFileSize(const char *pchFile) override;
    int32 FileRead(const char *pchFile, void *pvData, int32 cubDataToRead) override;
    bool FileExists(const char *pchFile) override;
    bool FileDelete(const char *pchFile) override EMU_INLINE_RET(false)
    int32 GetFileCount() override EMU_INLINE_RET(0)
    const char *GetFileNameAndSize(int iFile, int32 *pnFileSizeInBytes) override EMU_INLINE_RET("")
    bool GetQuota(int32 *pnTotalBytes, int32 *puAvailableBytes) override EMU_INLINE_RET(false)
    // 003
    bool FileForget(const char *pchFile) override EMU_INLINE_RET(false)
    SteamAPICall_t FileShare(const char *pchFile) override EMU_INLINE_RET(0)
    bool FilePersisted(const char *pchFile) override EMU_INLINE_RET(false)
    int64 GetFileTimestamp(const char *pchFile) override EMU_INLINE_RET(0)
    bool IsCloudEnabledForAccount() override EMU_INLINE_RET(false)
    bool IsCloudEnabledForApp() override EMU_INLINE_RET(false)
    void SetCloudEnabledForApp(bool bEnabled) override EMU_INLINE_VOID()
    SteamAPICall_t UGCDownload(UGCHandle_t hContent) override EMU_INLINE_RET(0)
    bool GetUGCDetails(UGCHandle_t hContent, AppId_t *pnAppID, char **ppchName, int32 *pnFileSizeInBytes, CSteamID *pSteamIDOwner) override EMU_INLINE_RET(false)
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead) override EMU_INLINE_RET(0)
    int32 GetCachedUGCCount() override EMU_INLINE_RET(0)
    UGCHandle_t GetCachedUGCHandle(int32 iCachedContent) override EMU_INLINE_RET(k_UGCHandleInvalid)
    // 004
    bool SetSyncPlatforms(const char *pchFile, ERemoteStoragePlatform eRemoteStoragePlatform) override EMU_INLINE_RET(false)
    ERemoteStoragePlatform GetSyncPlatforms(const char *pchFile) override EMU_INLINE_RET(k_ERemoteStoragePlatformNone)
    // 005
    SteamAPICall_t PublishFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) override EMU_INLINE_RET(0)
    SteamAPICall_t PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, SteamParamStringArray_t *pTags) override EMU_INLINE_RET(0)
    SteamAPICall_t UpdatePublishedFile(RemoteStorageUpdatePublishedFileRequest_t updatePublishedFileRequest) override EMU_INLINE_RET(0)
    SteamAPICall_t GetPublishedFileDetails(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    SteamAPICall_t DeletePublishedFile(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    SteamAPICall_t EnumerateUserPublishedFiles(uint32 unStartIndex) override EMU_INLINE_RET(0)
    SteamAPICall_t SubscribePublishedFile(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    SteamAPICall_t EnumerateUserSubscribedFiles(uint32 unStartIndex) override EMU_INLINE_RET(0)
    SteamAPICall_t UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    // 006
    bool GetUGCDownloadProgress(UGCHandle_t hContent, uint32 *puDownloadedBytes, uint32 *puTotalBytes) override EMU_INLINE_RET(false)
    SteamAPICall_t PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags, EWorkshopFileType eWorkshopFileType) override EMU_INLINE_RET(0)
    PublishedFileUpdateHandle_t CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(k_PublishedFileUpdateHandleInvalid)
    bool UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char *pchFile) override EMU_INLINE_RET(false)
    bool UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char *pchPreviewFile) override EMU_INLINE_RET(false)
    bool UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char *pchTitle) override EMU_INLINE_RET(false)
    bool UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchDescription) override EMU_INLINE_RET(false)
    bool UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility) override EMU_INLINE_RET(false)
    bool UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t *pTags) override EMU_INLINE_RET(false)
    SteamAPICall_t CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle) override EMU_INLINE_RET(0)
    bool UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchChangeDescription) override EMU_INLINE_RET(false)
    SteamAPICall_t GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    SteamAPICall_t UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp) override EMU_INLINE_RET(0)
    SteamAPICall_t GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) override EMU_INLINE_RET(0)
    SteamAPICall_t EnumerateUserSharedWorkshopFiles(CSteamID steamId, uint32 unStartIndex, SteamParamStringArray_t *pRequiredTags, SteamParamStringArray_t *pExcludedTags) override EMU_INLINE_RET(0)
    SteamAPICall_t PublishVideo(const char *pchVideoURL, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) override EMU_INLINE_RET(0)
    SteamAPICall_t SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction) override EMU_INLINE_RET(0)
    SteamAPICall_t EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex) override EMU_INLINE_RET(0)
    SteamAPICall_t EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t *pTags, SteamParamStringArray_t *pUserTags) override EMU_INLINE_RET(0)
    // 007
    bool GetUGCDownloadProgress(UGCHandle_t hContent, int32 *pnBytesDownloaded, int32 *pnBytesExpected) override EMU_INLINE_RET(false)
    SteamAPICall_t PublishVideo(EWorkshopVideoProvider eVideoProvider, const char *pchVideoAccount, const char *pchVideoIdentifier, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) override EMU_INLINE_RET(0)
    // 008
    UGCFileWriteStreamHandle_t FileWriteStreamOpen(const char *pchFile) override EMU_INLINE_RET(k_UGCFileStreamHandleInvalid)
    bool FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void *pvData, int32 cubData) override EMU_INLINE_RET(false)
    bool FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle) override EMU_INLINE_RET(false)
    bool FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle) override EMU_INLINE_RET(false)
    // 009
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset) override EMU_INLINE_RET(0)
    // 010
    SteamAPICall_t UGCDownload(UGCHandle_t hContent, uint32 unPriority) override EMU_INLINE_RET(0)
    SteamAPICall_t UGCDownloadToLocation(UGCHandle_t hContent, const char *pchLocation, uint32 unPriority) override EMU_INLINE_RET(0)
    // 011
    SteamAPICall_t GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld) override EMU_INLINE_RET(0)
    // 012
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction) override EMU_INLINE_RET(0)
    // 013
    SteamAPICall_t FileWriteAsync(const char *pchFile, const void *pvData, uint32 cubData) override EMU_INLINE_RET(0)
    SteamAPICall_t FileReadAsync(const char *pchFile, uint32 nOffset, uint32 cubToRead) override EMU_INLINE_RET(0)
    bool FileReadAsyncComplete(SteamAPICall_t hReadCall, void *pvBuffer, uint32 cubToRead) override EMU_INLINE_RET(false)
    // 014
    bool GetQuota(uint64 *pnTotalBytes, uint64 *puAvailableBytes) override EMU_INLINE_RET(false)
    // 015
    int32 GetLocalFileChangeCount() override EMU_INLINE_RET(0)
    const char *GetLocalFileChange(int iFile, ERemoteStorageLocalFileChange *pEChangeType, ERemoteStorageFilePathType *pEFilePathType) override EMU_INLINE_RET("")
    // V016
    bool BeginFileWriteBatch() override EMU_INLINE_RET(false)
    bool EndFileWriteBatch() override EMU_INLINE_RET(false)
};

#endif // STEAM_REMOTE_STORAGE_H