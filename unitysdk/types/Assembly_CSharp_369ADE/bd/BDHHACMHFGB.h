#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define BDHHACMHFGB_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2D910)
#define BDHHACMHFGB_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xBB2D660)
#define BDHHACMHFGB_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xBB2D720)
#define BDHHACMHFGB_NHLBLEMIMIG_OFFSET UNITYSDK_OFFSET(0xBB2D7F0)
#define BDHHACMHFGB_MHLKJCOFAPJ_OFFSET UNITYSDK_OFFSET(0xBB2D8C0)

namespace offsets {
struct BDHHACMHFGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNJFOJDKONN = 0x20u;
    static constexpr ::std::size_t kField_AGKBAEGPBFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2D910u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xBB2D660u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xBB2D720u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_NHLBLEMIMIG = 0xBB2D7F0u;
    static constexpr ::std::uintptr_t kRva_MHLKJCOFAPJ = 0xBB2D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDHHACMHFGB_TypeDefinitionIndex = 49844u;
#pragma pack(push, 1)
class BDHHACMHFGB : public ::ONEGHOPELAC {
public:
    ::Il2CppList<::System::String*>* GNJFOJDKONN; // 0x20
    ::System::Boolean AGKBAEGPBFB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHHACMHFGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHHACMHFGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xBB2D660u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHHACMHFGB_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHHACMHFGB_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xBB2D720u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHHACMHFGB_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHHACMHFGB_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NHLBLEMIMIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHLBLEMIMIG { static constexpr ::std::uintptr_t rva = 0xBB2D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLBLEMIMIG"; using Fn = Fn_NHLBLEMIMIG; };
    ::System::Void NHLBLEMIMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHHACMHFGB_NHLBLEMIMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHHACMHFGB_NHLBLEMIMIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLKJCOFAPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHLKJCOFAPJ { static constexpr ::std::uintptr_t rva = 0xBB2D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLKJCOFAPJ"; using Fn = Fn_MHLKJCOFAPJ; };
    ::System::Void MHLKJCOFAPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHHACMHFGB_MHLKJCOFAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHHACMHFGB_MHLKJCOFAPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDHHACMHFGB) == 0x30, "BDHHACMHFGB size mismatch");
static_assert(offsetof(BDHHACMHFGB, GNJFOJDKONN) == 0x20, "BDHHACMHFGB.GNJFOJDKONN offset mismatch");
static_assert(offsetof(BDHHACMHFGB, AGKBAEGPBFB) == 0x28, "BDHHACMHFGB.AGKBAEGPBFB offset mismatch");
UNITYSDK_DIAG_POP
