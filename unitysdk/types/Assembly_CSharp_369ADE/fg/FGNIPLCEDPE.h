#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftPartType.h"

#define FGNIPLCEDPE_GET_PARTTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FGNIPLCEDPE_SET_PARTTYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define FGNIPLCEDPE_GET_MESHCONFIG_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FGNIPLCEDPE_SET_MESHCONFIG_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FGNIPLCEDPE_GET_MATERIALPATHS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define FGNIPLCEDPE_SET_MATERIALPATHS_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define FGNIPLCEDPE_GET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define FGNIPLCEDPE_SET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0x9B00)

namespace offsets {
struct FGNIPLCEDPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84440u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PartType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MeshConfig_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_MaterialPaths_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectParams_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_PartType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PartType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_MeshConfig = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_MeshConfig = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialPaths = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_MaterialPaths = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_EffectParams = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_EffectParams = 0x9B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGNIPLCEDPE_TypeDefinitionIndex = 84440u;
#pragma pack(push, 1)
struct FGNIPLCEDPE {
    ::RPG::Client::MechCraft::MechCraftPartType m_PartType_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::CharacterOutfitPartConfig* m_MeshConfig_k_u_BackingField; // 0x8
    ::Il2CppList<::System::String*>* m_MaterialPaths_k_u_BackingField; // 0x10
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* m_EffectParams_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PartType = ::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartType"; using Fn = Fn_get_PartType; };
    ::RPG::Client::MechCraft::MechCraftPartType get_PartType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_GET_PARTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_GET_PARTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartType = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_set_PartType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartType"; using Fn = Fn_set_PartType; };
    ::System::Void set_PartType(::RPG::Client::MechCraft::MechCraftPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_SET_PARTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_SET_PARTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshConfig = ::RPG::GameCore::CharacterOutfitPartConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshConfig { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshConfig"; using Fn = Fn_get_MeshConfig; };
    ::RPG::GameCore::CharacterOutfitPartConfig* get_MeshConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_GET_MESHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterOutfitPartConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_GET_MESHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshConfig = ::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPartConfig*, const ::MethodInfo*);
    struct Hook_set_MeshConfig { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshConfig"; using Fn = Fn_set_MeshConfig; };
    ::System::Void set_MeshConfig(::RPG::GameCore::CharacterOutfitPartConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_SET_MESHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPartConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_SET_MESHCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialPaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPaths { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialPaths"; using Fn = Fn_get_MaterialPaths; };
    ::Il2CppList<::System::String*>* get_MaterialPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_GET_MATERIALPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_GET_MATERIALPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialPaths = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_MaterialPaths { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialPaths"; using Fn = Fn_set_MaterialPaths; };
    ::System::Void set_MaterialPaths(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_SET_MATERIALPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_SET_MATERIALPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectParams = ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParams { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParams"; using Fn = Fn_get_EffectParams; };
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* get_EffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_GET_EFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_GET_EFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectParams = ::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_set_EffectParams { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectParams"; using Fn = Fn_set_EffectParams; };
    ::System::Void set_EffectParams(::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNIPLCEDPE_SET_EFFECTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNIPLCEDPE_SET_EFFECTPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGNIPLCEDPE) == 0x20, "FGNIPLCEDPE size mismatch");
static_assert(offsetof(FGNIPLCEDPE, m_PartType_k_u_BackingField) == 0x0, "FGNIPLCEDPE.m_PartType_k_u_BackingField offset mismatch");
static_assert(offsetof(FGNIPLCEDPE, m_MeshConfig_k_u_BackingField) == 0x8, "FGNIPLCEDPE.m_MeshConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FGNIPLCEDPE, m_MaterialPaths_k_u_BackingField) == 0x10, "FGNIPLCEDPE.m_MaterialPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(FGNIPLCEDPE, m_EffectParams_k_u_BackingField) == 0x18, "FGNIPLCEDPE.m_EffectParams_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
