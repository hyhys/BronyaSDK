#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FBA60)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF8FBAD0)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF8FBC20)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xF8FBF80)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETSTATETEXT_OFFSET UNITYSDK_OFFSET(0xF8FC030)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETPROGRESSSLIDERVALUE_OFFSET UNITYSDK_OFFSET(0xF8FC100)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADPROGRESS_OFFSET UNITYSDK_OFFSET(0xF8FC210)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_PROGRESSUPDATE_OFFSET UNITYSDK_OFFSET(0xF8FC350)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADEND_OFFSET UNITYSDK_OFFSET(0xF8FC820)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYSTART_OFFSET UNITYSDK_OFFSET(0xF8FC930)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYPROGRESS_OFFSET UNITYSDK_OFFSET(0xF8FCE00)
#define RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xF8FBB90)

namespace RPG::Client {
namespace offsets {
struct VersionUpdatePageContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76542u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FBA60u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xF8FBAD0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF8FBC20u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xF8FBF80u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_SetStateText = 0xF8FC030u;
    static constexpr ::std::uintptr_t kRva_SetProgressSliderValue = 0xF8FC100u;
    static constexpr ::std::uintptr_t kRva_m_DesignDataBundleLoadProgress = 0xF8FC210u;
    static constexpr ::std::uintptr_t kRva_m_ProgressUpdate = 0xF8FC350u;
    static constexpr ::std::uintptr_t kRva_m_DesignDataBundleLoadEnd = 0xF8FC820u;
    static constexpr ::std::uintptr_t kRva_m_LocalAssetVerifyStart = 0xF8FC930u;
    static constexpr ::std::uintptr_t kRva_m_LocalAssetVerifyProgress = 0xF8FCE00u;
    static constexpr ::std::uintptr_t kRva_get_View = 0xF8FBB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdatePageContext_TypeDefinitionIndex = 76542u;
#pragma pack(push, 1)
class VersionUpdatePageContext : public ::RPG::Client::UIController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xF8FBAD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF8FBC20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xF8FBF80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetStateText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetStateText { static constexpr ::std::uintptr_t rva = 0xF8FC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateText"; using Fn = Fn_SetStateText; };
    ::System::Void SetStateText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETSTATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETSTATETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProgressSliderValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetProgressSliderValue { static constexpr ::std::uintptr_t rva = 0xF8FC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgressSliderValue"; using Fn = Fn_SetProgressSliderValue; };
    ::System::Void SetProgressSliderValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETPROGRESSSLIDERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_SETPROGRESSSLIDERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DesignDataBundleLoadProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DesignDataBundleLoadProgress { static constexpr ::std::uintptr_t rva = 0xF8FC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DesignDataBundleLoadProgress"; using Fn = Fn_m_DesignDataBundleLoadProgress; };
    ::System::Void m_DesignDataBundleLoadProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProgressUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ProgressUpdate { static constexpr ::std::uintptr_t rva = 0xF8FC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProgressUpdate"; using Fn = Fn_m_ProgressUpdate; };
    ::System::Void m_ProgressUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_PROGRESSUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_PROGRESSUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DesignDataBundleLoadEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DesignDataBundleLoadEnd { static constexpr ::std::uintptr_t rva = 0xF8FC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DesignDataBundleLoadEnd"; using Fn = Fn_m_DesignDataBundleLoadEnd; };
    ::System::Void m_DesignDataBundleLoadEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_DESIGNDATABUNDLELOADEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LocalAssetVerifyStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LocalAssetVerifyStart { static constexpr ::std::uintptr_t rva = 0xF8FC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalAssetVerifyStart"; using Fn = Fn_m_LocalAssetVerifyStart; };
    ::System::Void m_LocalAssetVerifyStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LocalAssetVerifyProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LocalAssetVerifyProgress { static constexpr ::std::uintptr_t rva = 0xF8FCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalAssetVerifyProgress"; using Fn = Fn_m_LocalAssetVerifyProgress; };
    ::System::Void m_LocalAssetVerifyProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_LOCALASSETVERIFYPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_View = ::FLLDADGFACE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_View { static constexpr ::std::uintptr_t rva = 0xF8FBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_View"; using Fn = Fn_get_View; };
    ::FLLDADGFACE* get_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLLDADGFACE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPAGECONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdatePageContext) == 0x198, "VersionUpdatePageContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
