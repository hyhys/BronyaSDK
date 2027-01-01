#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROUNDSETTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4956A0)
#define RPG_CLIENT_ROUNDSETTLEINFO_GET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xF4959E0)
#define RPG_CLIENT_ROUNDSETTLEINFO_SET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xF4959F0)
#define RPG_CLIENT_ROUNDSETTLEINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF495A00)
#define RPG_CLIENT_ROUNDSETTLEINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF495A10)
#define RPG_CLIENT_ROUNDSETTLEINFO_GET_HP_OFFSET UNITYSDK_OFFSET(0xF495A20)
#define RPG_CLIENT_ROUNDSETTLEINFO_SET_HP_OFFSET UNITYSDK_OFFSET(0xF495A30)
#define RPG_CLIENT_ROUNDSETTLEINFO_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF495A40)
#define RPG_CLIENT_ROUNDSETTLEINFO_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF495A50)
#define RPG_CLIENT_ROUNDSETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xF495A60)
#define RPG_CLIENT_ROUNDSETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xF495A70)

namespace RPG::Client {
namespace offsets {
struct RoundSettleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64001u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoliderDamageInfos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Hp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CoinCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4956A0u;
    static constexpr ::std::uintptr_t kRva_get_CoinCount = 0xF4959E0u;
    static constexpr ::std::uintptr_t kRva_set_CoinCount = 0xF4959F0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xF495A00u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xF495A10u;
    static constexpr ::std::uintptr_t kRva_get_Hp = 0xF495A20u;
    static constexpr ::std::uintptr_t kRva_set_Hp = 0xF495A30u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xF495A40u;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0xF495A50u;
    static constexpr ::std::uintptr_t kRva_get_SoliderDamageInfos = 0xF495A60u;
    static constexpr ::std::uintptr_t kRva_set_SoliderDamageInfos = 0xF495A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoundSettleInfo_TypeDefinitionIndex = 64001u;
#pragma pack(push, 1)
class RoundSettleInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RoundSettleInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* m_SoliderDamageInfos_k_u_BackingField; // 0x10
    ::System::UInt32 m_Hp_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxHp_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_CoinCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HFNMKEDPFJH*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HFNMKEDPFJH* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFNMKEDPFJH*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CoinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCount { static constexpr ::std::uintptr_t rva = 0xF4959E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinCount"; using Fn = Fn_get_CoinCount; };
    ::System::UInt32 get_CoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_GET_COINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_GET_COINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinCount { static constexpr ::std::uintptr_t rva = 0xF4959F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinCount"; using Fn = Fn_set_CoinCount; };
    ::System::Void set_CoinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_SET_COINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_SET_COINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xF495A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xF495A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hp { static constexpr ::std::uintptr_t rva = 0xF495A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hp"; using Fn = Fn_get_Hp; };
    ::System::UInt32 get_Hp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Hp { static constexpr ::std::uintptr_t rva = 0xF495A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hp"; using Fn = Fn_set_Hp; };
    ::System::Void set_Hp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xF495A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::UInt32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0xF495A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoliderDamageInfos = ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoliderDamageInfos { static constexpr ::std::uintptr_t rva = 0xF495A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoliderDamageInfos"; using Fn = Fn_get_SoliderDamageInfos; };
    ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* get_SoliderDamageInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_GET_SOLIDERDAMAGEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoliderDamageInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>*, const ::MethodInfo*);
    struct Hook_set_SoliderDamageInfos { static constexpr ::std::uintptr_t rva = 0xF495A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoliderDamageInfos"; using Fn = Fn_set_SoliderDamageInfos; };
    ::System::Void set_SoliderDamageInfos(::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROUNDSETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingDamageSettleInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROUNDSETTLEINFO_SET_SOLIDERDAMAGEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoundSettleInfo) == 0x28, "RoundSettleInfo size mismatch");
static_assert(offsetof(RoundSettleInfo, m_SoliderDamageInfos_k_u_BackingField) == 0x10, "RoundSettleInfo.m_SoliderDamageInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(RoundSettleInfo, m_Hp_k_u_BackingField) == 0x18, "RoundSettleInfo.m_Hp_k_u_BackingField offset mismatch");
static_assert(offsetof(RoundSettleInfo, m_MaxHp_k_u_BackingField) == 0x1C, "RoundSettleInfo.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(RoundSettleInfo, m_IsWin_k_u_BackingField) == 0x20, "RoundSettleInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(RoundSettleInfo, m_CoinCount_k_u_BackingField) == 0x24, "RoundSettleInfo.m_CoinCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
