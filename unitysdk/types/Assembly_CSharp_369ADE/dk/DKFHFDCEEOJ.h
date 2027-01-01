#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define DKFHFDCEEOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1104F550)
#define DKFHFDCEEOJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1104F440)

namespace offsets {
struct DKFHFDCEEOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50157u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x10u;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x18u;
    static constexpr ::std::size_t kField_JIHLNPHKEEP = 0x20u;
    static constexpr ::std::size_t kField_BIKLAFLEIOC = 0x24u;
    static constexpr ::std::size_t kField_BMANOLMNHBK = 0x28u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104F550u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x1104F440u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFHFDCEEOJ_TypeDefinitionIndex = 50157u;
#pragma pack(push, 1)
class DKFHFDCEEOJ : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* PODFJDMHFMK; // 0x10
    ::System::String* BJCBMNHOAGO; // 0x18
    ::System::Single JIHLNPHKEEP; // 0x20
    ::System::Int32 BIKLAFLEIOC; // 0x24
    ::System::Boolean BMANOLMNHBK; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single CCAOGMEFNLB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFHFDCEEOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFHFDCEEOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x1104F440u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFHFDCEEOJ_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFHFDCEEOJ_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFHFDCEEOJ) == 0x30, "DKFHFDCEEOJ size mismatch");
static_assert(offsetof(DKFHFDCEEOJ, PODFJDMHFMK) == 0x10, "DKFHFDCEEOJ.PODFJDMHFMK offset mismatch");
static_assert(offsetof(DKFHFDCEEOJ, BJCBMNHOAGO) == 0x18, "DKFHFDCEEOJ.BJCBMNHOAGO offset mismatch");
static_assert(offsetof(DKFHFDCEEOJ, JIHLNPHKEEP) == 0x20, "DKFHFDCEEOJ.JIHLNPHKEEP offset mismatch");
static_assert(offsetof(DKFHFDCEEOJ, BIKLAFLEIOC) == 0x24, "DKFHFDCEEOJ.BIKLAFLEIOC offset mismatch");
static_assert(offsetof(DKFHFDCEEOJ, BMANOLMNHBK) == 0x28, "DKFHFDCEEOJ.BMANOLMNHBK offset mismatch");
static_assert(offsetof(DKFHFDCEEOJ, CCAOGMEFNLB) == 0x2C, "DKFHFDCEEOJ.CCAOGMEFNLB offset mismatch");
UNITYSDK_DIAG_POP
