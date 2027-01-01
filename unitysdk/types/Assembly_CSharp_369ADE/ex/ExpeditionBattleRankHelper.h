#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1ADC30)
#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_FROMSTAR_OFFSET UNITYSDK_OFFSET(0xE1A6030)
#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETSTARBYRANK_OFFSET UNITYSDK_OFFSET(0xE1AD480)
#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSORDEREDBYSTARDESCENDING_OFFSET UNITYSDK_OFFSET(0xE1AD760)
#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYINDEX_OFFSET UNITYSDK_OFFSET(0xE1ADB80)
#define RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYRANK_OFFSET UNITYSDK_OFFSET(0xE1AAE10)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRankHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RankStateNames = 0x56090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1ADC30u;
    static constexpr ::std::uintptr_t kRva_FromStar = 0xE1A6030u;
    static constexpr ::std::uintptr_t kRva_GetStarByRank = 0xE1AD480u;
    static constexpr ::std::uintptr_t kRva_GetRanksOrderedByStarDescending = 0xE1AD760u;
    static constexpr ::std::uintptr_t kRva_GetRankStateNameByIndex = 0xE1ADB80u;
    static constexpr ::std::uintptr_t kRva_GetRankStateNameByRank = 0xE1AAE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRankHelper_TypeDefinitionIndex = 66473u;
#pragma pack(push, 1)
class ExpeditionBattleRankHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ExpeditionBattleRankHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_RankStateNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleRankHelper_TypeDefinitionIndex, 0x56090u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1ADC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromStar = ::RPG::Client::ExpeditionBattleRank (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FromStar { static constexpr ::std::uintptr_t rva = 0xE1A6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromStar"; using Fn = Fn_FromStar; };
    static ::RPG::Client::ExpeditionBattleRank FromStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_FROMSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRank (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_FROMSTAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStarByRank = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStarByRank { static constexpr ::std::uintptr_t rva = 0xE1AD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarByRank"; using Fn = Fn_GetStarByRank; };
    static ::System::UInt32 GetStarByRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETSTARBYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETSTARBYRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRanksOrderedByStarDescending = ::Il2CppList<::Il2CppObject*>* (*)(const ::MethodInfo*);
    struct Hook_GetRanksOrderedByStarDescending { static constexpr ::std::uintptr_t rva = 0xE1AD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRanksOrderedByStarDescending"; using Fn = Fn_GetRanksOrderedByStarDescending; };
    static ::Il2CppList<::Il2CppObject*>* GetRanksOrderedByStarDescending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSORDEREDBYSTARDESCENDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSORDEREDBYSTARDESCENDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRankStateNameByIndex = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankStateNameByIndex { static constexpr ::std::uintptr_t rva = 0xE1ADB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankStateNameByIndex"; using Fn = Fn_GetRankStateNameByIndex; };
    static ::System::String* GetRankStateNameByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRankStateNameByRank = ::System::String* (*)(::RPG::Client::ExpeditionBattleRank, const ::MethodInfo*);
    struct Hook_GetRankStateNameByRank { static constexpr ::std::uintptr_t rva = 0xE1AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankStateNameByRank"; using Fn = Fn_GetRankStateNameByRank; };
    static ::System::String* GetRankStateNameByRank(::RPG::Client::ExpeditionBattleRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ExpeditionBattleRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLERANKHELPER_GETRANKSTATENAMEBYRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRankHelper) == 0x10, "ExpeditionBattleRankHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
