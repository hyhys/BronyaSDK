#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define BBLADJPMCAC_CTOR_OFFSET UNITYSDK_OFFSET(0x17976080)
#define BBLADJPMCAC_IPKIPDHJDNI_OFFSET UNITYSDK_OFFSET(0x17975DD0)
#define BBLADJPMCAC_AGMNIALOCIC_OFFSET UNITYSDK_OFFSET(0x17975E20)
#define BBLADJPMCAC_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x17976020)

namespace offsets {
struct BBLADJPMCAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49795u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELNJIEFDPLO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17976080u;
    static constexpr ::std::uintptr_t kRva_IPKIPDHJDNI = 0x17975DD0u;
    static constexpr ::std::uintptr_t kRva_AGMNIALOCIC = 0x17975E20u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x17976020u;
    static constexpr int kSlot_OnGraphStart = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBLADJPMCAC_TypeDefinitionIndex = 49795u;
#pragma pack(push, 1)
class BBLADJPMCAC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Il2CppList<::System::String*>* ELNJIEFDPLO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17976080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLADJPMCAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLADJPMCAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPKIPDHJDNI = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_IPKIPDHJDNI { static constexpr ::std::uintptr_t rva = 0x17975DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKIPDHJDNI"; using Fn = Fn_IPKIPDHJDNI; };
    ::System::Void IPKIPDHJDNI(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLADJPMCAC_IPKIPDHJDNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLADJPMCAC_IPKIPDHJDNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGMNIALOCIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGMNIALOCIC { static constexpr ::std::uintptr_t rva = 0x17975E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMNIALOCIC"; using Fn = Fn_AGMNIALOCIC; };
    ::System::Void AGMNIALOCIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLADJPMCAC_AGMNIALOCIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLADJPMCAC_AGMNIALOCIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x17976020u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLADJPMCAC_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLADJPMCAC_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBLADJPMCAC) == 0x18, "BBLADJPMCAC size mismatch");
static_assert(offsetof(BBLADJPMCAC, ELNJIEFDPLO) == 0x10, "BBLADJPMCAC.ELNJIEFDPLO offset mismatch");
UNITYSDK_DIAG_POP
