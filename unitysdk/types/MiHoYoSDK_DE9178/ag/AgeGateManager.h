#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__AgeGateTicketType.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE08970)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE0DA00)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x1DE088F0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x1DE08900)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DE08910)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DE08920)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATEREGION_OFFSET UNITYSDK_OFFSET(0x1DE08930)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATEREGION_OFFSET UNITYSDK_OFFSET(0x1DE08940)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATETICKETTYPE_OFFSET UNITYSDK_OFFSET(0x1DE08950)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATETICKETTYPE_OFFSET UNITYSDK_OFFSET(0x1DE08960)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CHECKREGIONCANAUTOREGISTER_OFFSET UNITYSDK_OFFSET(0x1DE089B0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEPROCESS_OFFSET UNITYSDK_OFFSET(0x1DE089C0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLOSEAGEGATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE0A5D0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_EXTRACTLOGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x1DE0B230)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATELOGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x1DE0B400)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_RESETLOGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x1DE0BFF0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x1DE0C000)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ISAGEGATEBLOCKINGERROR_OFFSET UNITYSDK_OFFSET(0x1DE0C030)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBLOCKINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE0C040)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATECONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE0A090)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBIRTHDAYDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE0A620)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEAPPEALCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE0AA80)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1DE0A9A0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ONAGEGATEPROCESSFAILED_OFFSET UNITYSDK_OFFSET(0x1DE0B1D0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATESTATE_OFFSET UNITYSDK_OFFSET(0x1DE0D170)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATEAGEGATEUSERDATA_OFFSET UNITYSDK_OFFSET(0x1DE0D400)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CONTINUEAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE0AEB0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ABORTAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DE0D780)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETHIGHLIGHTEDTIMETEXT_OFFSET UNITYSDK_OFFSET(0x1DE0C550)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_TRYADDCOMMONFIELDSTOCBODY_OFFSET UNITYSDK_OFFSET(0x1DE0A870)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATEREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE0A980)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_INITCOMMONFIELDS_OFFSET UNITYSDK_OFFSET(0x1DE09A20)
#define MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_B_34_0_OFFSET UNITYSDK_OFFSET(0x1DE0DA70)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8322u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgeGateRegion_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ageGateCallback = 0x18u;
    static constexpr ::std::size_t kField_m_TicketId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Payload_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AgeGateTicketType_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1C590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE08970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE0DA00u;
    static constexpr ::std::uintptr_t kRva_get_Payload = 0x1DE088F0u;
    static constexpr ::std::uintptr_t kRva_set_Payload = 0x1DE08900u;
    static constexpr ::std::uintptr_t kRva_get_TicketId = 0x1DE08910u;
    static constexpr ::std::uintptr_t kRva_set_TicketId = 0x1DE08920u;
    static constexpr ::std::uintptr_t kRva_get_AgeGateRegion = 0x1DE08930u;
    static constexpr ::std::uintptr_t kRva_set_AgeGateRegion = 0x1DE08940u;
    static constexpr ::std::uintptr_t kRva_get_AgeGateTicketType = 0x1DE08950u;
    static constexpr ::std::uintptr_t kRva_set_AgeGateTicketType = 0x1DE08960u;
    static constexpr ::std::uintptr_t kRva_CheckRegionCanAutoRegister = 0x1DE089B0u;
    static constexpr ::std::uintptr_t kRva_StartAgeGateProcess = 0x1DE089C0u;
    static constexpr ::std::uintptr_t kRva_CloseAgeGateDialog = 0x1DE0A5D0u;
    static constexpr ::std::uintptr_t kRva_ExtractLogStrategy = 0x1DE0B230u;
    static constexpr ::std::uintptr_t kRva_UpdateLogStrategy = 0x1DE0B400u;
    static constexpr ::std::uintptr_t kRva_ResetLogStrategy = 0x1DE0BFF0u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x1DE0C000u;
    static constexpr ::std::uintptr_t kRva_IsAgeGateBlockingError = 0x1DE0C030u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateBlockingDialog = 0x1DE0C040u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateConfirmDialog = 0x1DE0A090u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateBirthdayDialog = 0x1DE0A620u;
    static constexpr ::std::uintptr_t kRva_ShowAgeAppealConfirmDialog = 0x1DE0AA80u;
    static constexpr ::std::uintptr_t kRva_StartAgeGateWebVerification = 0x1DE0A9A0u;
    static constexpr ::std::uintptr_t kRva_onAgeGateProcessFailed = 0x1DE0B1D0u;
    static constexpr ::std::uintptr_t kRva_GetAgeGateState = 0x1DE0D170u;
    static constexpr ::std::uintptr_t kRva_UpdateAgeGateUserData = 0x1DE0D400u;
    static constexpr ::std::uintptr_t kRva_ContinueAgeGate = 0x1DE0AEB0u;
    static constexpr ::std::uintptr_t kRva_AbortAgeGate = 0x1DE0D780u;
    static constexpr ::std::uintptr_t kRva_GetHighlightedTimeText = 0x1DE0C550u;
    static constexpr ::std::uintptr_t kRva_TryAddCommonFieldsToCbody = 0x1DE0A870u;
    static constexpr ::std::uintptr_t kRva_GetAgeGateReportType = 0x1DE0A980u;
    static constexpr ::std::uintptr_t kRva_InitCommonFields = 0x1DE09A20u;
    static constexpr ::std::uintptr_t kRva_m_StartAgeGateWebVerification_b_u_34_0 = 0x1DE0DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager_TypeDefinitionIndex = 8322u;
#pragma pack(push, 1)
class AgeGateManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass31_0 = ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass32_1 = ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass32_1;
    using u_u_c_u_DisplayClass33_0 = ::MiHoYo::SDK::HoYoPass::AgeGateManager__u_u_c_u_DisplayClass33_0;
    ::System::String* m_AgeGateRegion_k_u_BackingField; // 0x10
    ::Il2CppObject* ageGateCallback; // 0x18
    ::System::String* m_TicketId_k_u_BackingField; // 0x20
    ::System::String* m_Payload_k_u_BackingField; // 0x28
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType m_AgeGateTicketType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::AgeGateManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::AgeGateManager**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateManager_TypeDefinitionIndex, 0x1C590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE08970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE0DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Payload = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Payload { static constexpr ::std::uintptr_t rva = 0x1DE088F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Payload"; using Fn = Fn_get_Payload; };
    ::System::String* get_Payload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_PAYLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_PAYLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Payload = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Payload { static constexpr ::std::uintptr_t rva = 0x1DE08900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Payload"; using Fn = Fn_set_Payload; };
    ::System::Void set_Payload(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_PAYLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_PAYLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TicketId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketId { static constexpr ::std::uintptr_t rva = 0x1DE08910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketId"; using Fn = Fn_get_TicketId; };
    ::System::String* get_TicketId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_TICKETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_TICKETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TicketId { static constexpr ::std::uintptr_t rva = 0x1DE08920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketId"; using Fn = Fn_set_TicketId; };
    ::System::Void set_TicketId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_TICKETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_TICKETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AgeGateRegion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgeGateRegion { static constexpr ::std::uintptr_t rva = 0x1DE08930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgeGateRegion"; using Fn = Fn_get_AgeGateRegion; };
    ::System::String* get_AgeGateRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATEREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATEREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AgeGateRegion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AgeGateRegion { static constexpr ::std::uintptr_t rva = 0x1DE08940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AgeGateRegion"; using Fn = Fn_set_AgeGateRegion; };
    ::System::Void set_AgeGateRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATEREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AgeGateTicketType = ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgeGateTicketType { static constexpr ::std::uintptr_t rva = 0x1DE08950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgeGateTicketType"; using Fn = Fn_get_AgeGateTicketType; };
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType get_AgeGateTicketType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATETICKETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GET_AGEGATETICKETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AgeGateTicketType = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType, const ::MethodInfo*);
    struct Hook_set_AgeGateTicketType { static constexpr ::std::uintptr_t rva = 0x1DE08960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AgeGateTicketType"; using Fn = Fn_set_AgeGateTicketType; };
    ::System::Void set_AgeGateTicketType(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATETICKETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateTicketType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SET_AGEGATETICKETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRegionCanAutoRegister = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CheckRegionCanAutoRegister { static constexpr ::std::uintptr_t rva = 0x1DE089B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRegionCanAutoRegister"; using Fn = Fn_CheckRegionCanAutoRegister; };
    static ::System::Boolean CheckRegionCanAutoRegister(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CHECKREGIONCANAUTOREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CHECKREGIONCANAUTOREGISTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartAgeGateProcess = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateStage, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartAgeGateProcess { static constexpr ::std::uintptr_t rva = 0x1DE089C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAgeGateProcess"; using Fn = Fn_StartAgeGateProcess; };
    ::System::Void StartAgeGateProcess(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateStage a1, ::MiHoYo::SDK::JSONNode* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateStage, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEPROCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CloseAgeGateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAgeGateDialog { static constexpr ::std::uintptr_t rva = 0x1DE0A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAgeGateDialog"; using Fn = Fn_CloseAgeGateDialog; };
    ::System::Void CloseAgeGateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLOSEAGEGATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLOSEAGEGATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractLogStrategy = ::System::Int32 (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractLogStrategy { static constexpr ::std::uintptr_t rva = 0x1DE0B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractLogStrategy"; using Fn = Fn_ExtractLogStrategy; };
    ::System::Int32 ExtractLogStrategy(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_EXTRACTLOGSTRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_EXTRACTLOGSTRATEGY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLogStrategy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateLogStrategy { static constexpr ::std::uintptr_t rva = 0x1DE0B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLogStrategy"; using Fn = Fn_UpdateLogStrategy; };
    ::System::Void UpdateLogStrategy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATELOGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATELOGSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLogStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLogStrategy { static constexpr ::std::uintptr_t rva = 0x1DE0BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLogStrategy"; using Fn = Fn_ResetLogStrategy; };
    ::System::Void ResetLogStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_RESETLOGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_RESETLOGSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x1DE0C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CLEARCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAgeGateBlockingError = ::System::Boolean (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, const ::MethodInfo*);
    struct Hook_IsAgeGateBlockingError { static constexpr ::std::uintptr_t rva = 0x1DE0C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAgeGateBlockingError"; using Fn = Fn_IsAgeGateBlockingError; };
    ::System::Boolean IsAgeGateBlockingError(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ISAGEGATEBLOCKINGERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ISAGEGATEBLOCKINGERROR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAgeGateBlockingDialog = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowAgeGateBlockingDialog { static constexpr ::std::uintptr_t rva = 0x1DE0C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateBlockingDialog"; using Fn = Fn_ShowAgeGateBlockingDialog; };
    ::System::Void ShowAgeGateBlockingDialog(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBLOCKINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBLOCKINGDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAgeGateConfirmDialog = ::System::Void (*)(void*, ::System::Int64, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateConfirmDialogType, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowAgeGateConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DE0A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateConfirmDialog"; using Fn = Fn_ShowAgeGateConfirmDialog; };
    ::System::Void ShowAgeGateConfirmDialog(::System::Int64 a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateConfirmDialogType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATECONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateConfirmDialogType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATECONFIRMDIALOG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAgeGateBirthdayDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgeGateBirthdayDialog { static constexpr ::std::uintptr_t rva = 0x1DE0A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateBirthdayDialog"; using Fn = Fn_ShowAgeGateBirthdayDialog; };
    ::System::Void ShowAgeGateBirthdayDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBIRTHDAYDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEGATEBIRTHDAYDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAgeAppealConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgeAppealConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DE0AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeAppealConfirmDialog"; using Fn = Fn_ShowAgeAppealConfirmDialog; };
    ::System::Void ShowAgeAppealConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEAPPEALCONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_SHOWAGEAPPEALCONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAgeGateWebVerification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAgeGateWebVerification { static constexpr ::std::uintptr_t rva = 0x1DE0A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAgeGateWebVerification"; using Fn = Fn_StartAgeGateWebVerification; };
    ::System::Void StartAgeGateWebVerification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_onAgeGateProcessFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_onAgeGateProcessFailed { static constexpr ::std::uintptr_t rva = 0x1DE0B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onAgeGateProcessFailed"; using Fn = Fn_onAgeGateProcessFailed; };
    ::System::Void onAgeGateProcessFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ONAGEGATEPROCESSFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ONAGEGATEPROCESSFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAgeGateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAgeGateState { static constexpr ::std::uintptr_t rva = 0x1DE0D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeGateState"; using Fn = Fn_GetAgeGateState; };
    ::System::Void GetAgeGateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAgeGateUserData = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*);
    struct Hook_UpdateAgeGateUserData { static constexpr ::std::uintptr_t rva = 0x1DE0D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAgeGateUserData"; using Fn = Fn_UpdateAgeGateUserData; };
    ::System::Void UpdateAgeGateUserData(::System::String* a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATEAGEGATEUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__AgeGateInfoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_UPDATEAGEGATEUSERDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContinueAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE0AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueAgeGate"; using Fn = Fn_ContinueAgeGate; };
    ::System::Void ContinueAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CONTINUEAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_CONTINUEAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AbortAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortAgeGate { static constexpr ::std::uintptr_t rva = 0x1DE0D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortAgeGate"; using Fn = Fn_AbortAgeGate; };
    ::System::Void AbortAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ABORTAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_ABORTAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHighlightedTimeText = ::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetHighlightedTimeText { static constexpr ::std::uintptr_t rva = 0x1DE0C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighlightedTimeText"; using Fn = Fn_GetHighlightedTimeText; };
    ::System::String* GetHighlightedTimeText(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETHIGHLIGHTEDTIMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETHIGHLIGHTEDTIMETEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddCommonFieldsToCbody = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_TryAddCommonFieldsToCbody { static constexpr ::std::uintptr_t rva = 0x1DE0A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCommonFieldsToCbody"; using Fn = Fn_TryAddCommonFieldsToCbody; };
    ::System::Void TryAddCommonFieldsToCbody(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_TRYADDCOMMONFIELDSTOCBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_TRYADDCOMMONFIELDSTOCBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAgeGateReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_GetAgeGateReportType { static constexpr ::std::uintptr_t rva = 0x1DE0A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeGateReportType"; using Fn = Fn_GetAgeGateReportType; };
    ::MiHoYo::SDK::ReportType GetAgeGateReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATEREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_GETAGEGATEREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCommonFields = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_InitCommonFields { static constexpr ::std::uintptr_t rva = 0x1DE09A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCommonFields"; using Fn = Fn_InitCommonFields; };
    ::System::Void InitCommonFields(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_INITCOMMONFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_INITCOMMONFIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartAgeGateWebVerification_b_u_34_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_StartAgeGateWebVerification_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0x1DE0DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartAgeGateWebVerification>b__34_0"; using Fn = Fn_m_StartAgeGateWebVerification_b_u_34_0; };
    ::System::Void m_StartAgeGateWebVerification_b_u_34_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEMANAGER_STARTAGEGATEWEBVERIFICATION_B_34_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager) == 0x38, "AgeGateManager size mismatch");
static_assert(offsetof(AgeGateManager, m_AgeGateRegion_k_u_BackingField) == 0x10, "AgeGateManager.m_AgeGateRegion_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateManager, ageGateCallback) == 0x18, "AgeGateManager.ageGateCallback offset mismatch");
static_assert(offsetof(AgeGateManager, m_TicketId_k_u_BackingField) == 0x20, "AgeGateManager.m_TicketId_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateManager, m_Payload_k_u_BackingField) == 0x28, "AgeGateManager.m_Payload_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateManager, m_AgeGateTicketType_k_u_BackingField) == 0x30, "AgeGateManager.m_AgeGateTicketType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
