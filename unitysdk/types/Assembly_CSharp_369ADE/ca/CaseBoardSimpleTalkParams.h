#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSIMPLETALKPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F530)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardSimpleTalkParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85517u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnComplete = 0x10u;
    static constexpr ::std::size_t kField_TalkDatas = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardSimpleTalkParams_TypeDefinitionIndex = 85517u;
#pragma pack(push, 1)
class CaseBoardSimpleTalkParams : public ::Il2CppObject {
public:
    ::System::Action* OnComplete; // 0x10
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardSimpleTalkData*>* TalkDatas; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSIMPLETALKPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSIMPLETALKPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardSimpleTalkParams) == 0x20, "CaseBoardSimpleTalkParams size mismatch");
static_assert(offsetof(CaseBoardSimpleTalkParams, OnComplete) == 0x10, "CaseBoardSimpleTalkParams.OnComplete offset mismatch");
static_assert(offsetof(CaseBoardSimpleTalkParams, TalkDatas) == 0x18, "CaseBoardSimpleTalkParams.TalkDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
