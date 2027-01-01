#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDED87C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDED8730)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDED87D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDED87E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDED87F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDED8800)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleQuitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79621u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPVE_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED87C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDED8730u;
    static constexpr ::std::uintptr_t kRva_get_IsPVE = 0xDED87D0u;
    static constexpr ::std::uintptr_t kRva_set_IsPVE = 0xDED87E0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDED87F0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xDED8800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleQuitInfo_TypeDefinitionIndex = 79621u;
#pragma pack(push, 1)
class DiceCombatBattleQuitInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPVE_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatBattleQuitInfo* (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDED8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatBattleQuitInfo* Create(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleQuitInfo* (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsPVE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPVE { static constexpr ::std::uintptr_t rva = 0xDED87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPVE"; using Fn = Fn_get_IsPVE; };
    ::System::Boolean get_IsPVE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_ISPVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_ISPVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPVE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPVE { static constexpr ::std::uintptr_t rva = 0xDED87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPVE"; using Fn = Fn_set_IsPVE; };
    ::System::Void set_IsPVE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_ISPVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_ISPVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDED87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xDED8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEQUITINFO_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleQuitInfo) == 0x18, "DiceCombatBattleQuitInfo size mismatch");
static_assert(offsetof(DiceCombatBattleQuitInfo, m_StageID_k_u_BackingField) == 0x10, "DiceCombatBattleQuitInfo.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleQuitInfo, m_IsPVE_k_u_BackingField) == 0x14, "DiceCombatBattleQuitInfo.m_IsPVE_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
