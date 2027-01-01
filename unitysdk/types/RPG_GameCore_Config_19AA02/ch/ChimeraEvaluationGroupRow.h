#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66BC50)
#define RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66BB60)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraEvaluationGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13463u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EvaluationGroupID = 0x10u;
    static constexpr ::std::size_t kField_Sort = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66BC50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationGroupRow_TypeDefinitionIndex = 13463u;
#pragma pack(push, 1)
class ChimeraEvaluationGroupRow : public ::Il2CppObject {
public:
    ::System::UInt32 EvaluationGroupID; // 0x10
    ::System::UInt32 Sort; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraEvaluationGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraEvaluationGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraEvaluationGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAEVALUATIONGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationGroupRow) == 0x18, "ChimeraEvaluationGroupRow size mismatch");
static_assert(offsetof(ChimeraEvaluationGroupRow, EvaluationGroupID) == 0x10, "ChimeraEvaluationGroupRow.EvaluationGroupID offset mismatch");
static_assert(offsetof(ChimeraEvaluationGroupRow, Sort) == 0x14, "ChimeraEvaluationGroupRow.Sort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
