#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define BLHIMGKDACJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCADFF30)
#define BLHIMGKDACJ_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xCADFE20)
#define BLHIMGKDACJ_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xCADFE30)
#define BLHIMGKDACJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xCADFE40)

namespace offsets {
struct BLHIMGKDACJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCADFF30u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xCADFE20u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xCADFE30u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xCADFE40u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLHIMGKDACJ_TypeDefinitionIndex = 49977u;
#pragma pack(push, 1)
class BLHIMGKDACJ : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCADFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHIMGKDACJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHIMGKDACJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xCADFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHIMGKDACJ_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHIMGKDACJ_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xCADFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHIMGKDACJ_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHIMGKDACJ_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xCADFE40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHIMGKDACJ_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHIMGKDACJ_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLHIMGKDACJ) == 0x18, "BLHIMGKDACJ size mismatch");
static_assert(offsetof(BLHIMGKDACJ, m_CharacterUniqueName_k_u_BackingField) == 0x10, "BLHIMGKDACJ.m_CharacterUniqueName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
