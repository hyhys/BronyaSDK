#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftPartType.h"

#define NIPCDIBOMFO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC97470)
#define NIPCDIBOMFO_GET_ATTRIBUTELEVEL_OFFSET UNITYSDK_OFFSET(0xCC97440)
#define NIPCDIBOMFO_GET_PARTTYPE_OFFSET UNITYSDK_OFFSET(0xCC97450)
#define NIPCDIBOMFO_GET_MESHJSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCC97460)

namespace offsets {
struct NIPCDIBOMFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84816u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshJsonConfigPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PartType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttributeLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC97470u;
    static constexpr ::std::uintptr_t kRva_get_AttributeLevel = 0xCC97440u;
    static constexpr int kSlot_get_AttributeLevel = 4;
    static constexpr ::std::uintptr_t kRva_get_PartType = 0xCC97450u;
    static constexpr int kSlot_get_PartType = 5;
    static constexpr ::std::uintptr_t kRva_get_MeshJsonConfigPath = 0xCC97460u;
    static constexpr int kSlot_get_MeshJsonConfigPath = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIPCDIBOMFO_TypeDefinitionIndex = 84816u;
#pragma pack(push, 1)
class NIPCDIBOMFO : public ::Il2CppObject {
public:
    ::System::String* m_MeshJsonConfigPath_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftPartType m_PartType_k_u_BackingField; // 0x18
    ::System::UInt32 m_AttributeLevel_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DNFLPDDLIPA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC97470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DNFLPDDLIPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIPCDIBOMFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFLPDDLIPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIPCDIBOMFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeLevel { static constexpr ::std::uintptr_t rva = 0xCC97440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttributeLevel"; using Fn = Fn_get_AttributeLevel; };
    ::System::UInt32 get_AttributeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIPCDIBOMFO_GET_ATTRIBUTELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIPCDIBOMFO_GET_ATTRIBUTELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AttributeLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PartType = ::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartType { static constexpr ::std::uintptr_t rva = 0xCC97450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PartType"; using Fn = Fn_get_PartType; };
    ::RPG::Client::MechCraft::MechCraftPartType get_PartType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIPCDIBOMFO_GET_PARTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIPCDIBOMFO_GET_PARTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftPartType CallVirtual_get_PartType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftPartType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MeshJsonConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshJsonConfigPath { static constexpr ::std::uintptr_t rva = 0xCC97460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MeshJsonConfigPath"; using Fn = Fn_get_MeshJsonConfigPath; };
    ::System::String* get_MeshJsonConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIPCDIBOMFO_GET_MESHJSONCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIPCDIBOMFO_GET_MESHJSONCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MeshJsonConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIPCDIBOMFO) == 0x20, "NIPCDIBOMFO size mismatch");
static_assert(offsetof(NIPCDIBOMFO, m_MeshJsonConfigPath_k_u_BackingField) == 0x10, "NIPCDIBOMFO.m_MeshJsonConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NIPCDIBOMFO, m_PartType_k_u_BackingField) == 0x18, "NIPCDIBOMFO.m_PartType_k_u_BackingField offset mismatch");
static_assert(offsetof(NIPCDIBOMFO, m_AttributeLevel_k_u_BackingField) == 0x1C, "NIPCDIBOMFO.m_AttributeLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
