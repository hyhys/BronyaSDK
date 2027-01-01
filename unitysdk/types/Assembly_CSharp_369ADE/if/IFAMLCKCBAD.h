#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgeLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgePlayType.h"

#define IFAMLCKCBAD_GET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define IFAMLCKCBAD_SET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define IFAMLCKCBAD_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define IFAMLCKCBAD_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define IFAMLCKCBAD_GET_BADGELEVEL_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define IFAMLCKCBAD_SET_BADGELEVEL_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define IFAMLCKCBAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x30807D0)

namespace offsets {
struct IFAMLCKCBAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78560u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_BadgeLevel_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_PlayType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PlayType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_BadgeLevel = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_BadgeLevel = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30807D0u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAMLCKCBAD_TypeDefinitionIndex = 78560u;
#pragma pack(push, 1)
struct IFAMLCKCBAD {
    ::RPG::GameCore::BadgePlayType m_PlayType_k_u_BackingField; // 0x0
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x4
    ::RPG::GameCore::BadgeLevel m_BadgeLevel_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PlayType = ::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayType"; using Fn = Fn_get_PlayType; };
    ::RPG::GameCore::BadgePlayType get_PlayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_GET_PLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_GET_PLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayType = ::System::Void (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*);
    struct Hook_set_PlayType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayType"; using Fn = Fn_set_PlayType; };
    ::System::Void set_PlayType(::RPG::GameCore::BadgePlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_SET_PLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_SET_PLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeLevel = ::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeLevel { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeLevel"; using Fn = Fn_get_BadgeLevel; };
    ::RPG::GameCore::BadgeLevel get_BadgeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_GET_BADGELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_GET_BADGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeLevel = ::System::Void (*)(void*, ::RPG::GameCore::BadgeLevel, const ::MethodInfo*);
    struct Hook_set_BadgeLevel { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeLevel"; using Fn = Fn_set_BadgeLevel; };
    ::System::Void set_BadgeLevel(::RPG::GameCore::BadgeLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_SET_BADGELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BadgeLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_SET_BADGELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30807D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::IFAMLCKCBAD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAMLCKCBAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAMLCKCBAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::IFAMLCKCBAD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAMLCKCBAD) == 0xC, "IFAMLCKCBAD size mismatch");
static_assert(offsetof(IFAMLCKCBAD, m_PlayType_k_u_BackingField) == 0x0, "IFAMLCKCBAD.m_PlayType_k_u_BackingField offset mismatch");
static_assert(offsetof(IFAMLCKCBAD, m_GroupID_k_u_BackingField) == 0x4, "IFAMLCKCBAD.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFAMLCKCBAD, m_BadgeLevel_k_u_BackingField) == 0x8, "IFAMLCKCBAD.m_BadgeLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
