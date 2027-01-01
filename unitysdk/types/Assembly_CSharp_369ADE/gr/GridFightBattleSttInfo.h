#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE404780)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE403470)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_GET_DAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE404760)
#define RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SET_DAMAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE404770)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleSttInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageStatistics_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE404780u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE403470u;
    static constexpr ::std::uintptr_t kRva_get_DamageStatistics = 0xE404760u;
    static constexpr ::std::uintptr_t kRva_set_DamageStatistics = 0xE404770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleSttInfo_TypeDefinitionIndex = 67047u;
#pragma pack(push, 1)
class GridFightBattleSttInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightBattleSttInfo__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* m_DamageStatistics_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE404780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE403470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BHBAILHMCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBAILHMCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageStatistics = ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageStatistics { static constexpr ::std::uintptr_t rva = 0xE404760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageStatistics"; using Fn = Fn_get_DamageStatistics; };
    ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* get_DamageStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_GET_DAMAGESTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_GET_DAMAGESTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageStatistics = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>*, const ::MethodInfo*);
    struct Hook_set_DamageStatistics { static constexpr ::std::uintptr_t rva = 0xE404770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageStatistics"; using Fn = Fn_set_DamageStatistics; };
    ::System::Void set_DamageStatistics(::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SET_DAMAGESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDamageStatisticInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLESTTINFO_SET_DAMAGESTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleSttInfo) == 0x18, "GridFightBattleSttInfo size mismatch");
static_assert(offsetof(GridFightBattleSttInfo, m_DamageStatistics_k_u_BackingField) == 0x10, "GridFightBattleSttInfo.m_DamageStatistics_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
