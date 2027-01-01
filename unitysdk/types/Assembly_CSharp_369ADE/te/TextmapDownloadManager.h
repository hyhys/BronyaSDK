#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextmapDownloadManager__TextmapDownloadState.h"

#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C4C70)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADSTAGE_OFFSET UNITYSDK_OFFSET(0xF6C13E0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONIDLE_OFFSET UNITYSDK_OFFSET(0xF6C1420)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONDOWNLOADING_OFFSET UNITYSDK_OFFSET(0xF6C1430)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6C1440)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPARETEXTMAPDOWNLOADDATA_OFFSET UNITYSDK_OFFSET(0xF6C1620)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATETEXTMAPDOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0xF6C1D60)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPAREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF6C2100)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PAUSE_OFFSET UNITYSDK_OFFSET(0xF6C2150)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_RESUME_OFFSET UNITYSDK_OFFSET(0xF6C21A0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STOPDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF6C21F0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DELETETEXTMAPPACK_OFFSET UNITYSDK_OFFSET(0xF6C2470)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PLACEHOLDTEXTMAPPACK_OFFSET UNITYSDK_OFFSET(0xF6C2690)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET UNITYSDK_OFFSET(0xF6C2740)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET_2 UNITYSDK_OFFSET(0xF6C2830)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPSIZE_OFFSET UNITYSDK_OFFSET(0xF6C2B10)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZESUCCESS_OFFSET UNITYSDK_OFFSET(0xF6C2C50)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZEFAIL_OFFSET UNITYSDK_OFFSET(0xF6C2F30)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STARTDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF6C3040)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_BEGINDOWNLOADSESSION_OFFSET UNITYSDK_OFFSET(0xF6C3560)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENDDOWNLOADSESSION_OFFSET UNITYSDK_OFFSET(0xF6C23C0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_APPLYTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF6C35F0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCAPPLYTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF6C39A0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANCELASYNCAPPLYTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF6C1580)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISVALIDATINGTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF6C3BE0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CLEARASYNCAPPLYCALLBACKS_OFFSET UNITYSDK_OFFSET(0xF6C15D0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_POSTTOMAINTHREAD_OFFSET UNITYSDK_OFFSET(0xF6C3C30)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STRICTVALIDATETEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF6C38B0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPDOWNLOADED_OFFSET UNITYSDK_OFFSET(0xF6C34F0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPPARTIALDOWNLOADED_OFFSET UNITYSDK_OFFSET(0xF6C3EC0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPCOUNT_OFFSET UNITYSDK_OFFSET(0xF6C3F60)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANDELETE_OFFSET UNITYSDK_OFFSET(0xF6C3FB0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_SHOWSIZE_OFFSET UNITYSDK_OFFSET(0xF6C3FF0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPITEMBYKEY_OFFSET UNITYSDK_OFFSET(0xF6C4170)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPITEMS_OFFSET UNITYSDK_OFFSET(0xF6C4250)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETPARTIALDOWNLOADEDTEXTMAPITEMS_OFFSET UNITYSDK_OFFSET(0xF6C4480)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERIDLE_OFFSET UNITYSDK_OFFSET(0xF6C46B0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERDOWNLOADING_OFFSET UNITYSDK_OFFSET(0xF6C4810)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATEPARTIALDOWNLOADTEXTMAPLANG_OFFSET UNITYSDK_OFFSET(0xF6C4740)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSETCORE_OFFSET UNITYSDK_OFFSET(0xF6C4880)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSET_OFFSET UNITYSDK_OFFSET(0xF6C48E0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADSUCCEED_OFFSET UNITYSDK_OFFSET(0xF6C49C0)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADFAILED_OFFSET UNITYSDK_OFFSET(0xF6C4B70)
#define RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_B_31_0_OFFSET UNITYSDK_OFFSET(0xF6C4F60)

namespace RPG::Client {
namespace offsets {
struct TextmapDownloadManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63788u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__textmapDict = 0x10u;
    static constexpr ::std::size_t kField__languageItems = 0x18u;
    static constexpr ::std::size_t kField__downloadedLanguage = 0x20u;
    static constexpr ::std::size_t kField__itemListCache = 0x28u;
    static constexpr ::std::size_t kField__applyCallback = 0x30u;
    static constexpr ::std::size_t kField__sizeCb = 0x38u;
    static constexpr ::std::size_t kField__activeDownloadLangKey = 0x40u;
    static constexpr ::std::size_t kField__updateOneTextmapLangAsset = 0x48u;
    static constexpr ::std::size_t kField__langSizeLoader = 0x50u;
    static constexpr ::std::size_t kField__partialDownloadedLanguage = 0x58u;
    static constexpr ::std::size_t kField__isValidating = 0x60u;
    static constexpr ::std::size_t kField__showSizeDirty = 0x61u;
    static constexpr ::std::size_t kField__showSizeState = 0x62u;
    static constexpr ::std::size_t kField__cancelValidation = 0x63u;
    static constexpr ::std::size_t kField__sessionState = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C4C70u;
    static constexpr ::std::uintptr_t kRva_GetDownloadStage = 0xF6C13E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSessionIdle = 0xF6C1420u;
    static constexpr ::std::uintptr_t kRva_get_IsSessionDownloading = 0xF6C1430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6C1440u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PrepareTextmapDownloadData = 0xF6C1620u;
    static constexpr ::std::uintptr_t kRva_UpdateTextmapDownloadState = 0xF6C1D60u;
    static constexpr ::std::uintptr_t kRva_PrepareDownload = 0xF6C2100u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xF6C2150u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xF6C21A0u;
    static constexpr ::std::uintptr_t kRva_StopDownload = 0xF6C21F0u;
    static constexpr ::std::uintptr_t kRva_DeleteTextmapPack = 0xF6C2470u;
    static constexpr ::std::uintptr_t kRva_PlaceholdTextmapPack = 0xF6C2690u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateLangSize = 0xF6C2740u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateLangSize_2 = 0xF6C2830u;
    static constexpr ::std::uintptr_t kRva_GetTextmapSize = 0xF6C2B10u;
    static constexpr ::std::uintptr_t kRva_OnTextmapSizeSuccess = 0xF6C2C50u;
    static constexpr ::std::uintptr_t kRva_OnTextmapSizeFail = 0xF6C2F30u;
    static constexpr ::std::uintptr_t kRva_StartDownload = 0xF6C3040u;
    static constexpr ::std::uintptr_t kRva_BeginDownloadSession = 0xF6C3560u;
    static constexpr ::std::uintptr_t kRva_EndDownloadSession = 0xF6C23C0u;
    static constexpr ::std::uintptr_t kRva_ApplyTextLanguage = 0xF6C35F0u;
    static constexpr ::std::uintptr_t kRva_AsyncApplyTextLanguage = 0xF6C39A0u;
    static constexpr ::std::uintptr_t kRva_CancelAsyncApplyTextLanguage = 0xF6C1580u;
    static constexpr ::std::uintptr_t kRva_get_IsValidatingTextLanguage = 0xF6C3BE0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAsyncApplyCallbacks = 0xF6C15D0u;
    static constexpr ::std::uintptr_t kRva_m_PostToMainThread = 0xF6C3C30u;
    static constexpr ::std::uintptr_t kRva_m_StrictValidateTextLanguage = 0xF6C38B0u;
    static constexpr ::std::uintptr_t kRva_IsTextmapDownloaded = 0xF6C34F0u;
    static constexpr ::std::uintptr_t kRva_IsTextmapPartialDownloaded = 0xF6C3EC0u;
    static constexpr ::std::uintptr_t kRva_GetDownloadedTextmapCount = 0xF6C3F60u;
    static constexpr ::std::uintptr_t kRva_CanDelete = 0xF6C3FB0u;
    static constexpr ::std::uintptr_t kRva_ShowSize = 0xF6C3FF0u;
    static constexpr ::std::uintptr_t kRva_GetTextmapItemByKey = 0xF6C4170u;
    static constexpr ::std::uintptr_t kRva_GetDownloadedTextmapItems = 0xF6C4250u;
    static constexpr ::std::uintptr_t kRva_GetPartialDownloadedTextmapItems = 0xF6C4480u;
    static constexpr ::std::uintptr_t kRva_EnterIdle = 0xF6C46B0u;
    static constexpr ::std::uintptr_t kRva_EnterDownloading = 0xF6C4810u;
    static constexpr ::std::uintptr_t kRva_UpdatePartialDownloadTextmapLang = 0xF6C4740u;
    static constexpr ::std::uintptr_t kRva_m_DisposeUpdateAssetCore = 0xF6C4880u;
    static constexpr ::std::uintptr_t kRva_m_DisposeUpdateAsset = 0xF6C48E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTextmapPackDownloadSucceed = 0xF6C49C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTextmapPackDownloadFailed = 0xF6C4B70u;
    static constexpr ::std::uintptr_t kRva_m_AsyncUpdateLangSize_b_u_31_0 = 0xF6C4F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapDownloadManager_TypeDefinitionIndex = 63788u;
#pragma pack(push, 1)
class TextmapDownloadManager : public ::Il2CppObject {
public:
    using TextmapDownloadState = ::RPG::Client::TextmapDownloadManager__TextmapDownloadState;
    using TextmapApplyChangeErrorCode = ::RPG::Client::TextmapDownloadManager__TextmapApplyChangeErrorCode;
    using TextmapSizeErrorCode = ::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass39_1 = ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass39_1;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::TextmapDownloadManager__u_u_c_u_DisplayClass44_0;
    ::Il2CppDictionary<::System::String*, ::System::Int64>* _textmapDict; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TextmapLanguageItem*>* _languageItems; // 0x18
    ::Il2CppObject* _downloadedLanguage; // 0x20
    ::Il2CppList<::RPG::Client::TextmapLanguageItem*>* _itemListCache; // 0x28
    ::Il2CppObject* _applyCallback; // 0x30
    ::Il2CppObject* _sizeCb; // 0x38
    ::System::String* _activeDownloadLangKey; // 0x40
    ::AJKMPCHMCGJ* _updateOneTextmapLangAsset; // 0x48
    ::OFKAKOLDDIC* _langSizeLoader; // 0x50
    ::Il2CppObject* _partialDownloadedLanguage; // 0x58
    ::System::Boolean _isValidating; // 0x60
    ::System::Boolean _showSizeDirty; // 0x61
    ::System::Boolean _showSizeState; // 0x62
    ::System::Boolean _cancelValidation; // 0x63
    ::RPG::Client::TextmapDownloadManager__TextmapDownloadState _sessionState; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDownloadStage = ::RPG::Client::TextmapDownloadManager__TextmapDownloadState (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadStage { static constexpr ::std::uintptr_t rva = 0xF6C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadStage"; using Fn = Fn_GetDownloadStage; };
    ::RPG::Client::TextmapDownloadManager__TextmapDownloadState GetDownloadStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextmapDownloadManager__TextmapDownloadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSessionIdle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSessionIdle { static constexpr ::std::uintptr_t rva = 0xF6C1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSessionIdle"; using Fn = Fn_get_IsSessionIdle; };
    ::System::Boolean get_IsSessionIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONIDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONIDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSessionDownloading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSessionDownloading { static constexpr ::std::uintptr_t rva = 0xF6C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSessionDownloading"; using Fn = Fn_get_IsSessionDownloading; };
    ::System::Boolean get_IsSessionDownloading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONDOWNLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISSESSIONDOWNLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6C1440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PrepareTextmapDownloadData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareTextmapDownloadData { static constexpr ::std::uintptr_t rva = 0xF6C1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareTextmapDownloadData"; using Fn = Fn_PrepareTextmapDownloadData; };
    ::System::Void PrepareTextmapDownloadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPARETEXTMAPDOWNLOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPARETEXTMAPDOWNLOADDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTextmapDownloadState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTextmapDownloadState { static constexpr ::std::uintptr_t rva = 0xF6C1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextmapDownloadState"; using Fn = Fn_UpdateTextmapDownloadState; };
    ::System::Void UpdateTextmapDownloadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATETEXTMAPDOWNLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATETEXTMAPDOWNLOADSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareDownload { static constexpr ::std::uintptr_t rva = 0xF6C2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDownload"; using Fn = Fn_PrepareDownload; };
    ::System::Void PrepareDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPAREDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PREPAREDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xF6C2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xF6C21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopDownload { static constexpr ::std::uintptr_t rva = 0xF6C21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopDownload"; using Fn = Fn_StopDownload; };
    ::System::Void StopDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STOPDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STOPDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteTextmapPack = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteTextmapPack { static constexpr ::std::uintptr_t rva = 0xF6C2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteTextmapPack"; using Fn = Fn_DeleteTextmapPack; };
    ::System::Void DeleteTextmapPack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DELETETEXTMAPPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DELETETEXTMAPPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaceholdTextmapPack = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlaceholdTextmapPack { static constexpr ::std::uintptr_t rva = 0xF6C2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceholdTextmapPack"; using Fn = Fn_PlaceholdTextmapPack; };
    ::System::Void PlaceholdTextmapPack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PLACEHOLDTEXTMAPPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_PLACEHOLDTEXTMAPPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncUpdateLangSize = ::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncUpdateLangSize { static constexpr ::std::uintptr_t rva = 0xF6C2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateLangSize"; using Fn = Fn_AsyncUpdateLangSize; };
    ::System::Boolean AsyncUpdateLangSize(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncUpdateLangSize_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncUpdateLangSize_2 { static constexpr ::std::uintptr_t rva = 0xF6C2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateLangSize"; using Fn = Fn_AsyncUpdateLangSize_2; };
    ::System::Boolean AsyncUpdateLangSize_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextmapSize = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextmapSize { static constexpr ::std::uintptr_t rva = 0xF6C2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextmapSize"; using Fn = Fn_GetTextmapSize; };
    ::System::String* GetTextmapSize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTextmapSizeSuccess = ::System::Void (*)(void*, ::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode, const ::MethodInfo*);
    struct Hook_OnTextmapSizeSuccess { static constexpr ::std::uintptr_t rva = 0xF6C2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTextmapSizeSuccess"; using Fn = Fn_OnTextmapSizeSuccess; };
    ::System::Void OnTextmapSizeSuccess(::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextmapDownloadManager__TextmapSizeErrorCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZESUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTextmapSizeFail = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_OnTextmapSizeFail { static constexpr ::std::uintptr_t rva = 0xF6C2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTextmapSizeFail"; using Fn = Fn_OnTextmapSizeFail; };
    ::System::Void OnTextmapSizeFail(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZEFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPSIZEFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartDownload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StartDownload { static constexpr ::std::uintptr_t rva = 0xF6C3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDownload"; using Fn = Fn_StartDownload; };
    ::System::Void StartDownload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STARTDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STARTDOWNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginDownloadSession = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginDownloadSession { static constexpr ::std::uintptr_t rva = 0xF6C3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDownloadSession"; using Fn = Fn_BeginDownloadSession; };
    ::System::Void BeginDownloadSession(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_BEGINDOWNLOADSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_BEGINDOWNLOADSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndDownloadSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDownloadSession { static constexpr ::std::uintptr_t rva = 0xF6C23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDownloadSession"; using Fn = Fn_EndDownloadSession; };
    ::System::Void EndDownloadSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENDDOWNLOADSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENDDOWNLOADSESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyTextLanguage = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyTextLanguage { static constexpr ::std::uintptr_t rva = 0xF6C35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTextLanguage"; using Fn = Fn_ApplyTextLanguage; };
    ::System::Boolean ApplyTextLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_APPLYTEXTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_APPLYTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncApplyTextLanguage = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncApplyTextLanguage { static constexpr ::std::uintptr_t rva = 0xF6C39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncApplyTextLanguage"; using Fn = Fn_AsyncApplyTextLanguage; };
    ::System::Void AsyncApplyTextLanguage(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCAPPLYTEXTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCAPPLYTEXTLANGUAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelAsyncApplyTextLanguage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAsyncApplyTextLanguage { static constexpr ::std::uintptr_t rva = 0xF6C1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAsyncApplyTextLanguage"; using Fn = Fn_CancelAsyncApplyTextLanguage; };
    ::System::Void CancelAsyncApplyTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANCELASYNCAPPLYTEXTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANCELASYNCAPPLYTEXTLANGUAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValidatingTextLanguage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValidatingTextLanguage { static constexpr ::std::uintptr_t rva = 0xF6C3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidatingTextLanguage"; using Fn = Fn_get_IsValidatingTextLanguage; };
    ::System::Boolean get_IsValidatingTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISVALIDATINGTEXTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GET_ISVALIDATINGTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAsyncApplyCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAsyncApplyCallbacks { static constexpr ::std::uintptr_t rva = 0xF6C15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAsyncApplyCallbacks"; using Fn = Fn_m_ClearAsyncApplyCallbacks; };
    ::System::Void m_ClearAsyncApplyCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CLEARASYNCAPPLYCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CLEARASYNCAPPLYCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostToMainThread = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PostToMainThread { static constexpr ::std::uintptr_t rva = 0xF6C3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostToMainThread"; using Fn = Fn_m_PostToMainThread; };
    ::System::Void m_PostToMainThread(::System::Threading::SynchronizationContext* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_POSTTOMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_POSTTOMAINTHREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StrictValidateTextLanguage = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_StrictValidateTextLanguage { static constexpr ::std::uintptr_t rva = 0xF6C38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StrictValidateTextLanguage"; using Fn = Fn_m_StrictValidateTextLanguage; };
    ::System::Boolean m_StrictValidateTextLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STRICTVALIDATETEXTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_STRICTVALIDATETEXTLANGUAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTextmapDownloaded = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTextmapDownloaded { static constexpr ::std::uintptr_t rva = 0xF6C34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextmapDownloaded"; using Fn = Fn_IsTextmapDownloaded; };
    ::System::Boolean IsTextmapDownloaded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPDOWNLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPDOWNLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTextmapPartialDownloaded = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTextmapPartialDownloaded { static constexpr ::std::uintptr_t rva = 0xF6C3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextmapPartialDownloaded"; using Fn = Fn_IsTextmapPartialDownloaded; };
    ::System::Boolean IsTextmapPartialDownloaded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPPARTIALDOWNLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ISTEXTMAPPARTIALDOWNLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadedTextmapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadedTextmapCount { static constexpr ::std::uintptr_t rva = 0xF6C3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadedTextmapCount"; using Fn = Fn_GetDownloadedTextmapCount; };
    ::System::Int32 GetDownloadedTextmapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanDelete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanDelete { static constexpr ::std::uintptr_t rva = 0xF6C3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDelete"; using Fn = Fn_CanDelete; };
    ::System::Boolean CanDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANDELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_CANDELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowSize { static constexpr ::std::uintptr_t rva = 0xF6C3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSize"; using Fn = Fn_ShowSize; };
    ::System::Boolean ShowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_SHOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_SHOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextmapItemByKey = ::RPG::Client::TextmapLanguageItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextmapItemByKey { static constexpr ::std::uintptr_t rva = 0xF6C4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextmapItemByKey"; using Fn = Fn_GetTextmapItemByKey; };
    ::RPG::Client::TextmapLanguageItem* GetTextmapItemByKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPITEMBYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextmapLanguageItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETTEXTMAPITEMBYKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadedTextmapItems = ::Il2CppList<::RPG::Client::TextmapLanguageItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadedTextmapItems { static constexpr ::std::uintptr_t rva = 0xF6C4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadedTextmapItems"; using Fn = Fn_GetDownloadedTextmapItems; };
    ::Il2CppList<::RPG::Client::TextmapLanguageItem*>* GetDownloadedTextmapItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextmapLanguageItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETDOWNLOADEDTEXTMAPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartialDownloadedTextmapItems = ::Il2CppList<::RPG::Client::TextmapLanguageItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPartialDownloadedTextmapItems { static constexpr ::std::uintptr_t rva = 0xF6C4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartialDownloadedTextmapItems"; using Fn = Fn_GetPartialDownloadedTextmapItems; };
    ::Il2CppList<::RPG::Client::TextmapLanguageItem*>* GetPartialDownloadedTextmapItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETPARTIALDOWNLOADEDTEXTMAPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextmapLanguageItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_GETPARTIALDOWNLOADEDTEXTMAPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterIdle { static constexpr ::std::uintptr_t rva = 0xF6C46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterIdle"; using Fn = Fn_EnterIdle; };
    ::System::Void EnterIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterDownloading = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnterDownloading { static constexpr ::std::uintptr_t rva = 0xF6C4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterDownloading"; using Fn = Fn_EnterDownloading; };
    ::System::Void EnterDownloading(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERDOWNLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ENTERDOWNLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePartialDownloadTextmapLang = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePartialDownloadTextmapLang { static constexpr ::std::uintptr_t rva = 0xF6C4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePartialDownloadTextmapLang"; using Fn = Fn_UpdatePartialDownloadTextmapLang; };
    ::System::Void UpdatePartialDownloadTextmapLang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATEPARTIALDOWNLOADTEXTMAPLANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_UPDATEPARTIALDOWNLOADTEXTMAPLANG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeUpdateAssetCore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeUpdateAssetCore { static constexpr ::std::uintptr_t rva = 0xF6C4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeUpdateAssetCore"; using Fn = Fn_m_DisposeUpdateAssetCore; };
    ::System::Void m_DisposeUpdateAssetCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSETCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSETCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeUpdateAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeUpdateAsset { static constexpr ::std::uintptr_t rva = 0xF6C48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeUpdateAsset"; using Fn = Fn_m_DisposeUpdateAsset; };
    ::System::Void m_DisposeUpdateAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_DISPOSEUPDATEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTextmapPackDownloadSucceed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnTextmapPackDownloadSucceed { static constexpr ::std::uintptr_t rva = 0xF6C49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextmapPackDownloadSucceed"; using Fn = Fn_m_OnTextmapPackDownloadSucceed; };
    ::System::Void m_OnTextmapPackDownloadSucceed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADSUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTextmapPackDownloadFailed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnTextmapPackDownloadFailed { static constexpr ::std::uintptr_t rva = 0xF6C4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextmapPackDownloadFailed"; using Fn = Fn_m_OnTextmapPackDownloadFailed; };
    ::System::Void m_OnTextmapPackDownloadFailed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ONTEXTMAPPACKDOWNLOADFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncUpdateLangSize_b_u_31_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncUpdateLangSize_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xF6C4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncUpdateLangSize>b__31_0"; using Fn = Fn_m_AsyncUpdateLangSize_b_u_31_0; };
    ::System::Void m_AsyncUpdateLangSize_b_u_31_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPDOWNLOADMANAGER_ASYNCUPDATELANGSIZE_B_31_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapDownloadManager) == 0x68, "TextmapDownloadManager size mismatch");
static_assert(offsetof(TextmapDownloadManager, _textmapDict) == 0x10, "TextmapDownloadManager._textmapDict offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _languageItems) == 0x18, "TextmapDownloadManager._languageItems offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _downloadedLanguage) == 0x20, "TextmapDownloadManager._downloadedLanguage offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _itemListCache) == 0x28, "TextmapDownloadManager._itemListCache offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _applyCallback) == 0x30, "TextmapDownloadManager._applyCallback offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _sizeCb) == 0x38, "TextmapDownloadManager._sizeCb offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _activeDownloadLangKey) == 0x40, "TextmapDownloadManager._activeDownloadLangKey offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _updateOneTextmapLangAsset) == 0x48, "TextmapDownloadManager._updateOneTextmapLangAsset offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _langSizeLoader) == 0x50, "TextmapDownloadManager._langSizeLoader offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _partialDownloadedLanguage) == 0x58, "TextmapDownloadManager._partialDownloadedLanguage offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _isValidating) == 0x60, "TextmapDownloadManager._isValidating offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _showSizeDirty) == 0x61, "TextmapDownloadManager._showSizeDirty offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _showSizeState) == 0x62, "TextmapDownloadManager._showSizeState offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _cancelValidation) == 0x63, "TextmapDownloadManager._cancelValidation offset mismatch");
static_assert(offsetof(TextmapDownloadManager, _sessionState) == 0x64, "TextmapDownloadManager._sessionState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
