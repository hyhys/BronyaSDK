#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define NPJJJGPOIKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB0150)
#define NPJJJGPOIKG_NEJLOGNANMC_OFFSET UNITYSDK_OFFSET(0xCDAFAB0)
#define NPJJJGPOIKG_MAAFKCALCMH_OFFSET UNITYSDK_OFFSET(0xCDAFB00)
#define NPJJJGPOIKG_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xCDAFE50)
#define NPJJJGPOIKG_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xCDB0080)

namespace offsets {
struct NPJJJGPOIKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49953u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECBONMNCJMA = 0x10u;
    static constexpr ::std::size_t kField_OPNHINPCKOJ = 0x18u;
    static constexpr ::std::size_t kField_BLJAICCCHIP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB0150u;
    static constexpr ::std::uintptr_t kRva_NEJLOGNANMC = 0xCDAFAB0u;
    static constexpr ::std::uintptr_t kRva_MAAFKCALCMH = 0xCDAFB00u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xCDAFE50u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xCDB0080u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJJJGPOIKG_TypeDefinitionIndex = 49953u;
#pragma pack(push, 1)
class NPJJJGPOIKG : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* ECBONMNCJMA; // 0x10
    ::UnityEngine::Playables::PlayableDirector* OPNHINPCKOJ; // 0x18
    ::System::Int32 BLJAICCCHIP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJJJGPOIKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJJJGPOIKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEJLOGNANMC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*);
    struct Hook_NEJLOGNANMC { static constexpr ::std::uintptr_t rva = 0xCDAFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJLOGNANMC"; using Fn = Fn_NEJLOGNANMC; };
    ::System::Void NEJLOGNANMC(::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJJJGPOIKG_NEJLOGNANMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJJJGPOIKG_NEJLOGNANMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAAFKCALCMH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MAAFKCALCMH { static constexpr ::std::uintptr_t rva = 0xCDAFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAFKCALCMH"; using Fn = Fn_MAAFKCALCMH; };
    ::System::Void MAAFKCALCMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJJJGPOIKG_MAAFKCALCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJJJGPOIKG_MAAFKCALCMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xCDAFE50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJJJGPOIKG_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJJJGPOIKG_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xCDB0080u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJJJGPOIKG_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJJJGPOIKG_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJJJGPOIKG) == 0x28, "NPJJJGPOIKG size mismatch");
static_assert(offsetof(NPJJJGPOIKG, ECBONMNCJMA) == 0x10, "NPJJJGPOIKG.ECBONMNCJMA offset mismatch");
static_assert(offsetof(NPJJJGPOIKG, OPNHINPCKOJ) == 0x18, "NPJJJGPOIKG.OPNHINPCKOJ offset mismatch");
static_assert(offsetof(NPJJJGPOIKG, BLJAICCCHIP) == 0x20, "NPJJJGPOIKG.BLJAICCCHIP offset mismatch");
UNITYSDK_DIAG_POP
