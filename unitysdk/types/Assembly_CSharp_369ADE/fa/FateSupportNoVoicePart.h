#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTNOVOICEPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E6630)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE2E6660)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE2E6710)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE2E67F0)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_INIT_OFFSET UNITYSDK_OFFSET(0xE2E5D90)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE2E5F60)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOULDSHOWNOVOICECONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xE2E68E0)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOWNOVOICECONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xE2E6B20)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_ISENGLISHAUDIOLANGASSETEXIST_OFFSET UNITYSDK_OFFSET(0xE2E6C70)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_ISFIRSTSUBMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE2E6A30)

namespace RPG::Client {
namespace offsets {
struct FateSupportNoVoicePart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66794u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E6630u;
    static constexpr ::std::uintptr_t kRva_get_u_TargetMissionIDs = 0xE2E6660u;
    static constexpr ::std::uintptr_t kRva_get_u_TargetMainMissionID = 0xE2E6710u;
    static constexpr ::std::uintptr_t kRva_get_u_TargetSubMissionID = 0xE2E67F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE2E5D90u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xE2E5F60u;
    static constexpr ::std::uintptr_t kRva_ShouldShowNoVoiceConfirmDialog = 0xE2E68E0u;
    static constexpr ::std::uintptr_t kRva_ShowNoVoiceConfirmDialog = 0xE2E6B20u;
    static constexpr ::std::uintptr_t kRva_IsEnglishAudioLangAssetExist = 0xE2E6C70u;
    static constexpr ::std::uintptr_t kRva_m_IsFirstSubMissionInProgress = 0xE2E6A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportNoVoicePart_TypeDefinitionIndex = 66794u;
#pragma pack(push, 1)
class FateSupportNoVoicePart : public ::Il2CppObject {
public:
    using FateMissionTrackingPrecautionStrategy = ::RPG::Client::FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TargetMissionIDs = ::RPG::GameCore::DynamicValue* (*)(const ::MethodInfo*);
    struct Hook_get_u_TargetMissionIDs { static constexpr ::std::uintptr_t rva = 0xE2E6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TargetMissionIDs"; using Fn = Fn_get_u_TargetMissionIDs; };
    static ::RPG::GameCore::DynamicValue* get_u_TargetMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMISSIONIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TargetMainMissionID = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_u_TargetMainMissionID { static constexpr ::std::uintptr_t rva = 0xE2E6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TargetMainMissionID"; using Fn = Fn_get_u_TargetMainMissionID; };
    static ::Il2CppObject* get_u_TargetMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMAINMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETMAINMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TargetSubMissionID = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_u_TargetSubMissionID { static constexpr ::std::uintptr_t rva = 0xE2E67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TargetSubMissionID"; using Fn = Fn_get_u_TargetSubMissionID; };
    static ::Il2CppObject* get_u_TargetSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETSUBMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_GET_TARGETSUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE2E5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE2E5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowNoVoiceConfirmDialog = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldShowNoVoiceConfirmDialog { static constexpr ::std::uintptr_t rva = 0xE2E68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowNoVoiceConfirmDialog"; using Fn = Fn_ShouldShowNoVoiceConfirmDialog; };
    static ::System::Boolean ShouldShowNoVoiceConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOULDSHOWNOVOICECONFIRMDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOULDSHOWNOVOICECONFIRMDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowNoVoiceConfirmDialog = ::System::Void (*)(::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowNoVoiceConfirmDialog { static constexpr ::std::uintptr_t rva = 0xE2E6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNoVoiceConfirmDialog"; using Fn = Fn_ShowNoVoiceConfirmDialog; };
    static ::System::Void ShowNoVoiceConfirmDialog(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOWNOVOICECONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_SHOWNOVOICECONFIRMDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEnglishAudioLangAssetExist = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnglishAudioLangAssetExist { static constexpr ::std::uintptr_t rva = 0xE2E6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnglishAudioLangAssetExist"; using Fn = Fn_IsEnglishAudioLangAssetExist; };
    static ::System::Boolean IsEnglishAudioLangAssetExist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_ISENGLISHAUDIOLANGASSETEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_ISENGLISHAUDIOLANGASSETEXIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsFirstSubMissionInProgress = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsFirstSubMissionInProgress { static constexpr ::std::uintptr_t rva = 0xE2E6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFirstSubMissionInProgress"; using Fn = Fn_m_IsFirstSubMissionInProgress; };
    static ::System::Boolean m_IsFirstSubMissionInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_ISFIRSTSUBMISSIONINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_ISFIRSTSUBMISSIONINPROGRESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportNoVoicePart) == 0x10, "FateSupportNoVoicePart size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
