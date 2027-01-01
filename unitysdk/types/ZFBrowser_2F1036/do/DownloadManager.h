#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21801590)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x217FF820)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_MANAGEDOWNLOADS_OFFSET UNITYSDK_OFFSET(0x217FF940)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTARTED_OFFSET UNITYSDK_OFFSET(0x217FFAC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTATUS_OFFSET UNITYSDK_OFFSET(0x218006A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21800960)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_PAUSEALL_OFFSET UNITYSDK_OFFSET(0x21800F40)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_RESUMEALL_OFFSET UNITYSDK_OFFSET(0x21801100)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CANCELALL_OFFSET UNITYSDK_OFFSET(0x218012C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0x21801480)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x21800A10)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GETUSERDOWNLOADFOLDER_OFFSET UNITYSDK_OFFSET(0x21800240)
#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_SHGETKNOWNFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x218014F0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct DownloadManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41085u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manageAllBrowsers = 0x18u;
    static constexpr ::std::size_t kField_promptForFileNames = 0x19u;
    static constexpr ::std::size_t kField_saveFolder = 0x20u;
    static constexpr ::std::size_t kField_statusBar = 0x28u;
    static constexpr ::std::size_t kField_downloads = 0x30u;
    static constexpr ::std::size_t kField_sb = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21801590u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217FF820u;
    static constexpr ::std::uintptr_t kRva_ManageDownloads = 0x217FF940u;
    static constexpr ::std::uintptr_t kRva_HandleDownloadStarted = 0x217FFAC0u;
    static constexpr ::std::uintptr_t kRva_HandleDownloadStatus = 0x218006A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x21800960u;
    static constexpr ::std::uintptr_t kRva_PauseAll = 0x21800F40u;
    static constexpr ::std::uintptr_t kRva_ResumeAll = 0x21801100u;
    static constexpr ::std::uintptr_t kRva_CancelAll = 0x218012C0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0x21801480u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x21800A10u;
    static constexpr ::std::uintptr_t kRva_GetUserDownloadFolder = 0x21800240u;
    static constexpr ::std::uintptr_t kRva_SHGetKnownFolderPath = 0x218014F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadManager_TypeDefinitionIndex = 41085u;
#pragma pack(push, 1)
class DownloadManager : public ::UnityEngine::MonoBehaviour {
public:
    using Download = ::ZenFulcrum::EmbeddedBrowser::DownloadManager__Download;
    using u_u_c_u_DisplayClass7_0 = ::ZenFulcrum::EmbeddedBrowser::DownloadManager__u_u_c_u_DisplayClass7_0;
    ::System::Boolean manageAllBrowsers; // 0x18
    ::System::Boolean promptForFileNames; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* saveFolder; // 0x20
    ::UnityEngine::UI::Text* statusBar; // 0x28
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::DownloadManager__Download*>* downloads; // 0x30
    ::System::Text::StringBuilder* sb; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21801590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217FF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManageDownloads = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_ManageDownloads { static constexpr ::std::uintptr_t rva = 0x217FF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManageDownloads"; using Fn = Fn_ManageDownloads; };
    ::System::Void ManageDownloads(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_MANAGEDOWNLOADS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_MANAGEDOWNLOADS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleDownloadStarted = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_HandleDownloadStarted { static constexpr ::std::uintptr_t rva = 0x217FFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDownloadStarted"; using Fn = Fn_HandleDownloadStarted; };
    ::System::Void HandleDownloadStarted(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::System::Int32 a2, ::ZenFulcrum::EmbeddedBrowser::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTARTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleDownloadStatus = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_HandleDownloadStatus { static constexpr ::std::uintptr_t rva = 0x218006A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDownloadStatus"; using Fn = Fn_HandleDownloadStatus; };
    ::System::Void HandleDownloadStatus(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::System::Int32 a2, ::ZenFulcrum::EmbeddedBrowser::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_HANDLEDOWNLOADSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21800960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseAll { static constexpr ::std::uintptr_t rva = 0x21800F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseAll"; using Fn = Fn_PauseAll; };
    ::System::Void PauseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_PAUSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_PAUSEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeAll { static constexpr ::std::uintptr_t rva = 0x21801100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeAll"; using Fn = Fn_ResumeAll; };
    ::System::Void ResumeAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_RESUMEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_RESUMEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAll { static constexpr ::std::uintptr_t rva = 0x218012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAll"; using Fn = Fn_CancelAll; };
    ::System::Void CancelAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CANCELALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CANCELALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0x21801480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x21800A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::System::String* get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GET_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserDownloadFolder = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetUserDownloadFolder { static constexpr ::std::uintptr_t rva = 0x21800240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserDownloadFolder"; using Fn = Fn_GetUserDownloadFolder; };
    static ::System::String* GetUserDownloadFolder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GETUSERDOWNLOADFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_GETUSERDOWNLOADFOLDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SHGetKnownFolderPath = ::System::Int32 (*)(::System::Guid, ::System::UInt32, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_SHGetKnownFolderPath { static constexpr ::std::uintptr_t rva = 0x218014F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHGetKnownFolderPath"; using Fn = Fn_SHGetKnownFolderPath; };
    static ::System::Int32 SHGetKnownFolderPath(::System::Guid a1, ::System::UInt32 a2, ::System::IntPtr a3, ::System::IntPtr* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_SHGETKNOWNFOLDERPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Guid, ::System::UInt32, ::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_SHGETKNOWNFOLDERPATH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadManager) == 0x40, "DownloadManager size mismatch");
static_assert(offsetof(DownloadManager, manageAllBrowsers) == 0x18, "DownloadManager.manageAllBrowsers offset mismatch");
static_assert(offsetof(DownloadManager, promptForFileNames) == 0x19, "DownloadManager.promptForFileNames offset mismatch");
static_assert(offsetof(DownloadManager, saveFolder) == 0x20, "DownloadManager.saveFolder offset mismatch");
static_assert(offsetof(DownloadManager, statusBar) == 0x28, "DownloadManager.statusBar offset mismatch");
static_assert(offsetof(DownloadManager, downloads) == 0x30, "DownloadManager.downloads offset mismatch");
static_assert(offsetof(DownloadManager, sb) == 0x38, "DownloadManager.sb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
