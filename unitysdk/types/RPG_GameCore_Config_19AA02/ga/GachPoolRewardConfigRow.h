#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F799770)
#define RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7993A0)

namespace RPG::GameCore {
namespace offsets {
struct GachPoolRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15150u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_ActivityID = 0x20u;
    static constexpr ::std::size_t kField_QuestID = 0x24u;
    static constexpr ::std::size_t kField_Tips = 0x28u;
    static constexpr ::std::size_t kField_Bubble = 0x38u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x58u;
    static constexpr ::std::size_t kField_GachaID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F799770u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7993A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachPoolRewardConfigRow_TypeDefinitionIndex = 15150u;
#pragma pack(push, 1)
class GachPoolRewardConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Title; // 0x10
    ::System::UInt32 ActivityID; // 0x20
    ::System::UInt32 QuestID; // 0x24
    ::RPG::Client::TextID Tips; // 0x28
    ::RPG::Client::TextID Bubble; // 0x38
    ::RPG::Client::TextID Desc; // 0x48
    ::System::UInt32 ID; // 0x58
    ::System::UInt32 GachaID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F799770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachPoolRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7993A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachPoolRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachPoolRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHPOOLREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachPoolRewardConfigRow) == 0x60, "GachPoolRewardConfigRow size mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, Title) == 0x10, "GachPoolRewardConfigRow.Title offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, ActivityID) == 0x20, "GachPoolRewardConfigRow.ActivityID offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, QuestID) == 0x24, "GachPoolRewardConfigRow.QuestID offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, Tips) == 0x28, "GachPoolRewardConfigRow.Tips offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, Bubble) == 0x38, "GachPoolRewardConfigRow.Bubble offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, Desc) == 0x48, "GachPoolRewardConfigRow.Desc offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, ID) == 0x58, "GachPoolRewardConfigRow.ID offset mismatch");
static_assert(offsetof(GachPoolRewardConfigRow, GachaID) == 0x5C, "GachPoolRewardConfigRow.GachaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
