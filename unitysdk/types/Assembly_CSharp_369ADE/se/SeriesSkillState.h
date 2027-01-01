#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillConfig.h"

#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEFBC0)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEFBE0)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKEDLEVEL_OFFSET UNITYSDK_OFFSET(0xEFBF0)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_UNLOCKEDLEVEL_OFFSET UNITYSDK_OFFSET(0xEFC00)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xEFC10)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_BUFFEDAVATARSDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEFC60)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_BUFFEDAVATARSDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEFC70)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEFC80)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEFC90)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD505B20)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD505B80)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEFCB0)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0xEFCC0)
#define RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEFD20)

namespace RPG::AvatarSystem {
namespace offsets {
struct SeriesSkillState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54138u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_UnlockedLevel_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_BuffedAvatarsDisplayData_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xEFBC0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xEFBE0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedLevel = 0xEFBF0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedLevel = 0xEFC00u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xEFC10u;
    static constexpr ::std::uintptr_t kRva_get_BuffedAvatarsDisplayData = 0xEFC60u;
    static constexpr ::std::uintptr_t kRva_set_BuffedAvatarsDisplayData = 0xEFC70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEFC80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xEFC90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD505B20u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD505B80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEFCB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEFCC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEFD20u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SeriesSkillState_TypeDefinitionIndex = 54138u;
#pragma pack(push, 1)
struct SeriesSkillState {
    ::RPG::AvatarSystem::SeriesSkillConfig m_Config_k_u_BackingField; // 0x0
    ::System::UInt32 m_UnlockedLevel_k_u_BackingField; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppObject* m_BuffedAvatarsDisplayData_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Config = ::RPG::AvatarSystem::SeriesSkillConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xEFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::AvatarSystem::SeriesSkillConfig get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_CONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::SeriesSkillConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xEFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::AvatarSystem::SeriesSkillConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedLevel { static constexpr ::std::uintptr_t rva = 0xEFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedLevel"; using Fn = Fn_get_UnlockedLevel; };
    ::System::UInt32 get_UnlockedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockedLevel { static constexpr ::std::uintptr_t rva = 0xEFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedLevel"; using Fn = Fn_set_UnlockedLevel; };
    ::System::Void set_UnlockedLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_UNLOCKEDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_UNLOCKEDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xEFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffedAvatarsDisplayData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffedAvatarsDisplayData { static constexpr ::std::uintptr_t rva = 0xEFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffedAvatarsDisplayData"; using Fn = Fn_get_BuffedAvatarsDisplayData; };
    ::Il2CppObject* get_BuffedAvatarsDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_BUFFEDAVATARSDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_GET_BUFFEDAVATARSDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffedAvatarsDisplayData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffedAvatarsDisplayData { static constexpr ::std::uintptr_t rva = 0xEFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffedAvatarsDisplayData"; using Fn = Fn_set_BuffedAvatarsDisplayData; };
    ::System::Void set_BuffedAvatarsDisplayData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_BUFFEDAVATARSDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_SET_BUFFEDAVATARSDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEFC80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xEFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillState, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD505B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::AvatarSystem::SeriesSkillState a1, ::RPG::AvatarSystem::SeriesSkillState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillState, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillState, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD505B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::AvatarSystem::SeriesSkillState a1, ::RPG::AvatarSystem::SeriesSkillState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillState, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEFCB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEFCC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEFD20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::AvatarSystem::SeriesSkillState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::AvatarSystem::SeriesSkillState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SeriesSkillState) == 0xA0, "SeriesSkillState size mismatch");
static_assert(offsetof(SeriesSkillState, m_Config_k_u_BackingField) == 0x0, "SeriesSkillState.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillState, m_UnlockedLevel_k_u_BackingField) == 0x90, "SeriesSkillState.m_UnlockedLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillState, m_BuffedAvatarsDisplayData_k_u_BackingField) == 0x98, "SeriesSkillState.m_BuffedAvatarsDisplayData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
