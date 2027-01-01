#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWLINEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25E1B0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardShowLineParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectList = 0x10u;
    static constexpr ::std::size_t kField_TeamRelation = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_TagRatio = 0x24u;
    static constexpr ::std::size_t kField_IsShow = 0x28u;
    static constexpr ::std::size_t kField_NeedWaitFinish = 0x29u;
    static constexpr ::std::size_t kField_IsShowTag = 0x2Au;
    static constexpr ::std::size_t kField_SagAmountRatio = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25E1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardShowLineParams_TypeDefinitionIndex = 85516u;
#pragma pack(push, 1)
class CaseBoardShowLineParams : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* EffectList; // 0x10
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* TeamRelation; // 0x18
    ::System::Single Duration; // 0x20
    ::System::Single TagRatio; // 0x24
    ::System::Boolean IsShow; // 0x28
    ::System::Boolean NeedWaitFinish; // 0x29
    ::System::Boolean IsShowTag; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single SagAmountRatio; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWLINEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWLINEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardShowLineParams) == 0x30, "CaseBoardShowLineParams size mismatch");
static_assert(offsetof(CaseBoardShowLineParams, EffectList) == 0x10, "CaseBoardShowLineParams.EffectList offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, TeamRelation) == 0x18, "CaseBoardShowLineParams.TeamRelation offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, Duration) == 0x20, "CaseBoardShowLineParams.Duration offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, TagRatio) == 0x24, "CaseBoardShowLineParams.TagRatio offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, IsShow) == 0x28, "CaseBoardShowLineParams.IsShow offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, NeedWaitFinish) == 0x29, "CaseBoardShowLineParams.NeedWaitFinish offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, IsShowTag) == 0x2A, "CaseBoardShowLineParams.IsShowTag offset mismatch");
static_assert(offsetof(CaseBoardShowLineParams, SagAmountRatio) == 0x2C, "CaseBoardShowLineParams.SagAmountRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
