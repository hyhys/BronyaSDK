#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1ADDE0)
#define RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_GET_RANKSTATENAME_OFFSET UNITYSDK_OFFSET(0xE1ADDC0)
#define RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SET_RANKSTATENAME_OFFSET UNITYSDK_OFFSET(0xE1ADDD0)
#define RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SETRANSTATENAME_OFFSET UNITYSDK_OFFSET(0xE1AAEC0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRankViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66572u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankStateName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1ADDE0u;
    static constexpr ::std::uintptr_t kRva_get_RankStateName = 0xE1ADDC0u;
    static constexpr ::std::uintptr_t kRva_set_RankStateName = 0xE1ADDD0u;
    static constexpr ::std::uintptr_t kRva_SetRanStateName = 0xE1AAEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRankViewModel_TypeDefinitionIndex = 66572u;
#pragma pack(push, 1)
class ExpeditionBattleRankViewModel : public ::Il2CppObject {
public:
    ::System::String* m_RankStateName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1ADDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankStateName { static constexpr ::std::uintptr_t rva = 0xE1ADDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankStateName"; using Fn = Fn_get_RankStateName; };
    ::System::String* get_RankStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_GET_RANKSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_GET_RANKSTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankStateName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RankStateName { static constexpr ::std::uintptr_t rva = 0xE1ADDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankStateName"; using Fn = Fn_set_RankStateName; };
    ::System::Void set_RankStateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SET_RANKSTATENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SET_RANKSTATENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRanStateName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRanStateName { static constexpr ::std::uintptr_t rva = 0xE1AAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRanStateName"; using Fn = Fn_SetRanStateName; };
    ::System::Void SetRanStateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SETRANSTATENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKVIEWMODEL_SETRANSTATENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRankViewModel) == 0x18, "ExpeditionBattleRankViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleRankViewModel, m_RankStateName_k_u_BackingField) == 0x10, "ExpeditionBattleRankViewModel.m_RankStateName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
