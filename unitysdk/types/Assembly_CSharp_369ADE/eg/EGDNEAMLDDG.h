#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGDNEAMLDDG_CTOR_OFFSET UNITYSDK_OFFSET(0x16302630)
#define EGDNEAMLDDG_GET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0x163025F0)
#define EGDNEAMLDDG_SET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0x16302600)
#define EGDNEAMLDDG_GET_SKINIDS_OFFSET UNITYSDK_OFFSET(0x16302610)
#define EGDNEAMLDDG_SET_SKINIDS_OFFSET UNITYSDK_OFFSET(0x16302620)

namespace offsets {
struct EGDNEAMLDDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkinIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DressedSkin_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16302630u;
    static constexpr ::std::uintptr_t kRva_get_DressedSkin = 0x163025F0u;
    static constexpr int kSlot_get_DressedSkin = 5;
    static constexpr ::std::uintptr_t kRva_set_DressedSkin = 0x16302600u;
    static constexpr ::std::uintptr_t kRva_get_SkinIDs = 0x16302610u;
    static constexpr int kSlot_get_SkinIDs = 4;
    static constexpr ::std::uintptr_t kRva_set_SkinIDs = 0x16302620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGDNEAMLDDG_TypeDefinitionIndex = 54120u;
#pragma pack(push, 1)
class EGDNEAMLDDG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SkinIDs_k_u_BackingField; // 0x10
    ::RPG::AvatarSystem::AvatarSkin* m_DressedSkin_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16302630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDNEAMLDDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDNEAMLDDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DressedSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkin { static constexpr ::std::uintptr_t rva = 0x163025F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DressedSkin"; using Fn = Fn_get_DressedSkin; };
    ::RPG::AvatarSystem::AvatarSkin* get_DressedSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDNEAMLDDG_GET_DRESSEDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDNEAMLDDG_GET_DRESSEDSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarSkin* CallVirtual_get_DressedSkin() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarSkin*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DressedSkin = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*);
    struct Hook_set_DressedSkin { static constexpr ::std::uintptr_t rva = 0x16302600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressedSkin"; using Fn = Fn_set_DressedSkin; };
    ::System::Void set_DressedSkin(::RPG::AvatarSystem::AvatarSkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDNEAMLDDG_SET_DRESSEDSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDNEAMLDDG_SET_DRESSEDSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIDs { static constexpr ::std::uintptr_t rva = 0x16302610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkinIDs"; using Fn = Fn_get_SkinIDs; };
    ::Il2CppObject* get_SkinIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDNEAMLDDG_GET_SKINIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDNEAMLDDG_GET_SKINIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkinIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SkinIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkinIDs { static constexpr ::std::uintptr_t rva = 0x16302620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinIDs"; using Fn = Fn_set_SkinIDs; };
    ::System::Void set_SkinIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDNEAMLDDG_SET_SKINIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDNEAMLDDG_SET_SKINIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGDNEAMLDDG) == 0x20, "EGDNEAMLDDG size mismatch");
static_assert(offsetof(EGDNEAMLDDG, m_SkinIDs_k_u_BackingField) == 0x10, "EGDNEAMLDDG.m_SkinIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EGDNEAMLDDG, m_DressedSkin_k_u_BackingField) == 0x18, "EGDNEAMLDDG.m_DressedSkin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
