#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PUZZLEANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4E0D0)
#define RPG_GAMECORE_PUZZLEANIMATORPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4DF00)

namespace RPG::GameCore {
namespace offsets {
struct PuzzleAnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23278u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorPath = 0x10u;
    static constexpr ::std::size_t kField_ParamName = 0x18u;
    static constexpr ::std::size_t kField_ParamType = 0x20u;
    static constexpr ::std::size_t kField_ParamValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4E0D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4DF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleAnimatorParam_TypeDefinitionIndex = 23278u;
#pragma pack(push, 1)
class PuzzleAnimatorParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AnimatorPath; // 0x10
    ::System::String* ParamName; // 0x18
    ::RPG::GameCore::AnimatorParameterType ParamType; // 0x20
    ::System::Single ParamValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUZZLEANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUZZLEANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleAnimatorParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PuzzleAnimatorParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUZZLEANIMATORPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleAnimatorParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUZZLEANIMATORPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleAnimatorParam) == 0x28, "PuzzleAnimatorParam size mismatch");
static_assert(offsetof(PuzzleAnimatorParam, AnimatorPath) == 0x10, "PuzzleAnimatorParam.AnimatorPath offset mismatch");
static_assert(offsetof(PuzzleAnimatorParam, ParamName) == 0x18, "PuzzleAnimatorParam.ParamName offset mismatch");
static_assert(offsetof(PuzzleAnimatorParam, ParamType) == 0x20, "PuzzleAnimatorParam.ParamType offset mismatch");
static_assert(offsetof(PuzzleAnimatorParam, ParamValue) == 0x24, "PuzzleAnimatorParam.ParamValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
