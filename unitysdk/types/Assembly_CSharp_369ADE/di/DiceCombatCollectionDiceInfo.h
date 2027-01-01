#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDA870)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xDEDAA10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xDEDAA20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xDEDAA30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_SET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xDEDAA40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDEDAA50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDEDAA60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0xDEDAB10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_DICEINFO_OFFSET UNITYSDK_OFFSET(0xDEDAB60)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCollectionDiceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79641u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerDiceInfo = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ConfigDiceInfo = 0x20u;
    static constexpr ::std::size_t kField_m_IsRecommend_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Available_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDA870u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDEDAA10u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0xDEDAA20u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xDEDAA30u;
    static constexpr ::std::uintptr_t kRva_set_IsRecommend = 0xDEDAA40u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDEDAA50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDEDAA60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTime = 0xDEDAB10u;
    static constexpr ::std::uintptr_t kRva_get_DiceInfo = 0xDEDAB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCollectionDiceInfo_TypeDefinitionIndex = 79641u;
#pragma pack(push, 1)
class DiceCombatCollectionDiceInfo : public ::Il2CppObject {
public:
    ::IPABEFHCBLD* m_PlayerDiceInfo; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::RPG::Client::DiceCombatDiceConfigData* m_ConfigDiceInfo; // 0x20
    ::System::Boolean m_IsRecommend_k_u_BackingField; // 0x28
    ::System::Boolean m_Available_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDEDAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Available = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0xDEDAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Boolean get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xDEDAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecommend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecommend { static constexpr ::std::uintptr_t rva = 0xDEDAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecommend"; using Fn = Fn_set_IsRecommend; };
    ::System::Void set_IsRecommend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_SET_ISRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_SET_ISRECOMMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDEDAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDEDAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTime { static constexpr ::std::uintptr_t rva = 0xDEDAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTime"; using Fn = Fn_get_UnlockTime; };
    ::System::Int64 get_UnlockTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_UNLOCKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_UNLOCKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceInfo = ::RPG::Client::DiceCombatDiceConfigData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceInfo { static constexpr ::std::uintptr_t rva = 0xDEDAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceInfo"; using Fn = Fn_get_DiceInfo; };
    ::RPG::Client::DiceCombatDiceConfigData* get_DiceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_DICEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatDiceConfigData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONDICEINFO_GET_DICEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCollectionDiceInfo) == 0x30, "DiceCombatCollectionDiceInfo size mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_PlayerDiceInfo) == 0x10, "DiceCombatCollectionDiceInfo.m_PlayerDiceInfo offset mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_IconPath_k_u_BackingField) == 0x18, "DiceCombatCollectionDiceInfo.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_ConfigDiceInfo) == 0x20, "DiceCombatCollectionDiceInfo.m_ConfigDiceInfo offset mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_IsRecommend_k_u_BackingField) == 0x28, "DiceCombatCollectionDiceInfo.m_IsRecommend_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_Available_k_u_BackingField) == 0x29, "DiceCombatCollectionDiceInfo.m_Available_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCollectionDiceInfo, m_ID_k_u_BackingField) == 0x2C, "DiceCombatCollectionDiceInfo.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
