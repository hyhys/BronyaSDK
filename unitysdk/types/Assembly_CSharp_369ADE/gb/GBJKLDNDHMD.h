#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GBJKLDNDHMD_CTOR_OFFSET UNITYSDK_OFFSET(0x173CB160)
#define GBJKLDNDHMD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173CAF60)
#define GBJKLDNDHMD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173CB0B0)
#define GBJKLDNDHMD_TICK_OFFSET UNITYSDK_OFFSET(0x173CB100)
#define GBJKLDNDHMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173CB170)
#define GBJKLDNDHMD_GAOIMOJGOLN_OFFSET UNITYSDK_OFFSET(0x173CB1B0)
#define GBJKLDNDHMD_POAAKJBMFKF_OFFSET UNITYSDK_OFFSET(0x173CB2C0)

namespace offsets {
struct GBJKLDNDHMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61197u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CB160u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x173CAF60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x173CB0B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173CB100u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173CB170u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GAOIMOJGOLN = 0x173CB1B0u;
    static constexpr ::std::uintptr_t kRva_POAAKJBMFKF = 0x173CB2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJKLDNDHMD_TypeDefinitionIndex = 61197u;
#pragma pack(push, 1)
class GBJKLDNDHMD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerMazeBuffSelect* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerMazeBuffSelect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerMazeBuffSelect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerMazeBuffSelect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x173CAF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x173CB0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173CB100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173CB170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GAOIMOJGOLN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GAOIMOJGOLN { static constexpr ::std::uintptr_t rva = 0x173CB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOIMOJGOLN"; using Fn = Fn_GAOIMOJGOLN; };
    ::System::Void GAOIMOJGOLN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_GAOIMOJGOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_GAOIMOJGOLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POAAKJBMFKF = ::System::Void (*)(void*, ::RPG::GameCore::MazeBuff*, const ::MethodInfo*);
    struct Hook_POAAKJBMFKF { static constexpr ::std::uintptr_t rva = 0x173CB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POAAKJBMFKF"; using Fn = Fn_POAAKJBMFKF; };
    ::System::Void POAAKJBMFKF(::RPG::GameCore::MazeBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJKLDNDHMD_POAAKJBMFKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazeBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJKLDNDHMD_POAAKJBMFKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJKLDNDHMD) == 0x28, "GBJKLDNDHMD size mismatch");
static_assert(offsetof(GBJKLDNDHMD, OFKGLJOAMLD) == 0x18, "GBJKLDNDHMD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GBJKLDNDHMD, DDDNLILNMKA) == 0x20, "GBJKLDNDHMD.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
