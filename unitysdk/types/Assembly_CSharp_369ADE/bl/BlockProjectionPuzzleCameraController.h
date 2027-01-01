#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF07D7C0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF07D190)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF07D1E0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF072C80)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF074100)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF07D2B0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET UNITYSDK_OFFSET(0xF072DC0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xF075130)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET UNITYSDK_OFFSET(0xF073EA0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JNKJNDLHKEL_OFFSET UNITYSDK_OFFSET(0xF07D630)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET UNITYSDK_OFFSET(0xF07D230)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_KNEAFHFCAFB_OFFSET UNITYSDK_OFFSET(0xF07D5A0)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xF07D710)
#define RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_FDBDECPJEKF_OFFSET UNITYSDK_OFFSET(0xF07D770)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockProjectionPuzzleCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82851u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEECOOKICFL = 0x18u;
    static constexpr ::std::size_t kField_OENPLHBICCD = 0x20u;
    static constexpr ::std::size_t kField_DOAMHLGEPEO = 0x28u;
    static constexpr ::std::size_t kField_HEHAPCCGMIC = 0x2Cu;
    static constexpr ::std::size_t kField_MGMHDHJNJKP = 0x30u;
    static constexpr ::std::size_t kField_DeltaXFilterRatio = 0x34u;
    static constexpr ::std::size_t kField_DeltaYFilterRatio = 0x38u;
    static constexpr ::std::size_t kField_RightStickCameraRotationRatio = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07D7C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF07D190u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF07D1E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF072C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF074100u;
    static constexpr ::std::uintptr_t kRva_GetAxisValue = 0xF07D2B0u;
    static constexpr int kSlot_GetAxisValue = 4;
    static constexpr ::std::uintptr_t kRva_EnableCamera = 0xF072DC0u;
    static constexpr ::std::uintptr_t kRva_ResetCamera = 0xF075130u;
    static constexpr ::std::uintptr_t kRva_DisableCamera = 0xF073EA0u;
    static constexpr ::std::uintptr_t kRva_JNKJNDLHKEL = 0xF07D630u;
    static constexpr ::std::uintptr_t kRva_JAHPNGHJHKL = 0xF07D230u;
    static constexpr ::std::uintptr_t kRva_KNEAFHFCAFB = 0xF07D5A0u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xF07D710u;
    static constexpr ::std::uintptr_t kRva_FDBDECPJEKF = 0xF07D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockProjectionPuzzleCameraController_TypeDefinitionIndex = 82851u;
#pragma pack(push, 1)
class BlockProjectionPuzzleCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineFreeLook* BEECOOKICFL; // 0x18
    ::UnityEngine::Vector2 OENPLHBICCD; // 0x20
    ::System::Single DOAMHLGEPEO; // 0x28
    ::System::Single HEHAPCCGMIC; // 0x2C
    ::System::Single MGMHDHJNJKP; // 0x30
    ::System::Single DeltaXFilterRatio; // 0x34
    ::System::Single DeltaYFilterRatio; // 0x38
    ::System::Single RightStickCameraRotationRatio; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF07D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF07D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF072C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF074100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAxisValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAxisValue { static constexpr ::std::uintptr_t rva = 0xF07D2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAxisValue"; using Fn = Fn_GetAxisValue; };
    ::System::Single GetAxisValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_GETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAxisValue(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EnableCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableCamera { static constexpr ::std::uintptr_t rva = 0xF072DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCamera"; using Fn = Fn_EnableCamera; };
    ::System::Void EnableCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_ENABLECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCamera { static constexpr ::std::uintptr_t rva = 0xF075130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCamera"; using Fn = Fn_ResetCamera; };
    ::System::Void ResetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_RESETCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableCamera { static constexpr ::std::uintptr_t rva = 0xF073EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableCamera"; using Fn = Fn_DisableCamera; };
    ::System::Void DisableCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_DISABLECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNKJNDLHKEL = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JNKJNDLHKEL { static constexpr ::std::uintptr_t rva = 0xF07D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKJNDLHKEL"; using Fn = Fn_JNKJNDLHKEL; };
    ::System::Void JNKJNDLHKEL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JNKJNDLHKEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JNKJNDLHKEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAHPNGHJHKL = ::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*);
    struct Hook_JAHPNGHJHKL { static constexpr ::std::uintptr_t rva = 0xF07D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHPNGHJHKL"; using Fn = Fn_JAHPNGHJHKL; };
    ::System::Void JAHPNGHJHKL(::Cinemachine::AxisState__IInputAxisProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::AxisState__IInputAxisProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_JAHPNGHJHKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNEAFHFCAFB = ::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KNEAFHFCAFB { static constexpr ::std::uintptr_t rva = 0xF07D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEAFHFCAFB"; using Fn = Fn_KNEAFHFCAFB; };
    ::System::Void KNEAFHFCAFB(::System::Single* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_KNEAFHFCAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_KNEAFHFCAFB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xF07D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDBDECPJEKF = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FDBDECPJEKF { static constexpr ::std::uintptr_t rva = 0xF07D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBDECPJEKF"; using Fn = Fn_FDBDECPJEKF; };
    ::System::Void FDBDECPJEKF(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_FDBDECPJEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKPROJECTIONPUZZLECAMERACONTROLLER_FDBDECPJEKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockProjectionPuzzleCameraController) == 0x40, "BlockProjectionPuzzleCameraController size mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, BEECOOKICFL) == 0x18, "BlockProjectionPuzzleCameraController.BEECOOKICFL offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, OENPLHBICCD) == 0x20, "BlockProjectionPuzzleCameraController.OENPLHBICCD offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, DOAMHLGEPEO) == 0x28, "BlockProjectionPuzzleCameraController.DOAMHLGEPEO offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, HEHAPCCGMIC) == 0x2C, "BlockProjectionPuzzleCameraController.HEHAPCCGMIC offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, MGMHDHJNJKP) == 0x30, "BlockProjectionPuzzleCameraController.MGMHDHJNJKP offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, DeltaXFilterRatio) == 0x34, "BlockProjectionPuzzleCameraController.DeltaXFilterRatio offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, DeltaYFilterRatio) == 0x38, "BlockProjectionPuzzleCameraController.DeltaYFilterRatio offset mismatch");
static_assert(offsetof(BlockProjectionPuzzleCameraController, RightStickCameraRotationRatio) == 0x3C, "BlockProjectionPuzzleCameraController.RightStickCameraRotationRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
