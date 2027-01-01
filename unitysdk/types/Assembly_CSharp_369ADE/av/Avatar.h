#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define RPG_AVATARSYSTEM_AVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0xD5011C0)
#define RPG_AVATARSYSTEM_AVATAR_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD501160)
#define RPG_AVATARSYSTEM_AVATAR_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD501180)
#define RPG_AVATARSYSTEM_AVATAR_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD501190)
#define RPG_AVATARSYSTEM_AVATAR_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0xD5011A0)
#define RPG_AVATARSYSTEM_AVATAR_SET_PROFILE_OFFSET UNITYSDK_OFFSET(0xD5011B0)
#define RPG_AVATARSYSTEM_AVATAR_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xD501220)
#define RPG_AVATARSYSTEM_AVATAR_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xD501A20)
#define RPG_AVATARSYSTEM_AVATAR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD502170)
#define RPG_AVATARSYSTEM_AVATAR_INCREASEVERSION_OFFSET UNITYSDK_OFFSET(0xD5019C0)

namespace RPG::AvatarSystem {
namespace offsets {
struct Avatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54089u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Profile_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Components = 0x18u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5011C0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD501160u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xD501180u;
    static constexpr int kSlot_get_Version = 5;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xD501190u;
    static constexpr ::std::uintptr_t kRva_get_Profile = 0xD5011A0u;
    static constexpr int kSlot_get_Profile = 10;
    static constexpr ::std::uintptr_t kRva_set_Profile = 0xD5011B0u;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0xD501220u;
    static constexpr int kSlot_ImportProfile = 11;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xD501A20u;
    static constexpr int kSlot_ExportProfile = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD502170u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_IncreaseVersion = 0xD5019C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Avatar_TypeDefinitionIndex = 54089u;
#pragma pack(push, 1)
class Avatar : public ::Il2CppObject {
public:
    ::NNOALJAEMCG* m_Profile_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Components; // 0x18
    ::AHHNGJGLOKA m_Identifier_k_u_BackingField; // 0x20
    ::System::UInt32 m_Version_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AHHNGJGLOKA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5011C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AHHNGJGLOKA* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD501160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHNGJGLOKA CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::AHHNGJGLOKA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xD501180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xD501190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Profile = ::NNOALJAEMCG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Profile { static constexpr ::std::uintptr_t rva = 0xD5011A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Profile"; using Fn = Fn_get_Profile; };
    ::NNOALJAEMCG* get_Profile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_GET_PROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_GET_PROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NNOALJAEMCG* CallVirtual_get_Profile() {
        return ::unitysdk::invoke_virtual<::NNOALJAEMCG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Profile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_set_Profile { static constexpr ::std::uintptr_t rva = 0xD5011B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Profile"; using Fn = Fn_set_Profile; };
    ::System::Void set_Profile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_SET_PROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_SET_PROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0xD501220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xD501A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD502170u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_IncreaseVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_IncreaseVersion { static constexpr ::std::uintptr_t rva = 0xD5019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncreaseVersion"; using Fn = Fn_m_IncreaseVersion; };
    ::System::Void m_IncreaseVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATAR_INCREASEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATAR_INCREASEVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Avatar) == 0x40, "Avatar size mismatch");
static_assert(offsetof(Avatar, m_Profile_k_u_BackingField) == 0x10, "Avatar.m_Profile_k_u_BackingField offset mismatch");
static_assert(offsetof(Avatar, m_Components) == 0x18, "Avatar.m_Components offset mismatch");
static_assert(offsetof(Avatar, m_Identifier_k_u_BackingField) == 0x20, "Avatar.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(Avatar, m_Version_k_u_BackingField) == 0x38, "Avatar.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
