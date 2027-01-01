#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define DEKBOIPIBHM_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFE760)
#define DEKBOIPIBHM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDFE6D0)

namespace offsets {
struct DEKBOIPIBHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50667u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x10u;
    static constexpr ::std::size_t kField_EELKIDELOCC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFE760u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDFE6D0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEKBOIPIBHM_TypeDefinitionIndex = 50667u;
#pragma pack(push, 1)
class DEKBOIPIBHM : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::Client::MonoEmoBlendShapesController* JIIKAEMELPJ; // 0x10
    ::System::Single EELKIDELOCC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKBOIPIBHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKBOIPIBHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDFE6D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKBOIPIBHM_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKBOIPIBHM_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEKBOIPIBHM) == 0x20, "DEKBOIPIBHM size mismatch");
static_assert(offsetof(DEKBOIPIBHM, JIIKAEMELPJ) == 0x10, "DEKBOIPIBHM.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(DEKBOIPIBHM, EELKIDELOCC) == 0x18, "DEKBOIPIBHM.EELKIDELOCC offset mismatch");
UNITYSDK_DIAG_POP
