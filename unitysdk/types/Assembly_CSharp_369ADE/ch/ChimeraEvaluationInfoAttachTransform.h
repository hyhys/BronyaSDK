#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERAEVALUATIONINFOATTACHTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE5100)

namespace RPG::Client {
namespace offsets {
struct ChimeraEvaluationInfoAttachTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75763u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_TalkPop = 0x20u;
    static constexpr ::std::size_t kField_Info = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE5100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationInfoAttachTransform_TypeDefinitionIndex = 75763u;
#pragma pack(push, 1)
class ChimeraEvaluationInfoAttachTransform : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* Name; // 0x18
    ::UnityEngine::RectTransform* TalkPop; // 0x20
    ::UnityEngine::RectTransform* Info; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONINFOATTACHTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONINFOATTACHTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationInfoAttachTransform) == 0x30, "ChimeraEvaluationInfoAttachTransform size mismatch");
static_assert(offsetof(ChimeraEvaluationInfoAttachTransform, Name) == 0x18, "ChimeraEvaluationInfoAttachTransform.Name offset mismatch");
static_assert(offsetof(ChimeraEvaluationInfoAttachTransform, TalkPop) == 0x20, "ChimeraEvaluationInfoAttachTransform.TalkPop offset mismatch");
static_assert(offsetof(ChimeraEvaluationInfoAttachTransform, Info) == 0x28, "ChimeraEvaluationInfoAttachTransform.Info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
