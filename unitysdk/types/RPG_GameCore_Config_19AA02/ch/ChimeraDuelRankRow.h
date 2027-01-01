#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELRANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F667BA0)
#define RPG_GAMECORE_CHIMERADUELRANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F667500)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11478u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankIconPath = 0x10u;
    static constexpr ::std::size_t kField_RankIconPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_RankName = 0x20u;
    static constexpr ::std::size_t kField_RankLevel = 0x30u;
    static constexpr ::std::size_t kField_RankMinScore = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F667BA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F667500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRankRow_TypeDefinitionIndex = 11478u;
#pragma pack(push, 1)
class ChimeraDuelRankRow : public ::Il2CppObject {
public:
    ::System::String* RankIconPath; // 0x10
    ::System::String* RankIconPrefabPath; // 0x18
    ::RPG::Client::TextID RankName; // 0x20
    ::System::UInt32 RankLevel; // 0x30
    ::System::UInt32 RankMinScore; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F667BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F667500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRankRow) == 0x38, "ChimeraDuelRankRow size mismatch");
static_assert(offsetof(ChimeraDuelRankRow, RankIconPath) == 0x10, "ChimeraDuelRankRow.RankIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelRankRow, RankIconPrefabPath) == 0x18, "ChimeraDuelRankRow.RankIconPrefabPath offset mismatch");
static_assert(offsetof(ChimeraDuelRankRow, RankName) == 0x20, "ChimeraDuelRankRow.RankName offset mismatch");
static_assert(offsetof(ChimeraDuelRankRow, RankLevel) == 0x30, "ChimeraDuelRankRow.RankLevel offset mismatch");
static_assert(offsetof(ChimeraDuelRankRow, RankMinScore) == 0x34, "ChimeraDuelRankRow.RankMinScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
