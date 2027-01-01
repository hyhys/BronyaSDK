#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonShipEngineController__GALCAGLCDOA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAirshipWorkingState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define COMMONSHIPENGINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF3212B0)
#define COMMONSHIPENGINECONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3212F0)
#define COMMONSHIPENGINECONTROLLER_SETCURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320300)
#define COMMONSHIPENGINECONTROLLER_GET_CURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320600)
#define COMMONSHIPENGINECONTROLLER_SET_CURRENTWORKINGSTATE_OFFSET UNITYSDK_OFFSET(0xF320610)
#define COMMONSHIPENGINECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF320660)
#define COMMONSHIPENGINECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF320990)
#define COMMONSHIPENGINECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF320AE0)
#define COMMONSHIPENGINECONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF320B30)
#define COMMONSHIPENGINECONTROLLER_BCMPHICGMHI_OFFSET UNITYSDK_OFFSET(0xF320870)

namespace offsets {
struct CommonShipEngineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48959u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MREngine = 0x18u;
    static constexpr ::std::size_t kField_EngineBehaviorModes = 0x20u;
    static constexpr ::std::size_t kField_MIJBJBKFMID = 0x28u;
    static constexpr ::std::size_t kField_CBKAPICKOJB = 0x30u;
    static constexpr ::std::size_t kField_IEMJPOPIEOB = 0x38u;
    static constexpr ::std::size_t kField_NNPDFBLFCFK = 0x40u;
    static constexpr ::std::size_t kField_BEEFCPKOBJI = 0x44u;
    static constexpr ::std::size_t kField_FBPHKOPPNII = 0x48u;
    static constexpr ::std::size_t kField_IDGFNFGGDOL = 0xA0u;
    static constexpr ::std::size_t kField_BDFOEGCBEAE = 0xA8u;
    static constexpr ::std::uint32_t kStatic_BOJJJKBKAIF = 0x7230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3212B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3212F0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentWorkingState = 0xF320300u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWorkingState = 0xF320600u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWorkingState = 0xF320610u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF320660u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF320990u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF320AE0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF320B30u;
    static constexpr ::std::uintptr_t kRva_BCMPHICGMHI = 0xF320870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonShipEngineController_TypeDefinitionIndex = 48959u;
#pragma pack(push, 1)
class CommonShipEngineController : public ::UnityEngine::MonoBehaviour {
public:
    using LEHCLLKCJJG = ::CommonShipEngineController__LEHCLLKCJJG;
    using GALCAGLCDOA = ::CommonShipEngineController__GALCAGLCDOA;
    ::UnityEngine::Renderer* MREngine; // 0x18
    ::Il2CppList<::AirshipEngineBehaviorMode*>* EngineBehaviorModes; // 0x20
    ::RPG::Client::AirshipAudio* MIJBJBKFMID; // 0x28
    ::UnityEngine::Transform* CBKAPICKOJB; // 0x30
    ::UnityEngine::Renderer* IEMJPOPIEOB; // 0x38
    ::EAirshipWorkingState NNPDFBLFCFK; // 0x40
    ::System::Single BEEFCPKOBJI; // 0x44
    ::CommonShipEngineController__GALCAGLCDOA FBPHKOPPNII; // 0x48
    ::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0xA0
    ::Il2CppList<::UnityEngine::Material*>* BDFOEGCBEAE; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BOJJJKBKAIF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CommonShipEngineController_TypeDefinitionIndex, 0x7230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3212B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3212F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCurrentWorkingState = ::System::Void (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*);
    struct Hook_SetCurrentWorkingState { static constexpr ::std::uintptr_t rva = 0xF320300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentWorkingState"; using Fn = Fn_SetCurrentWorkingState; };
    ::System::Void SetCurrentWorkingState(::EAirshipWorkingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_SETCURRENTWORKINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_SETCURRENTWORKINGSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWorkingState = ::EAirshipWorkingState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWorkingState { static constexpr ::std::uintptr_t rva = 0xF320600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWorkingState"; using Fn = Fn_get_CurrentWorkingState; };
    ::EAirshipWorkingState get_CurrentWorkingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_GET_CURRENTWORKINGSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EAirshipWorkingState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_GET_CURRENTWORKINGSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWorkingState = ::System::Void (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*);
    struct Hook_set_CurrentWorkingState { static constexpr ::std::uintptr_t rva = 0xF320610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWorkingState"; using Fn = Fn_set_CurrentWorkingState; };
    ::System::Void set_CurrentWorkingState(::EAirshipWorkingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_SET_CURRENTWORKINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_SET_CURRENTWORKINGSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF320660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF320990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF320AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF320B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCMPHICGMHI = ::AirshipEngineBehaviorMode* (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*);
    struct Hook_BCMPHICGMHI { static constexpr ::std::uintptr_t rva = 0xF320870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMPHICGMHI"; using Fn = Fn_BCMPHICGMHI; };
    ::AirshipEngineBehaviorMode* BCMPHICGMHI(::EAirshipWorkingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMMONSHIPENGINECONTROLLER_BCMPHICGMHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AirshipEngineBehaviorMode* (*)(void*, ::EAirshipWorkingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMMONSHIPENGINECONTROLLER_BCMPHICGMHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonShipEngineController) == 0xB0, "CommonShipEngineController size mismatch");
static_assert(offsetof(CommonShipEngineController, MREngine) == 0x18, "CommonShipEngineController.MREngine offset mismatch");
static_assert(offsetof(CommonShipEngineController, EngineBehaviorModes) == 0x20, "CommonShipEngineController.EngineBehaviorModes offset mismatch");
static_assert(offsetof(CommonShipEngineController, MIJBJBKFMID) == 0x28, "CommonShipEngineController.MIJBJBKFMID offset mismatch");
static_assert(offsetof(CommonShipEngineController, CBKAPICKOJB) == 0x30, "CommonShipEngineController.CBKAPICKOJB offset mismatch");
static_assert(offsetof(CommonShipEngineController, IEMJPOPIEOB) == 0x38, "CommonShipEngineController.IEMJPOPIEOB offset mismatch");
static_assert(offsetof(CommonShipEngineController, NNPDFBLFCFK) == 0x40, "CommonShipEngineController.NNPDFBLFCFK offset mismatch");
static_assert(offsetof(CommonShipEngineController, BEEFCPKOBJI) == 0x44, "CommonShipEngineController.BEEFCPKOBJI offset mismatch");
static_assert(offsetof(CommonShipEngineController, FBPHKOPPNII) == 0x48, "CommonShipEngineController.FBPHKOPPNII offset mismatch");
static_assert(offsetof(CommonShipEngineController, IDGFNFGGDOL) == 0xA0, "CommonShipEngineController.IDGFNFGGDOL offset mismatch");
static_assert(offsetof(CommonShipEngineController, BDFOEGCBEAE) == 0xA8, "CommonShipEngineController.BDFOEGCBEAE offset mismatch");
UNITYSDK_DIAG_POP
