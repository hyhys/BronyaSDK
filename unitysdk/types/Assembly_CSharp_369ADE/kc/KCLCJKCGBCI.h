#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KCLCJKCGBCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2ACC30)
#define KCLCJKCGBCI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2ACC40)
#define KCLCJKCGBCI_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xC2ACD90)
#define KCLCJKCGBCI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2ACDE0)
#define KCLCJKCGBCI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2AD1D0)
#define KCLCJKCGBCI_TICK_OFFSET UNITYSDK_OFFSET(0xC2AD290)
#define KCLCJKCGBCI_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC2AD2F0)
#define KCLCJKCGBCI_NPHDKJCJDCA_OFFSET UNITYSDK_OFFSET(0xC2ACF30)
#define KCLCJKCGBCI_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0xC2AD140)
#define KCLCJKCGBCI_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0xC2ACCF0)
#define KCLCJKCGBCI_GNIKDOFOOPE_OFFSET UNITYSDK_OFFSET(0xC2AD490)
#define KCLCJKCGBCI_GANACOCPDLF_OFFSET UNITYSDK_OFFSET(0xC2AD3D0)
#define KCLCJKCGBCI_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC2AD590)

namespace offsets {
struct KCLCJKCGBCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMKAOCCJEBG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_EDBAPCABEMP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2ACC30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2ACC40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xC2ACD90u;
    static constexpr int kSlot_SetNextTask = 12;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2ACDE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2AD1D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2AD290u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC2AD2F0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_NPHDKJCJDCA = 0xC2ACF30u;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0xC2AD140u;
    static constexpr ::std::uintptr_t kRva_BNAFKHPAJOI = 0xC2ACCF0u;
    static constexpr ::std::uintptr_t kRva_GNIKDOFOOPE = 0xC2AD490u;
    static constexpr ::std::uintptr_t kRva_GANACOCPDLF = 0xC2AD3D0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC2AD590u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCLCJKCGBCI_TypeDefinitionIndex = 60653u;
#pragma pack(push, 1)
class KCLCJKCGBCI : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* DMKAOCCJEBG; // 0x18
    ::RPG::GameCore::PlayAndWaitRogueSimpleTalk* OFKGLJOAMLD; // 0x20
    ::System::Boolean EDBAPCABEMP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayAndWaitRogueSimpleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2ACC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayAndWaitRogueSimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayAndWaitRogueSimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2ACC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xC2ACD90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2ACDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2AD1D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2AD290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC2AD2F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NPHDKJCJDCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHDKJCJDCA { static constexpr ::std::uintptr_t rva = 0xC2ACF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHDKJCJDCA"; using Fn = Fn_NPHDKJCJDCA; };
    ::System::Void NPHDKJCJDCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_NPHDKJCJDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_NPHDKJCJDCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFKKNKJPJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0xC2AD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    ::System::Void CFKKNKJPJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_CFKKNKJPJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_CFKKNKJPJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAFKHPAJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNAFKHPAJOI { static constexpr ::std::uintptr_t rva = 0xC2ACCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAFKHPAJOI"; using Fn = Fn_BNAFKHPAJOI; };
    ::System::Void BNAFKHPAJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_BNAFKHPAJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_BNAFKHPAJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNIKDOFOOPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNIKDOFOOPE { static constexpr ::std::uintptr_t rva = 0xC2AD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIKDOFOOPE"; using Fn = Fn_GNIKDOFOOPE; };
    ::System::Void GNIKDOFOOPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_GNIKDOFOOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_GNIKDOFOOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GANACOCPDLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GANACOCPDLF { static constexpr ::std::uintptr_t rva = 0xC2AD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANACOCPDLF"; using Fn = Fn_GANACOCPDLF; };
    ::System::Void GANACOCPDLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_GANACOCPDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_GANACOCPDLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC2AD590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLCJKCGBCI_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLCJKCGBCI_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCLCJKCGBCI) == 0x30, "KCLCJKCGBCI size mismatch");
static_assert(offsetof(KCLCJKCGBCI, DMKAOCCJEBG) == 0x18, "KCLCJKCGBCI.DMKAOCCJEBG offset mismatch");
static_assert(offsetof(KCLCJKCGBCI, OFKGLJOAMLD) == 0x20, "KCLCJKCGBCI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KCLCJKCGBCI, EDBAPCABEMP) == 0x28, "KCLCJKCGBCI.EDBAPCABEMP offset mismatch");
UNITYSDK_DIAG_POP
