#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define KPCJEMLNAJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC51A950)
#define KPCJEMLNAJF_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xC51A610)
#define KPCJEMLNAJF_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xC51A6D0)
#define KPCJEMLNAJF_MBLCBIMAFIK_OFFSET UNITYSDK_OFFSET(0xC51A7A0)
#define KPCJEMLNAJF_MHLKJCOFAPJ_OFFSET UNITYSDK_OFFSET(0xC51A900)

namespace offsets {
struct KPCJEMLNAJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49862u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNJFOJDKONN = 0x20u;
    static constexpr ::std::size_t kField_AGKBAEGPBFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51A950u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xC51A610u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xC51A6D0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_MBLCBIMAFIK = 0xC51A7A0u;
    static constexpr ::std::uintptr_t kRva_MHLKJCOFAPJ = 0xC51A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPCJEMLNAJF_TypeDefinitionIndex = 49862u;
#pragma pack(push, 1)
class KPCJEMLNAJF : public ::ONEGHOPELAC {
public:
    ::Il2CppList<::System::String*>* GNJFOJDKONN; // 0x20
    ::System::Boolean AGKBAEGPBFB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCJEMLNAJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCJEMLNAJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xC51A610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCJEMLNAJF_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCJEMLNAJF_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xC51A6D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCJEMLNAJF_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCJEMLNAJF_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MBLCBIMAFIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBLCBIMAFIK { static constexpr ::std::uintptr_t rva = 0xC51A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLCBIMAFIK"; using Fn = Fn_MBLCBIMAFIK; };
    ::System::Void MBLCBIMAFIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCJEMLNAJF_MBLCBIMAFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCJEMLNAJF_MBLCBIMAFIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLKJCOFAPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHLKJCOFAPJ { static constexpr ::std::uintptr_t rva = 0xC51A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLKJCOFAPJ"; using Fn = Fn_MHLKJCOFAPJ; };
    ::System::Void MHLKJCOFAPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCJEMLNAJF_MHLKJCOFAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCJEMLNAJF_MHLKJCOFAPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPCJEMLNAJF) == 0x30, "KPCJEMLNAJF size mismatch");
static_assert(offsetof(KPCJEMLNAJF, GNJFOJDKONN) == 0x20, "KPCJEMLNAJF.GNJFOJDKONN offset mismatch");
static_assert(offsetof(KPCJEMLNAJF, AGKBAEGPBFB) == 0x28, "KPCJEMLNAJF.AGKBAEGPBFB offset mismatch");
UNITYSDK_DIAG_POP
