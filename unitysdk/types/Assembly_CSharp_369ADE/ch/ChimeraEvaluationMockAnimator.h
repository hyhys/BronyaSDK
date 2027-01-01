#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CA5C0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0CA5D0)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_LIKECHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CA390)
#define RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_UNLIKECHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CA4F0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEvaluationMockAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83086u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraAnimator = 0x18u;
    static constexpr ::std::uint32_t kStatic_DICPICIGDKO = 0x110A0u;
    static constexpr ::std::uint32_t kStatic_FLDGLNNLAFK = 0x110A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CA5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0CA5D0u;
    static constexpr ::std::uintptr_t kRva_LikeChimera = 0xF0CA390u;
    static constexpr ::std::uintptr_t kRva_UnlikeChimera = 0xF0CA4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationMockAnimator_TypeDefinitionIndex = 83086u;
#pragma pack(push, 1)
class ChimeraEvaluationMockAnimator : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* ChimeraAnimator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DICPICIGDKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraEvaluationMockAnimator_TypeDefinitionIndex, 0x110A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FLDGLNNLAFK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraEvaluationMockAnimator_TypeDefinitionIndex, 0x110A4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0CA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LikeChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LikeChimera { static constexpr ::std::uintptr_t rva = 0xF0CA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LikeChimera"; using Fn = Fn_LikeChimera; };
    ::System::Void LikeChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_LIKECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_LIKECHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlikeChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlikeChimera { static constexpr ::std::uintptr_t rva = 0xF0CA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlikeChimera"; using Fn = Fn_UnlikeChimera; };
    ::System::Void UnlikeChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_UNLIKECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAEVALUATIONMOCKANIMATOR_UNLIKECHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationMockAnimator) == 0x20, "ChimeraEvaluationMockAnimator size mismatch");
static_assert(offsetof(ChimeraEvaluationMockAnimator, ChimeraAnimator) == 0x18, "ChimeraEvaluationMockAnimator.ChimeraAnimator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
