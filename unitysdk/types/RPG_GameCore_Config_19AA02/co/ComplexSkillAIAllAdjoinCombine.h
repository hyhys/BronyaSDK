#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIListCombineType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69E950)
#define RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69E910)
#define RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F69E960)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIAllAdjoinCombine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16070u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdjoinCount = 0x10u;
    static constexpr ::std::size_t kField_Evaluator = 0x18u;
    static constexpr ::std::size_t kField_ListCombineType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69E950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69E910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F69E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIAllAdjoinCombine_TypeDefinitionIndex = 16070u;
#pragma pack(push, 1)
class ComplexSkillAIAllAdjoinCombine : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Int32 AdjoinCount; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ComplexSkillAISource* Evaluator; // 0x18
    ::RPG::GameCore::ComplexSkillAIListCombineType ListCombineType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F69E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIAllAdjoinCombine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIALLADJOINCOMBINE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIAllAdjoinCombine) == 0x28, "ComplexSkillAIAllAdjoinCombine size mismatch");
static_assert(offsetof(ComplexSkillAIAllAdjoinCombine, AdjoinCount) == 0x10, "ComplexSkillAIAllAdjoinCombine.AdjoinCount offset mismatch");
static_assert(offsetof(ComplexSkillAIAllAdjoinCombine, Evaluator) == 0x18, "ComplexSkillAIAllAdjoinCombine.Evaluator offset mismatch");
static_assert(offsetof(ComplexSkillAIAllAdjoinCombine, ListCombineType) == 0x20, "ComplexSkillAIAllAdjoinCombine.ListCombineType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
