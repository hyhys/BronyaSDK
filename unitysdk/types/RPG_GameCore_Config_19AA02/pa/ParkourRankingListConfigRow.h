#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B3C10)
#define RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B39F0)

namespace RPG::GameCore {
namespace offsets {
struct ParkourRankingListConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12526u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelBestRecordList = 0x10u;
    static constexpr ::std::size_t kField_NPCIconPath = 0x18u;
    static constexpr ::std::size_t kField_RailBallID = 0x20u;
    static constexpr ::std::size_t kField_NPCName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B3C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B39F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourRankingListConfigRow_TypeDefinitionIndex = 12526u;
#pragma pack(push, 1)
class ParkourRankingListConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::CIFJBKHOIDF*>* LevelBestRecordList; // 0x10
    ::System::String* NPCIconPath; // 0x18
    ::System::UInt32 RailBallID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID NPCName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRankingListConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParkourRankingListConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourRankingListConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURRANKINGLISTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourRankingListConfigRow) == 0x38, "ParkourRankingListConfigRow size mismatch");
static_assert(offsetof(ParkourRankingListConfigRow, LevelBestRecordList) == 0x10, "ParkourRankingListConfigRow.LevelBestRecordList offset mismatch");
static_assert(offsetof(ParkourRankingListConfigRow, NPCIconPath) == 0x18, "ParkourRankingListConfigRow.NPCIconPath offset mismatch");
static_assert(offsetof(ParkourRankingListConfigRow, RailBallID) == 0x20, "ParkourRankingListConfigRow.RailBallID offset mismatch");
static_assert(offsetof(ParkourRankingListConfigRow, NPCName) == 0x28, "ParkourRankingListConfigRow.NPCName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
