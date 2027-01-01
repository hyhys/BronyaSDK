#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOGRAILPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25BD70)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardMoveToGrailParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85515u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25BD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardMoveToGrailParams_TypeDefinitionIndex = 85515u;
#pragma pack(push, 1)
class CaseBoardMoveToGrailParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinCaseBoardMoveBaseInfo* BaseInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOGRAILPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOGRAILPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardMoveToGrailParams) == 0x18, "CaseBoardMoveToGrailParams size mismatch");
static_assert(offsetof(CaseBoardMoveToGrailParams, BaseInfo) == 0x10, "CaseBoardMoveToGrailParams.BaseInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
