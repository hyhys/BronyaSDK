#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MARBLEBATTLESEALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE985BE0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISENEMY_OFFSET UNITYSDK_OFFSET(0xE980BC0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xE985900)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_CANLAUNCH_OFFSET UNITYSDK_OFFSET(0xE97CFE0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_AFFILIATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE9844E0)
#define RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE985950)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleSealData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68936u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HasAction = 0x10u;
    static constexpr ::std::size_t kField_IsForbid = 0x11u;
    static constexpr ::std::size_t kField_TeamA = 0x12u;
    static constexpr ::std::size_t kField_IsOffField = 0x13u;
    static constexpr ::std::size_t kField_WhiteAttack = 0x14u;
    static constexpr ::std::size_t kField_MaxHp = 0x18u;
    static constexpr ::std::size_t kField_AppearanceID = 0x1Cu;
    static constexpr ::std::size_t kField_BuffCount = 0x20u;
    static constexpr ::std::size_t kField_Attack = 0x24u;
    static constexpr ::std::size_t kField_BuffId = 0x28u;
    static constexpr ::std::size_t kField_InitHp = 0x2Cu;
    static constexpr ::std::size_t kField_Hp = 0x30u;
    static constexpr ::std::size_t kField_PlayerId = 0x34u;
    static constexpr ::std::size_t kField_Level = 0x38u;
    static constexpr ::std::size_t kField_EntityId = 0x3Cu;
    static constexpr ::std::size_t kField_SealId = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE985BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnemy = 0xE980BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0xE985900u;
    static constexpr ::std::uintptr_t kRva_get_CanLaunch = 0xE97CFE0u;
    static constexpr ::std::uintptr_t kRva_get_AffiliationType = 0xE9844E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE985950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleSealData_TypeDefinitionIndex = 68936u;
#pragma pack(push, 1)
class MarbleBattleSealData : public ::Il2CppObject {
public:
    ::System::Boolean HasAction; // 0x10
    ::System::Boolean IsForbid; // 0x11
    ::System::Boolean TeamA; // 0x12
    ::System::Boolean IsOffField; // 0x13
    ::System::Int32 WhiteAttack; // 0x14
    ::System::Int32 MaxHp; // 0x18
    ::System::UInt32 AppearanceID; // 0x1C
    ::System::UInt32 BuffCount; // 0x20
    ::System::Int32 Attack; // 0x24
    ::System::UInt32 BuffId; // 0x28
    ::System::Int32 InitHp; // 0x2C
    ::System::Int32 Hp; // 0x30
    ::System::UInt32 PlayerId; // 0x34
    ::System::UInt32 Level; // 0x38
    ::System::UInt32 EntityId; // 0x3C
    ::System::UInt32 SealId; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE985BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnemy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnemy { static constexpr ::std::uintptr_t rva = 0xE980BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnemy"; using Fn = Fn_get_IsEnemy; };
    ::System::Boolean get_IsEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0xE985900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanLaunch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLaunch { static constexpr ::std::uintptr_t rva = 0xE97CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLaunch"; using Fn = Fn_get_CanLaunch; };
    ::System::Boolean get_CanLaunch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_GET_CANLAUNCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_CANLAUNCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AffiliationType = ::RPG::Client::MarbleBattleAffiliationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffiliationType { static constexpr ::std::uintptr_t rva = 0xE9844E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffiliationType"; using Fn = Fn_get_AffiliationType; };
    ::RPG::Client::MarbleBattleAffiliationType get_AffiliationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_GET_AFFILIATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleAffiliationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_AFFILIATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE985950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESEALDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleSealData) == 0x48, "MarbleBattleSealData size mismatch");
static_assert(offsetof(MarbleBattleSealData, HasAction) == 0x10, "MarbleBattleSealData.HasAction offset mismatch");
static_assert(offsetof(MarbleBattleSealData, IsForbid) == 0x11, "MarbleBattleSealData.IsForbid offset mismatch");
static_assert(offsetof(MarbleBattleSealData, TeamA) == 0x12, "MarbleBattleSealData.TeamA offset mismatch");
static_assert(offsetof(MarbleBattleSealData, IsOffField) == 0x13, "MarbleBattleSealData.IsOffField offset mismatch");
static_assert(offsetof(MarbleBattleSealData, WhiteAttack) == 0x14, "MarbleBattleSealData.WhiteAttack offset mismatch");
static_assert(offsetof(MarbleBattleSealData, MaxHp) == 0x18, "MarbleBattleSealData.MaxHp offset mismatch");
static_assert(offsetof(MarbleBattleSealData, AppearanceID) == 0x1C, "MarbleBattleSealData.AppearanceID offset mismatch");
static_assert(offsetof(MarbleBattleSealData, BuffCount) == 0x20, "MarbleBattleSealData.BuffCount offset mismatch");
static_assert(offsetof(MarbleBattleSealData, Attack) == 0x24, "MarbleBattleSealData.Attack offset mismatch");
static_assert(offsetof(MarbleBattleSealData, BuffId) == 0x28, "MarbleBattleSealData.BuffId offset mismatch");
static_assert(offsetof(MarbleBattleSealData, InitHp) == 0x2C, "MarbleBattleSealData.InitHp offset mismatch");
static_assert(offsetof(MarbleBattleSealData, Hp) == 0x30, "MarbleBattleSealData.Hp offset mismatch");
static_assert(offsetof(MarbleBattleSealData, PlayerId) == 0x34, "MarbleBattleSealData.PlayerId offset mismatch");
static_assert(offsetof(MarbleBattleSealData, Level) == 0x38, "MarbleBattleSealData.Level offset mismatch");
static_assert(offsetof(MarbleBattleSealData, EntityId) == 0x3C, "MarbleBattleSealData.EntityId offset mismatch");
static_assert(offsetof(MarbleBattleSealData, SealId) == 0x40, "MarbleBattleSealData.SealId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
