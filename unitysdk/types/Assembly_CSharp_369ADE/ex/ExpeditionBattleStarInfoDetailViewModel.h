#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B2720)
#define RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_RANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B26E0)
#define RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_RANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B26F0)
#define RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B2700)
#define RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B2710)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleStarInfoDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66582u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankViewModel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StarCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B2720u;
    static constexpr ::std::uintptr_t kRva_get_RankViewModel = 0xE1B26E0u;
    static constexpr ::std::uintptr_t kRva_set_RankViewModel = 0xE1B26F0u;
    static constexpr ::std::uintptr_t kRva_get_StarCount = 0xE1B2700u;
    static constexpr ::std::uintptr_t kRva_set_StarCount = 0xE1B2710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleStarInfoDetailViewModel_TypeDefinitionIndex = 66582u;
#pragma pack(push, 1)
class ExpeditionBattleStarInfoDetailViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleRankViewModel* m_RankViewModel_k_u_BackingField; // 0x10
    ::System::UInt32 m_StarCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankViewModel = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankViewModel"; using Fn = Fn_get_RankViewModel; };
    ::RPG::Client::ExpeditionBattleRankViewModel* get_RankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_RANKVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_RANKVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankViewModel = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*);
    struct Hook_set_RankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankViewModel"; using Fn = Fn_set_RankViewModel; };
    ::System::Void set_RankViewModel(::RPG::Client::ExpeditionBattleRankViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_RANKVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_RANKVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCount { static constexpr ::std::uintptr_t rva = 0xE1B2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCount"; using Fn = Fn_get_StarCount; };
    ::System::UInt32 get_StarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_STARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_GET_STARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarCount { static constexpr ::std::uintptr_t rva = 0xE1B2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarCount"; using Fn = Fn_set_StarCount; };
    ::System::Void set_StarCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_STARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTARINFODETAILVIEWMODEL_SET_STARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleStarInfoDetailViewModel) == 0x20, "ExpeditionBattleStarInfoDetailViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleStarInfoDetailViewModel, m_RankViewModel_k_u_BackingField) == 0x10, "ExpeditionBattleStarInfoDetailViewModel.m_RankViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleStarInfoDetailViewModel, m_StarCount_k_u_BackingField) == 0x18, "ExpeditionBattleStarInfoDetailViewModel.m_StarCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
