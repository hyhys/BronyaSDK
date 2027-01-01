#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDLANOHKANB_CTOR_OFFSET UNITYSDK_OFFSET(0x1742B590)
#define GDLANOHKANB_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1742ABF0)
#define GDLANOHKANB_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1742ADE0)
#define GDLANOHKANB_GAPPEFMDBAO_OFFSET UNITYSDK_OFFSET(0x1742AFB0)
#define GDLANOHKANB_OJNEOHIDMEE_OFFSET UNITYSDK_OFFSET(0x1742AE40)
#define GDLANOHKANB_OGJDJNFMMPA_OFFSET UNITYSDK_OFFSET(0x1742B040)
#define GDLANOHKANB_KJCBFMEPOOA_OFFSET UNITYSDK_OFFSET(0x1742B380)
#define GDLANOHKANB_OKOIMEGPMFM_OFFSET UNITYSDK_OFFSET(0x1742B230)

namespace offsets {
struct GDLANOHKANB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49802u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PADLHNOJLNG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742B590u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x1742ABF0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0x1742ADE0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_GAPPEFMDBAO = 0x1742AFB0u;
    static constexpr ::std::uintptr_t kRva_OJNEOHIDMEE = 0x1742AE40u;
    static constexpr ::std::uintptr_t kRva_OGJDJNFMMPA = 0x1742B040u;
    static constexpr ::std::uintptr_t kRva_KJCBFMEPOOA = 0x1742B380u;
    static constexpr ::std::uintptr_t kRva_OKOIMEGPMFM = 0x1742B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLANOHKANB_TypeDefinitionIndex = 49802u;
#pragma pack(push, 1)
class GDLANOHKANB : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using NOCKBELPPAC = ::GDLANOHKANB__NOCKBELPPAC;
    using IICNGKLGNEB = ::GDLANOHKANB__IICNGKLGNEB;
    ::Il2CppObject* PADLHNOJLNG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x1742ABF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0x1742ADE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GAPPEFMDBAO = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GAPPEFMDBAO { static constexpr ::std::uintptr_t rva = 0x1742AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPPEFMDBAO"; using Fn = Fn_GAPPEFMDBAO; };
    ::System::Void GAPPEFMDBAO(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_GAPPEFMDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_GAPPEFMDBAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJNEOHIDMEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJNEOHIDMEE { static constexpr ::std::uintptr_t rva = 0x1742AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNEOHIDMEE"; using Fn = Fn_OJNEOHIDMEE; };
    ::System::Void OJNEOHIDMEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_OJNEOHIDMEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_OJNEOHIDMEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGJDJNFMMPA = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OGJDJNFMMPA { static constexpr ::std::uintptr_t rva = 0x1742B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGJDJNFMMPA"; using Fn = Fn_OGJDJNFMMPA; };
    ::System::Void OGJDJNFMMPA(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_OGJDJNFMMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_OGJDJNFMMPA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KJCBFMEPOOA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KJCBFMEPOOA { static constexpr ::std::uintptr_t rva = 0x1742B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJCBFMEPOOA"; using Fn = Fn_KJCBFMEPOOA; };
    ::System::Void KJCBFMEPOOA(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_KJCBFMEPOOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_KJCBFMEPOOA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OKOIMEGPMFM = ::System::Void (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*);
    struct Hook_OKOIMEGPMFM { static constexpr ::std::uintptr_t rva = 0x1742B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKOIMEGPMFM"; using Fn = Fn_OKOIMEGPMFM; };
    ::System::Void OKOIMEGPMFM(::GDLANOHKANB__NOCKBELPPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_OKOIMEGPMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_OKOIMEGPMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLANOHKANB) == 0x18, "GDLANOHKANB size mismatch");
static_assert(offsetof(GDLANOHKANB, PADLHNOJLNG) == 0x10, "GDLANOHKANB.PADLHNOJLNG offset mismatch");
UNITYSDK_DIAG_POP
