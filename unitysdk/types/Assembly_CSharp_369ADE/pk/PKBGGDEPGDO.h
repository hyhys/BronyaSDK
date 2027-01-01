#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineSubwayWay__PossessionConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCFLKPABIOM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PKBGGDEPGDO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3F47D0)
#define PKBGGDEPGDO_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD3F4740)
#define PKBGGDEPGDO_GET_BONEINDEX_OFFSET UNITYSDK_OFFSET(0xD3F4750)
#define PKBGGDEPGDO_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD3F4760)
#define PKBGGDEPGDO_GET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0xD3F4780)
#define PKBGGDEPGDO_GET_LOCALSCALE_OFFSET UNITYSDK_OFFSET(0xD3F4790)
#define PKBGGDEPGDO_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD3F47B0)
#define PKBGGDEPGDO_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD3F47C0)
#define PKBGGDEPGDO_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xD3F48A0)
#define PKBGGDEPGDO_JFIIFBJPHPC_OFFSET UNITYSDK_OFFSET(0xD3F48F0)
#define PKBGGDEPGDO_NMBMEBMCJGE_OFFSET UNITYSDK_OFFSET(0xD3F4930)
#define PKBGGDEPGDO_HHPNEJMBACH_OFFSET UNITYSDK_OFFSET(0xD3F4A10)

namespace offsets {
struct PKBGGDEPGDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88448u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LocalPosition_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LocalScale_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BoneIndex_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LocalRotation_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3F47D0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD3F4740u;
    static constexpr int kSlot_get_PrefabPath = 8;
    static constexpr ::std::uintptr_t kRva_get_BoneIndex = 0xD3F4750u;
    static constexpr ::std::uintptr_t kRva_get_LocalPosition = 0xD3F4760u;
    static constexpr ::std::uintptr_t kRva_get_LocalRotation = 0xD3F4780u;
    static constexpr ::std::uintptr_t kRva_get_LocalScale = 0xD3F4790u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xD3F47B0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xD3F47C0u;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xD3F48A0u;
    static constexpr int kSlot_MHFNJCLKNMG = 9;
    static constexpr ::std::uintptr_t kRva_JFIIFBJPHPC = 0xD3F48F0u;
    static constexpr int kSlot_JFIIFBJPHPC = 10;
    static constexpr ::std::uintptr_t kRva_NMBMEBMCJGE = 0xD3F4930u;
    static constexpr int kSlot_NMBMEBMCJGE = 11;
    static constexpr ::std::uintptr_t kRva_HHPNEJMBACH = 0xD3F4A10u;
    static constexpr int kSlot_HHPNEJMBACH = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBGGDEPGDO_TypeDefinitionIndex = 88448u;
#pragma pack(push, 1)
class PKBGGDEPGDO : public ::FCFLKPABIOM {
public:
    ::UnityEngine::Rendering::BatchAnimationInstance* m_Instance_k_u_BackingField; // 0x20
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_LocalPosition_k_u_BackingField; // 0x30
    ::UnityEngine::Vector3 m_LocalScale_k_u_BackingField; // 0x3C
    ::System::Int32 m_BoneIndex_k_u_BackingField; // 0x48
    ::UnityEngine::Quaternion m_LocalRotation_k_u_BackingField; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3F47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD3F4740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_BoneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoneIndex { static constexpr ::std::uintptr_t rva = 0xD3F4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoneIndex"; using Fn = Fn_get_BoneIndex; };
    ::System::Int32 get_BoneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_BONEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_BONEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPosition { static constexpr ::std::uintptr_t rva = 0xD3F4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPosition"; using Fn = Fn_get_LocalPosition; };
    ::UnityEngine::Vector3 get_LocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_LOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_LOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalRotation { static constexpr ::std::uintptr_t rva = 0xD3F4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalRotation"; using Fn = Fn_get_LocalRotation; };
    ::UnityEngine::Quaternion get_LocalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_LOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_LOCALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalScale { static constexpr ::std::uintptr_t rva = 0xD3F4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalScale"; using Fn = Fn_get_LocalScale; };
    ::UnityEngine::Vector3 get_LocalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_LOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_LOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xD3F47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::UnityEngine::Rendering::BatchAnimationInstance* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimationInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xD3F47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xD3F48A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JFIIFBJPHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFIIFBJPHPC { static constexpr ::std::uintptr_t rva = 0xD3F48F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JFIIFBJPHPC"; using Fn = Fn_JFIIFBJPHPC; };
    ::System::Void JFIIFBJPHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_JFIIFBJPHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_JFIIFBJPHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFIIFBJPHPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NMBMEBMCJGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMBMEBMCJGE { static constexpr ::std::uintptr_t rva = 0xD3F4930u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NMBMEBMCJGE"; using Fn = Fn_NMBMEBMCJGE; };
    ::System::Void NMBMEBMCJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_NMBMEBMCJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_NMBMEBMCJGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMBMEBMCJGE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HHPNEJMBACH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHPNEJMBACH { static constexpr ::std::uintptr_t rva = 0xD3F4A10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HHPNEJMBACH"; using Fn = Fn_HHPNEJMBACH; };
    ::System::Void HHPNEJMBACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBGGDEPGDO_HHPNEJMBACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBGGDEPGDO_HHPNEJMBACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHPNEJMBACH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBGGDEPGDO) == 0x60, "PKBGGDEPGDO size mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_Instance_k_u_BackingField) == 0x20, "PKBGGDEPGDO.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_PrefabPath_k_u_BackingField) == 0x28, "PKBGGDEPGDO.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_LocalPosition_k_u_BackingField) == 0x30, "PKBGGDEPGDO.m_LocalPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_LocalScale_k_u_BackingField) == 0x3C, "PKBGGDEPGDO.m_LocalScale_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_BoneIndex_k_u_BackingField) == 0x48, "PKBGGDEPGDO.m_BoneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PKBGGDEPGDO, m_LocalRotation_k_u_BackingField) == 0x4C, "PKBGGDEPGDO.m_LocalRotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
