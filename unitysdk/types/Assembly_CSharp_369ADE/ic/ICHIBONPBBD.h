#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ICHIBONPBBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1793D8F0)
#define ICHIBONPBBD_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x1793D930)
#define ICHIBONPBBD_GET_FOLLOWCAMERA_OFFSET UNITYSDK_OFFSET(0x1793D940)
#define ICHIBONPBBD_GET_FIXCAMERA_OFFSET UNITYSDK_OFFSET(0x1793D950)
#define ICHIBONPBBD_GET_DIRECTIONFOLLOWCAMERA_OFFSET UNITYSDK_OFFSET(0x1793D960)
#define ICHIBONPBBD_GET_FOLLOWTRANSPOSER_OFFSET UNITYSDK_OFFSET(0x1793D970)
#define ICHIBONPBBD_GET_FOLLOWCOMPOSER_OFFSET UNITYSDK_OFFSET(0x1793D980)
#define ICHIBONPBBD_GET_DIRECTIONFOLLOWTRANSPOSER_OFFSET UNITYSDK_OFFSET(0x1793D990)
#define ICHIBONPBBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1793D9A0)
#define ICHIBONPBBD_HLJPIFIDIBM_OFFSET UNITYSDK_OFFSET(0x1793E070)
#define ICHIBONPBBD_OFPFMMODFIM_OFFSET UNITYSDK_OFFSET(0x1793E120)
#define ICHIBONPBBD_HONIPDPLCNL_OFFSET UNITYSDK_OFFSET(0x1793E320)
#define ICHIBONPBBD_GHCLNCGAPJN_OFFSET UNITYSDK_OFFSET(0x1793E470)
#define ICHIBONPBBD_BPNMABIFCAC_OFFSET UNITYSDK_OFFSET(0x1793E630)
#define ICHIBONPBBD_KGEHFCPMCNM_OFFSET UNITYSDK_OFFSET(0x1793DF40)
#define ICHIBONPBBD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1793E880)
#define ICHIBONPBBD_HANACCNICIG_OFFSET UNITYSDK_OFFSET(0x1793E2B0)
#define ICHIBONPBBD_LJAMAOHFLAE_OFFSET UNITYSDK_OFFSET(0x1793DE20)
#define ICHIBONPBBD_KMFBPOGHLCA_OFFSET UNITYSDK_OFFSET(0x1793E800)

namespace offsets {
struct ICHIBONPBBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83470u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DirectionFollowTransposer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DirectionFollowCamera_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FollowComposer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Root_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FollowTransposer_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FixCamera_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FollowCamera_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793D8F0u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0x1793D930u;
    static constexpr ::std::uintptr_t kRva_get_FollowCamera = 0x1793D940u;
    static constexpr ::std::uintptr_t kRva_get_FixCamera = 0x1793D950u;
    static constexpr ::std::uintptr_t kRva_get_DirectionFollowCamera = 0x1793D960u;
    static constexpr ::std::uintptr_t kRva_get_FollowTransposer = 0x1793D970u;
    static constexpr ::std::uintptr_t kRva_get_FollowComposer = 0x1793D980u;
    static constexpr ::std::uintptr_t kRva_get_DirectionFollowTransposer = 0x1793D990u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1793D9A0u;
    static constexpr ::std::uintptr_t kRva_HLJPIFIDIBM = 0x1793E070u;
    static constexpr ::std::uintptr_t kRva_OFPFMMODFIM = 0x1793E120u;
    static constexpr ::std::uintptr_t kRva_HONIPDPLCNL = 0x1793E320u;
    static constexpr ::std::uintptr_t kRva_GHCLNCGAPJN = 0x1793E470u;
    static constexpr ::std::uintptr_t kRva_BPNMABIFCAC = 0x1793E630u;
    static constexpr ::std::uintptr_t kRva_KGEHFCPMCNM = 0x1793DF40u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1793E880u;
    static constexpr ::std::uintptr_t kRva_HANACCNICIG = 0x1793E2B0u;
    static constexpr ::std::uintptr_t kRva_LJAMAOHFLAE = 0x1793DE20u;
    static constexpr ::std::uintptr_t kRva_KMFBPOGHLCA = 0x1793E800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICHIBONPBBD_TypeDefinitionIndex = 83470u;
#pragma pack(push, 1)
class ICHIBONPBBD : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineTransposer* m_DirectionFollowTransposer_k_u_BackingField; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* m_DirectionFollowCamera_k_u_BackingField; // 0x18
    ::Cinemachine::CinemachineComposer* m_FollowComposer_k_u_BackingField; // 0x20
    ::UnityEngine::GameObject* m_Root_k_u_BackingField; // 0x28
    ::Cinemachine::CinemachineTransposer* m_FollowTransposer_k_u_BackingField; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* m_FixCamera_k_u_BackingField; // 0x38
    ::Cinemachine::CinemachineVirtualCamera* m_FollowCamera_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineTransposer*, ::Cinemachine::CinemachineComposer*, ::Cinemachine::CinemachineTransposer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::Cinemachine::CinemachineVirtualCamera* a2, ::Cinemachine::CinemachineVirtualCamera* a3, ::Cinemachine::CinemachineVirtualCamera* a4, ::Cinemachine::CinemachineTransposer* a5, ::Cinemachine::CinemachineComposer* a6, ::Cinemachine::CinemachineTransposer* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineTransposer*, ::Cinemachine::CinemachineComposer*, ::Cinemachine::CinemachineTransposer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0x1793D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::GameObject* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowCamera { static constexpr ::std::uintptr_t rva = 0x1793D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowCamera"; using Fn = Fn_get_FollowCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_FollowCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_FOLLOWCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_FOLLOWCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FixCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixCamera { static constexpr ::std::uintptr_t rva = 0x1793D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixCamera"; using Fn = Fn_get_FixCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_FixCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_FIXCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_FIXCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectionFollowCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectionFollowCamera { static constexpr ::std::uintptr_t rva = 0x1793D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectionFollowCamera"; using Fn = Fn_get_DirectionFollowCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_DirectionFollowCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_DIRECTIONFOLLOWCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_DIRECTIONFOLLOWCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTransposer = ::Cinemachine::CinemachineTransposer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTransposer { static constexpr ::std::uintptr_t rva = 0x1793D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTransposer"; using Fn = Fn_get_FollowTransposer; };
    ::Cinemachine::CinemachineTransposer* get_FollowTransposer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_FOLLOWTRANSPOSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineTransposer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_FOLLOWTRANSPOSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowComposer = ::Cinemachine::CinemachineComposer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowComposer { static constexpr ::std::uintptr_t rva = 0x1793D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowComposer"; using Fn = Fn_get_FollowComposer; };
    ::Cinemachine::CinemachineComposer* get_FollowComposer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_FOLLOWCOMPOSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineComposer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_FOLLOWCOMPOSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectionFollowTransposer = ::Cinemachine::CinemachineTransposer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectionFollowTransposer { static constexpr ::std::uintptr_t rva = 0x1793D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectionFollowTransposer"; using Fn = Fn_get_DirectionFollowTransposer; };
    ::Cinemachine::CinemachineTransposer* get_DirectionFollowTransposer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GET_DIRECTIONFOLLOWTRANSPOSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineTransposer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GET_DIRECTIONFOLLOWTRANSPOSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ICHIBONPBBD* (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1793D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ICHIBONPBBD* BPLPBPMEODA(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICHIBONPBBD* (*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLJPIFIDIBM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HLJPIFIDIBM { static constexpr ::std::uintptr_t rva = 0x1793E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJPIFIDIBM"; using Fn = Fn_HLJPIFIDIBM; };
    ::System::Void HLJPIFIDIBM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_HLJPIFIDIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_HLJPIFIDIBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFPFMMODFIM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OFPFMMODFIM { static constexpr ::std::uintptr_t rva = 0x1793E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPFMMODFIM"; using Fn = Fn_OFPFMMODFIM; };
    ::System::Void OFPFMMODFIM(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_OFPFMMODFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_OFPFMMODFIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HONIPDPLCNL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Cinemachine::LensSettings, const ::MethodInfo*);
    struct Hook_HONIPDPLCNL { static constexpr ::std::uintptr_t rva = 0x1793E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONIPDPLCNL"; using Fn = Fn_HONIPDPLCNL; };
    ::System::Void HONIPDPLCNL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::Cinemachine::LensSettings a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_HONIPDPLCNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Cinemachine::LensSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_HONIPDPLCNL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GHCLNCGAPJN = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::Cinemachine::CinemachineTransposer__BindingMode, ::UnityEngine::Quaternion, ::Cinemachine::LensSettings, const ::MethodInfo*);
    struct Hook_GHCLNCGAPJN { static constexpr ::std::uintptr_t rva = 0x1793E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCLNCGAPJN"; using Fn = Fn_GHCLNCGAPJN; };
    ::System::Void GHCLNCGAPJN(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::Cinemachine::CinemachineTransposer__BindingMode a3, ::UnityEngine::Quaternion a4, ::Cinemachine::LensSettings a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_GHCLNCGAPJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::Cinemachine::CinemachineTransposer__BindingMode, ::UnityEngine::Quaternion, ::Cinemachine::LensSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_GHCLNCGAPJN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPNMABIFCAC = ::System::Void (*)(void*, ::RPG::Client::Prop::RuntimeCameraMode, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPNMABIFCAC { static constexpr ::std::uintptr_t rva = 0x1793E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNMABIFCAC"; using Fn = Fn_BPNMABIFCAC; };
    ::System::Void BPNMABIFCAC(::RPG::Client::Prop::RuntimeCameraMode a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_BPNMABIFCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RuntimeCameraMode, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_BPNMABIFCAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGEHFCPMCNM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGEHFCPMCNM { static constexpr ::std::uintptr_t rva = 0x1793DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGEHFCPMCNM"; using Fn = Fn_KGEHFCPMCNM; };
    ::System::Void KGEHFCPMCNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_KGEHFCPMCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_KGEHFCPMCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1793E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HANACCNICIG = ::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*);
    struct Hook_HANACCNICIG { static constexpr ::std::uintptr_t rva = 0x1793E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANACCNICIG"; using Fn = Fn_HANACCNICIG; };
    static ::System::Void HANACCNICIG(::Cinemachine::CinemachineVirtualCamera* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_HANACCNICIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_HANACCNICIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJAMAOHFLAE = ::Cinemachine::CinemachineVirtualCamera* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_LJAMAOHFLAE { static constexpr ::std::uintptr_t rva = 0x1793DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAMAOHFLAE"; using Fn = Fn_LJAMAOHFLAE; };
    static ::Cinemachine::CinemachineVirtualCamera* LJAMAOHFLAE(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_LJAMAOHFLAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_LJAMAOHFLAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KMFBPOGHLCA = ::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KMFBPOGHLCA { static constexpr ::std::uintptr_t rva = 0x1793E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFBPOGHLCA"; using Fn = Fn_KMFBPOGHLCA; };
    static ::System::Void KMFBPOGHLCA(::Cinemachine::CinemachineVirtualCamera* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICHIBONPBBD_KMFBPOGHLCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICHIBONPBBD_KMFBPOGHLCA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICHIBONPBBD) == 0x48, "ICHIBONPBBD size mismatch");
static_assert(offsetof(ICHIBONPBBD, m_DirectionFollowTransposer_k_u_BackingField) == 0x10, "ICHIBONPBBD.m_DirectionFollowTransposer_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_DirectionFollowCamera_k_u_BackingField) == 0x18, "ICHIBONPBBD.m_DirectionFollowCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_FollowComposer_k_u_BackingField) == 0x20, "ICHIBONPBBD.m_FollowComposer_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_Root_k_u_BackingField) == 0x28, "ICHIBONPBBD.m_Root_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_FollowTransposer_k_u_BackingField) == 0x30, "ICHIBONPBBD.m_FollowTransposer_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_FixCamera_k_u_BackingField) == 0x38, "ICHIBONPBBD.m_FixCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(ICHIBONPBBD, m_FollowCamera_k_u_BackingField) == 0x40, "ICHIBONPBBD.m_FollowCamera_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
