#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define IHDEHEEDEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xBD84BB0)
#define IHDEHEEDEJG_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xBD84850)
#define IHDEHEEDEJG_OJNLCJGAFIH_OFFSET UNITYSDK_OFFSET(0xBD848B0)

namespace offsets {
struct IHDEHEEDEJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50318u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD84BB0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xBD84850u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OJNLCJGAFIH = 0xBD848B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHDEHEEDEJG_TypeDefinitionIndex = 50318u;
#pragma pack(push, 1)
class IHDEHEEDEJG : public ::ONEGHOPELAC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD84BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDEHEEDEJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDEHEEDEJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xBD84850u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDEHEEDEJG_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDEHEEDEJG_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OJNLCJGAFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJNLCJGAFIH { static constexpr ::std::uintptr_t rva = 0xBD848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNLCJGAFIH"; using Fn = Fn_OJNLCJGAFIH; };
    ::System::Void OJNLCJGAFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDEHEEDEJG_OJNLCJGAFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDEHEEDEJG_OJNLCJGAFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHDEHEEDEJG) == 0x20, "IHDEHEEDEJG size mismatch");
UNITYSDK_DIAG_POP
