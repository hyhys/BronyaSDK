#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define COHJNOBADAE_CTOR_OFFSET UNITYSDK_OFFSET(0xF00EC40)
#define COHJNOBADAE_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xF00E990)
#define COHJNOBADAE_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xF00EA50)
#define COHJNOBADAE_NHLBLEMIMIG_OFFSET UNITYSDK_OFFSET(0xF00EB20)
#define COHJNOBADAE_MHLKJCOFAPJ_OFFSET UNITYSDK_OFFSET(0xF00EBF0)

namespace offsets {
struct COHJNOBADAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49821u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNJFOJDKONN = 0x20u;
    static constexpr ::std::size_t kField_AGKBAEGPBFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00EC40u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xF00E990u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xF00EA50u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_NHLBLEMIMIG = 0xF00EB20u;
    static constexpr ::std::uintptr_t kRva_MHLKJCOFAPJ = 0xF00EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COHJNOBADAE_TypeDefinitionIndex = 49821u;
#pragma pack(push, 1)
class COHJNOBADAE : public ::ONEGHOPELAC {
public:
    ::Il2CppList<::System::String*>* GNJFOJDKONN; // 0x20
    ::System::Boolean AGKBAEGPBFB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHJNOBADAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHJNOBADAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xF00E990u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHJNOBADAE_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHJNOBADAE_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xF00EA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHJNOBADAE_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHJNOBADAE_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NHLBLEMIMIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHLBLEMIMIG { static constexpr ::std::uintptr_t rva = 0xF00EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLBLEMIMIG"; using Fn = Fn_NHLBLEMIMIG; };
    ::System::Void NHLBLEMIMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHJNOBADAE_NHLBLEMIMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHJNOBADAE_NHLBLEMIMIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLKJCOFAPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHLKJCOFAPJ { static constexpr ::std::uintptr_t rva = 0xF00EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLKJCOFAPJ"; using Fn = Fn_MHLKJCOFAPJ; };
    ::System::Void MHLKJCOFAPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COHJNOBADAE_MHLKJCOFAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COHJNOBADAE_MHLKJCOFAPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COHJNOBADAE) == 0x30, "COHJNOBADAE size mismatch");
static_assert(offsetof(COHJNOBADAE, GNJFOJDKONN) == 0x20, "COHJNOBADAE.GNJFOJDKONN offset mismatch");
static_assert(offsetof(COHJNOBADAE, AGKBAEGPBFB) == 0x28, "COHJNOBADAE.AGKBAEGPBFB offset mismatch");
UNITYSDK_DIAG_POP
