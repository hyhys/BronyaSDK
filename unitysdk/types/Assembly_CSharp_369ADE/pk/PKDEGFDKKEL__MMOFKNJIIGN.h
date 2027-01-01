#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooType.h"

#define PKDEGFDKKEL_MMOFKNJIIGN_CTOR_OFFSET UNITYSDK_OFFSET(0xEE260)
#define PKDEGFDKKEL_MMOFKNJIIGN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4035E0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xB540)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_HASSKILL_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x15E40)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0x191C0)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x1B890)
#define PKDEGFDKKEL_MMOFKNJIIGN_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x2B420)
#define PKDEGFDKKEL_MMOFKNJIIGN_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xEE2A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEE2F0)
#define PKDEGFDKKEL_MMOFKNJIIGN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEE300)
#define PKDEGFDKKEL_MMOFKNJIIGN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD4027A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4028A0)
#define PKDEGFDKKEL_MMOFKNJIIGN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEE320)
#define PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET UNITYSDK_OFFSET(0xEE330)
#define PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEE460)
#define PKDEGFDKKEL_MMOFKNJIIGN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xEE4A0)

namespace offsets {
struct PKDEGFDKKEL__MMOFKNJIIGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasSkill_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x24u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0x22E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4035E0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_BangbooID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_AvatarPath = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_SkillIconPath = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_HasSkill = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_set_HasSkill = 0x30EB0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x30EC0u;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_set_PowerCost = 0x30ED0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0x2B420u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xEE2A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEE2F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xEE300u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD4027A0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD4028A0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEE320u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEE330u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEE460u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xEE4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKDEGFDKKEL__MMOFKNJIIGN_TypeDefinitionIndex = 88083u;
#pragma pack(push, 1)
struct PKDEGFDKKEL__MMOFKNJIIGN {
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_AvatarPath_k_u_BackingField; // 0x8
    ::System::String* m_SkillIconPath_k_u_BackingField; // 0x10
    ::System::Boolean m_HasSkill_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::BangbooType m_Type_k_u_BackingField; // 0x1C
    ::System::UInt32 m_PowerCost_k_u_BackingField; // 0x20
    ::System::Single m_CoolDown_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PKDEGFDKKEL__MMOFKNJIIGN* StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::PKDEGFDKKEL__MMOFKNJIIGN*>(::Il2CppClass::GetStaticFieldFromIndex(PKDEGFDKKEL__MMOFKNJIIGN_TypeDefinitionIndex, 0x22E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::RPG::GameCore::BangbooType a5, ::System::UInt32 a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BangbooID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BangbooID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BangbooID"; using Fn = Fn_set_BangbooID; };
    ::System::Void set_BangbooID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_BANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_BANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::System::String* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarPath { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPath"; using Fn = Fn_set_AvatarPath; };
    ::System::Void set_AvatarPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_AVATARPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_AVATARPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::System::String* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillIconPath { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIconPath"; using Fn = Fn_set_SkillIconPath; };
    ::System::Void set_SkillIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_SKILLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_SKILLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkill { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSkill"; using Fn = Fn_get_HasSkill; };
    ::System::Boolean get_HasSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_HASSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_HASSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSkill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSkill { static constexpr ::std::uintptr_t rva = 0x30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSkill"; using Fn = Fn_set_HasSkill; };
    ::System::Void set_HasSkill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_HASSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_HASSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BangbooType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BangbooType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BangbooType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::System::UInt32 get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_POWERCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PowerCost { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerCost"; using Fn = Fn_set_PowerCost; };
    ::System::Void set_PowerCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_POWERCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_POWERCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0x2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xEE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEE2F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xEE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::PKDEGFDKKEL__MMOFKNJIIGN, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD4027A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::PKDEGFDKKEL__MMOFKNJIIGN a1, ::PKDEGFDKKEL__MMOFKNJIIGN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PKDEGFDKKEL__MMOFKNJIIGN, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::PKDEGFDKKEL__MMOFKNJIIGN, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD4028A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::PKDEGFDKKEL__MMOFKNJIIGN a1, ::PKDEGFDKKEL__MMOFKNJIIGN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PKDEGFDKKEL__MMOFKNJIIGN, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEE320u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEE330u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEE460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PKDEGFDKKEL__MMOFKNJIIGN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKDEGFDKKEL__MMOFKNJIIGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PKDEGFDKKEL__MMOFKNJIIGN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::String**, ::System::String**, ::System::Boolean*, ::RPG::GameCore::BangbooType*, ::System::UInt32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xEE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::String** a2, ::System::String** a3, ::System::Boolean* a4, ::RPG::GameCore::BangbooType* a5, ::System::UInt32* a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDEGFDKKEL_MMOFKNJIIGN_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::String**, ::System::String**, ::System::Boolean*, ::RPG::GameCore::BangbooType*, ::System::UInt32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDEGFDKKEL_MMOFKNJIIGN_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKDEGFDKKEL__MMOFKNJIIGN) == 0x28, "PKDEGFDKKEL__MMOFKNJIIGN size mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_BangbooID_k_u_BackingField) == 0x0, "PKDEGFDKKEL__MMOFKNJIIGN.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_AvatarPath_k_u_BackingField) == 0x8, "PKDEGFDKKEL__MMOFKNJIIGN.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_SkillIconPath_k_u_BackingField) == 0x10, "PKDEGFDKKEL__MMOFKNJIIGN.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_HasSkill_k_u_BackingField) == 0x18, "PKDEGFDKKEL__MMOFKNJIIGN.m_HasSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_Type_k_u_BackingField) == 0x1C, "PKDEGFDKKEL__MMOFKNJIIGN.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_PowerCost_k_u_BackingField) == 0x20, "PKDEGFDKKEL__MMOFKNJIIGN.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(PKDEGFDKKEL__MMOFKNJIIGN, m_CoolDown_k_u_BackingField) == 0x24, "PKDEGFDKKEL__MMOFKNJIIGN.m_CoolDown_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
