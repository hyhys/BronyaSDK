#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueAdventureGameplayType.h"

#define HPLHPBMJHGD_CTOR_OFFSET UNITYSDK_OFFSET(0x178A0080)
#define HPLHPBMJHGD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x178A00A0)
#define HPLHPBMJHGD_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x178A00C0)
#define HPLHPBMJHGD_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x178A00E0)
#define HPLHPBMJHGD_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x178A0100)
#define HPLHPBMJHGD_GET_ADVENTURETYPE_OFFSET UNITYSDK_OFFSET(0x178B9560)
#define HPLHPBMJHGD_SET_ADVENTURETYPE_OFFSET UNITYSDK_OFFSET(0x178B9570)
#define HPLHPBMJHGD_GET_PARAMGROUPID_OFFSET UNITYSDK_OFFSET(0x178B9580)
#define HPLHPBMJHGD_SET_PARAMGROUPID_OFFSET UNITYSDK_OFFSET(0x178B9590)

namespace offsets {
struct HPLHPBMJHGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdventureType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ParamGroupID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A0080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x178A00A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x178A00C0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x178A00E0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x178A0100u;
    static constexpr ::std::uintptr_t kRva_get_AdventureType = 0x178B9560u;
    static constexpr ::std::uintptr_t kRva_set_AdventureType = 0x178B9570u;
    static constexpr ::std::uintptr_t kRva_get_ParamGroupID = 0x178B9580u;
    static constexpr ::std::uintptr_t kRva_set_ParamGroupID = 0x178B9590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLHPBMJHGD_TypeDefinitionIndex = 70306u;
#pragma pack(push, 1)
class HPLHPBMJHGD : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueAdventureGameplayType m_AdventureType_k_u_BackingField; // 0x10
    ::System::UInt32 m_ParamGroupID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAdventureRoomRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueDLCAdventureRoomRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAdventureRoomRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x178A00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::RogueAdventureRoomRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournAdventureRoomRow*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x178A00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::RogueTournAdventureRoomRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournAdventureRoomRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::GameCore::RogueArcadeConfigRow*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x178A00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::GameCore::RogueArcadeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueArcadeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicAdventureRoomRow*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x178A0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::RPG::GameCore::RogueMagicAdventureRoomRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicAdventureRoomRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventureType = ::RPG::GameCore::RogueAdventureGameplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureType { static constexpr ::std::uintptr_t rva = 0x178B9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureType"; using Fn = Fn_get_AdventureType; };
    ::RPG::GameCore::RogueAdventureGameplayType get_AdventureType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_GET_ADVENTURETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAdventureGameplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_GET_ADVENTURETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventureType = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureGameplayType, const ::MethodInfo*);
    struct Hook_set_AdventureType { static constexpr ::std::uintptr_t rva = 0x178B9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventureType"; using Fn = Fn_set_AdventureType; };
    ::System::Void set_AdventureType(::RPG::GameCore::RogueAdventureGameplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_SET_ADVENTURETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureGameplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_SET_ADVENTURETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamGroupID { static constexpr ::std::uintptr_t rva = 0x178B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamGroupID"; using Fn = Fn_get_ParamGroupID; };
    ::System::UInt32 get_ParamGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_GET_PARAMGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_GET_PARAMGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParamGroupID { static constexpr ::std::uintptr_t rva = 0x178B9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamGroupID"; using Fn = Fn_set_ParamGroupID; };
    ::System::Void set_ParamGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLHPBMJHGD_SET_PARAMGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLHPBMJHGD_SET_PARAMGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLHPBMJHGD) == 0x18, "HPLHPBMJHGD size mismatch");
static_assert(offsetof(HPLHPBMJHGD, m_AdventureType_k_u_BackingField) == 0x10, "HPLHPBMJHGD.m_AdventureType_k_u_BackingField offset mismatch");
static_assert(offsetof(HPLHPBMJHGD, m_ParamGroupID_k_u_BackingField) == 0x14, "HPLHPBMJHGD.m_ParamGroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
