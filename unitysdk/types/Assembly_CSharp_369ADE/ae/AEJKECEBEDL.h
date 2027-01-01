#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AEJKECEBEDL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8A7A0)
#define AEJKECEBEDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA8A7B0)
#define AEJKECEBEDL_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xDA8A8C0)
#define AEJKECEBEDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDA8A910)
#define AEJKECEBEDL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDA8B230)
#define AEJKECEBEDL_TICK_OFFSET UNITYSDK_OFFSET(0xDA8B280)
#define AEJKECEBEDL_ONSKIP_OFFSET UNITYSDK_OFFSET(0xDA8B2E0)
#define AEJKECEBEDL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDA8B4A0)
#define AEJKECEBEDL_NPHDKJCJDCA_OFFSET UNITYSDK_OFFSET(0xDA8AED0)
#define AEJKECEBEDL_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0xDA8B170)
#define AEJKECEBEDL_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0xDA8A800)
#define AEJKECEBEDL_GNIKDOFOOPE_OFFSET UNITYSDK_OFFSET(0xDA8B530)
#define AEJKECEBEDL_GANACOCPDLF_OFFSET UNITYSDK_OFFSET(0xDA8B330)
#define AEJKECEBEDL_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xDA8B580)

namespace offsets {
struct AEJKECEBEDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60403u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DMKAOCCJEBG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_FBJHEDMOMBF = 0x30u;
    static constexpr ::std::size_t kField_EDBAPCABEMP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8A7A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA8A7B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xDA8A8C0u;
    static constexpr int kSlot_SetNextTask = 12;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDA8A910u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDA8B230u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA8B280u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xDA8B2E0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xDA8B4A0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 13;
    static constexpr ::std::uintptr_t kRva_NPHDKJCJDCA = 0xDA8AED0u;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0xDA8B170u;
    static constexpr ::std::uintptr_t kRva_BNAFKHPAJOI = 0xDA8A800u;
    static constexpr ::std::uintptr_t kRva_GNIKDOFOOPE = 0xDA8B530u;
    static constexpr ::std::uintptr_t kRva_GANACOCPDLF = 0xDA8B330u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xDA8B580u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEJKECEBEDL_TypeDefinitionIndex = 60403u;
#pragma pack(push, 1)
class AEJKECEBEDL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CollectionPlaySimpleTalk* OFKGLJOAMLD; // 0x18
    ::GELIALJDFBL* DMKAOCCJEBG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::PlayAndWaitSimpleTalk* FBJHEDMOMBF; // 0x30
    ::System::Boolean EDBAPCABEMP; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectionPlaySimpleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CollectionPlaySimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectionPlaySimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA8A7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xDA8A8C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDA8A910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDA8B230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA8B280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xDA8B2E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xDA8B4A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NPHDKJCJDCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHDKJCJDCA { static constexpr ::std::uintptr_t rva = 0xDA8AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHDKJCJDCA"; using Fn = Fn_NPHDKJCJDCA; };
    ::System::Void NPHDKJCJDCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_NPHDKJCJDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_NPHDKJCJDCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFKKNKJPJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0xDA8B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    ::System::Void CFKKNKJPJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_CFKKNKJPJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_CFKKNKJPJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAFKHPAJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNAFKHPAJOI { static constexpr ::std::uintptr_t rva = 0xDA8A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAFKHPAJOI"; using Fn = Fn_BNAFKHPAJOI; };
    ::System::Void BNAFKHPAJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_BNAFKHPAJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_BNAFKHPAJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNIKDOFOOPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNIKDOFOOPE { static constexpr ::std::uintptr_t rva = 0xDA8B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIKDOFOOPE"; using Fn = Fn_GNIKDOFOOPE; };
    ::System::Void GNIKDOFOOPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_GNIKDOFOOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_GNIKDOFOOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GANACOCPDLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GANACOCPDLF { static constexpr ::std::uintptr_t rva = 0xDA8B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANACOCPDLF"; using Fn = Fn_GANACOCPDLF; };
    ::System::Void GANACOCPDLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_GANACOCPDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_GANACOCPDLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xDA8B580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEJKECEBEDL_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEJKECEBEDL_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEJKECEBEDL) == 0x40, "AEJKECEBEDL size mismatch");
static_assert(offsetof(AEJKECEBEDL, OFKGLJOAMLD) == 0x18, "AEJKECEBEDL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AEJKECEBEDL, DMKAOCCJEBG) == 0x20, "AEJKECEBEDL.DMKAOCCJEBG offset mismatch");
static_assert(offsetof(AEJKECEBEDL, DDDNLILNMKA) == 0x28, "AEJKECEBEDL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AEJKECEBEDL, FBJHEDMOMBF) == 0x30, "AEJKECEBEDL.FBJHEDMOMBF offset mismatch");
static_assert(offsetof(AEJKECEBEDL, EDBAPCABEMP) == 0x38, "AEJKECEBEDL.EDBAPCABEMP offset mismatch");
UNITYSDK_DIAG_POP
