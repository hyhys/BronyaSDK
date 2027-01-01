#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xD92E940)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_UP_OFFSET UNITYSDK_OFFSET(0xD93CB60)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_UP_OFFSET UNITYSDK_OFFSET(0xD93CB70)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_DOWN_OFFSET UNITYSDK_OFFSET(0xD93CB80)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_DOWN_OFFSET UNITYSDK_OFFSET(0xD93CB90)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xD93CBA0)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_LEFT_OFFSET UNITYSDK_OFFSET(0xD93CBB0)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xD93CBC0)
#define RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0xD93CBD0)

namespace RPG::Client {
namespace offsets {
struct AvatarExtensions__SkillTreeNavigationEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65167u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Right_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Up_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Left_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Down_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD92E940u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0xD93CB60u;
    static constexpr ::std::uintptr_t kRva_set_Up = 0xD93CB70u;
    static constexpr ::std::uintptr_t kRva_get_Down = 0xD93CB80u;
    static constexpr ::std::uintptr_t kRva_set_Down = 0xD93CB90u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0xD93CBA0u;
    static constexpr ::std::uintptr_t kRva_set_Left = 0xD93CBB0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0xD93CBC0u;
    static constexpr ::std::uintptr_t kRva_set_Right = 0xD93CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExtensions__SkillTreeNavigationEntry_TypeDefinitionIndex = 65167u;
#pragma pack(push, 1)
class AvatarExtensions__SkillTreeNavigationEntry : public ::Il2CppObject {
public:
    ::std::uint8_t m_Right_k_u_BackingField[0x8]; // 0x10 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t m_Up_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t m_Left_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t m_Down_k_u_BackingField[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD92E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Up = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0xD93CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::Il2CppObject* get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_UP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Up = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Up { static constexpr ::std::uintptr_t rva = 0xD93CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Up"; using Fn = Fn_set_Up; };
    ::System::Void set_Up(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_UP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_UP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Down = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Down { static constexpr ::std::uintptr_t rva = 0xD93CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Down"; using Fn = Fn_get_Down; };
    ::Il2CppObject* get_Down(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_DOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_DOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Down = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Down { static constexpr ::std::uintptr_t rva = 0xD93CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Down"; using Fn = Fn_set_Down; };
    ::System::Void set_Down(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_DOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_DOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0xD93CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::Il2CppObject* get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_LEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Left { static constexpr ::std::uintptr_t rva = 0xD93CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left"; using Fn = Fn_set_Left; };
    ::System::Void set_Left(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_LEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_LEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0xD93CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::Il2CppObject* get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_RIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Right { static constexpr ::std::uintptr_t rva = 0xD93CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right"; using Fn = Fn_set_Right; };
    ::System::Void set_Right(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_SKILLTREENAVIGATIONENTRY_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExtensions__SkillTreeNavigationEntry) == 0x30, "AvatarExtensions__SkillTreeNavigationEntry size mismatch");
static_assert(offsetof(AvatarExtensions__SkillTreeNavigationEntry, m_Right_k_u_BackingField) == 0x10, "AvatarExtensions__SkillTreeNavigationEntry.m_Right_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExtensions__SkillTreeNavigationEntry, m_Up_k_u_BackingField) == 0x18, "AvatarExtensions__SkillTreeNavigationEntry.m_Up_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExtensions__SkillTreeNavigationEntry, m_Left_k_u_BackingField) == 0x20, "AvatarExtensions__SkillTreeNavigationEntry.m_Left_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExtensions__SkillTreeNavigationEntry, m_Down_k_u_BackingField) == 0x28, "AvatarExtensions__SkillTreeNavigationEntry.m_Down_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
