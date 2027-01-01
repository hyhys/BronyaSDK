#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopTowerAnimBehavior__TowerDirectionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FE450)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_TOWERDIRECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xE8FFB50)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_TOWERDIRECTIONTYPE_OFFSET UNITYSDK_OFFSET(0xE8FFB60)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_SINGLETONINSTANCEOBJECT_OFFSET UNITYSDK_OFFSET(0xE8FFB70)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_SINGLETONINSTANCEOBJECT_OFFSET UNITYSDK_OFFSET(0xE8FFB80)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xE8FD7E0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_EFDLELJKKOM_OFFSET UNITYSDK_OFFSET(0xE8FD770)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_NKFKKMPFJPO_OFFSET UNITYSDK_OFFSET(0xE8FD890)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_IABJLOMKADD_OFFSET UNITYSDK_OFFSET(0xE8FCF10)

namespace RPG::Client {
namespace offsets {
struct LoopTowerAnimBehavior__LoopTowerSlide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74112u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGo = 0x10u;
    static constexpr ::std::size_t kField_RendererBounds = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x30u;
    static constexpr ::std::size_t kField_ForceAsignNext = 0x34u;
    static constexpr ::std::size_t kField_NextIndex = 0x38u;
    static constexpr ::std::size_t kField_m_TowerDirectionType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_IfKeepSingleton = 0x40u;
    static constexpr ::std::size_t kField_Height = 0x44u;
    static constexpr ::std::size_t kField_m_SingletonInstanceObject_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FE450u;
    static constexpr ::std::uintptr_t kRva_get_TowerDirectionType = 0xE8FFB50u;
    static constexpr ::std::uintptr_t kRva_set_TowerDirectionType = 0xE8FFB60u;
    static constexpr ::std::uintptr_t kRva_get_SingletonInstanceObject = 0xE8FFB70u;
    static constexpr ::std::uintptr_t kRva_set_SingletonInstanceObject = 0xE8FFB80u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xE8FD7E0u;
    static constexpr ::std::uintptr_t kRva_EFDLELJKKOM = 0xE8FD770u;
    static constexpr ::std::uintptr_t kRva_NKFKKMPFJPO = 0xE8FD890u;
    static constexpr ::std::uintptr_t kRva_IABJLOMKADD = 0xE8FCF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopTowerAnimBehavior__LoopTowerSlide_TypeDefinitionIndex = 74112u;
#pragma pack(push, 1)
class LoopTowerAnimBehavior__LoopTowerSlide : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* TargetGo; // 0x10
    ::UnityEngine::Bounds RendererBounds; // 0x18
    ::System::Single Weight; // 0x30
    ::System::Boolean ForceAsignNext; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 NextIndex; // 0x38
    ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType m_TowerDirectionType_k_u_BackingField; // 0x3C
    ::System::Boolean IfKeepSingleton; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single Height; // 0x44
    ::UnityEngine::GameObject* m_SingletonInstanceObject_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TowerDirectionType = ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TowerDirectionType { static constexpr ::std::uintptr_t rva = 0xE8FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TowerDirectionType"; using Fn = Fn_get_TowerDirectionType; };
    ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType get_TowerDirectionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_TOWERDIRECTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_TOWERDIRECTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TowerDirectionType = ::System::Void (*)(void*, ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType, const ::MethodInfo*);
    struct Hook_set_TowerDirectionType { static constexpr ::std::uintptr_t rva = 0xE8FFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TowerDirectionType"; using Fn = Fn_set_TowerDirectionType; };
    ::System::Void set_TowerDirectionType(::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_TOWERDIRECTIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_TOWERDIRECTIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SingletonInstanceObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingletonInstanceObject { static constexpr ::std::uintptr_t rva = 0xE8FFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingletonInstanceObject"; using Fn = Fn_get_SingletonInstanceObject; };
    ::UnityEngine::GameObject* get_SingletonInstanceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_SINGLETONINSTANCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_GET_SINGLETONINSTANCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SingletonInstanceObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_SingletonInstanceObject { static constexpr ::std::uintptr_t rva = 0xE8FFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SingletonInstanceObject"; using Fn = Fn_set_SingletonInstanceObject; };
    ::System::Void set_SingletonInstanceObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_SINGLETONINSTANCEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_SET_SINGLETONINSTANCEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xE8FD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFDLELJKKOM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EFDLELJKKOM { static constexpr ::std::uintptr_t rva = 0xE8FD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDLELJKKOM"; using Fn = Fn_EFDLELJKKOM; };
    ::System::Single EFDLELJKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_EFDLELJKKOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_EFDLELJKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKFKKMPFJPO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKFKKMPFJPO { static constexpr ::std::uintptr_t rva = 0xE8FD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFKKMPFJPO"; using Fn = Fn_NKFKKMPFJPO; };
    ::System::Single NKFKKMPFJPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_NKFKKMPFJPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_NKFKKMPFJPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IABJLOMKADD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IABJLOMKADD { static constexpr ::std::uintptr_t rva = 0xE8FCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABJLOMKADD"; using Fn = Fn_IABJLOMKADD; };
    ::System::Void IABJLOMKADD(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_IABJLOMKADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_LOOPTOWERSLIDE_IABJLOMKADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopTowerAnimBehavior__LoopTowerSlide) == 0x50, "LoopTowerAnimBehavior__LoopTowerSlide size mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, TargetGo) == 0x10, "LoopTowerAnimBehavior__LoopTowerSlide.TargetGo offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, RendererBounds) == 0x18, "LoopTowerAnimBehavior__LoopTowerSlide.RendererBounds offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, Weight) == 0x30, "LoopTowerAnimBehavior__LoopTowerSlide.Weight offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, ForceAsignNext) == 0x34, "LoopTowerAnimBehavior__LoopTowerSlide.ForceAsignNext offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, NextIndex) == 0x38, "LoopTowerAnimBehavior__LoopTowerSlide.NextIndex offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, m_TowerDirectionType_k_u_BackingField) == 0x3C, "LoopTowerAnimBehavior__LoopTowerSlide.m_TowerDirectionType_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, IfKeepSingleton) == 0x40, "LoopTowerAnimBehavior__LoopTowerSlide.IfKeepSingleton offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, Height) == 0x44, "LoopTowerAnimBehavior__LoopTowerSlide.Height offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__LoopTowerSlide, m_SingletonInstanceObject_k_u_BackingField) == 0x48, "LoopTowerAnimBehavior__LoopTowerSlide.m_SingletonInstanceObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
