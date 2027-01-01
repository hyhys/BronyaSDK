#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWGRAILPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25DC50)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardShowGrailParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Grail = 0x10u;
    static constexpr ::std::size_t kField_EffectList = 0x18u;
    static constexpr ::std::size_t kField_NeedWaitFinish = 0x20u;
    static constexpr ::std::size_t kField_IsShow = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25DC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardShowGrailParams_TypeDefinitionIndex = 85512u;
#pragma pack(push, 1)
class CaseBoardShowGrailParams : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::CaseBoard::GrailViewModel* Grail; // 0x10
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* EffectList; // 0x18
    ::System::Boolean NeedWaitFinish; // 0x20
    ::System::Boolean IsShow; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWGRAILPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWGRAILPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardShowGrailParams) == 0x28, "CaseBoardShowGrailParams size mismatch");
static_assert(offsetof(CaseBoardShowGrailParams, Grail) == 0x10, "CaseBoardShowGrailParams.Grail offset mismatch");
static_assert(offsetof(CaseBoardShowGrailParams, EffectList) == 0x18, "CaseBoardShowGrailParams.EffectList offset mismatch");
static_assert(offsetof(CaseBoardShowGrailParams, NeedWaitFinish) == 0x20, "CaseBoardShowGrailParams.NeedWaitFinish offset mismatch");
static_assert(offsetof(CaseBoardShowGrailParams, IsShow) == 0x21, "CaseBoardShowGrailParams.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
