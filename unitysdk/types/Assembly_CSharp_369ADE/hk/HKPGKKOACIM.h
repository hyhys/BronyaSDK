#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HKPGKKOACIM_CTOR_OFFSET UNITYSDK_OFFSET(0x178264D0)
#define HKPGKKOACIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178264F0)
#define HKPGKKOACIM_AHICKGJHFEG_OFFSET UNITYSDK_OFFSET(0x17826540)
#define HKPGKKOACIM_NKDNCJDPHIO_OFFSET UNITYSDK_OFFSET(0x17826AA0)
#define HKPGKKOACIM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17826B90)
#define HKPGKKOACIM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17826FE0)
#define HKPGKKOACIM_TICK_OFFSET UNITYSDK_OFFSET(0x17827030)
#define HKPGKKOACIM_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17827420)
#define HKPGKKOACIM_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x178275D0)
#define HKPGKKOACIM_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17827630)
#define HKPGKKOACIM_FMNLLMGPDHI_OFFSET UNITYSDK_OFFSET(0x17826F80)

namespace offsets {
struct HKPGKKOACIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54574u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JDPKGCFJHJF = 0x20u;
    static constexpr ::std::size_t kField_ACJGKBDLCMF = 0x28u;
    static constexpr ::std::size_t kField_OMKPPIGCFDN = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_OHMHKPLKPJI = 0x40u;
    static constexpr ::std::size_t kField_NBEMEHAHGEG = 0x48u;
    static constexpr ::std::size_t kField_AKAHKABBNAF = 0x50u;
    static constexpr ::std::size_t kField_KIPJGEFAHPF = 0x54u;
    static constexpr ::std::size_t kField_EPBKDBCMBDN = 0x60u;
    static constexpr ::std::size_t kField_MLIKCLDNOCI = 0x70u;
    static constexpr ::std::size_t kField_FPGKLEODJJN = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178264D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178264F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AHICKGJHFEG = 0x17826540u;
    static constexpr ::std::uintptr_t kRva_NKDNCJDPHIO = 0x17826AA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17826B90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17826FE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17827030u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x17827420u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x178275D0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 12;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x17827630u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_FMNLLMGPDHI = 0x17826F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKPGKKOACIM_TypeDefinitionIndex = 54574u;
#pragma pack(push, 1)
class HKPGKKOACIM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TransformComponent* JDPKGCFJHJF; // 0x20
    ::RPG::GameCore::GameEntity* ACJGKBDLCMF; // 0x28
    ::RPG::Client::CameraDataAndFlags* OMKPPIGCFDN; // 0x30
    ::RPG::GameCore::AdvEnablePropDialogMode* OFKGLJOAMLD; // 0x38
    ::RPG::GameCore::AdventureCharacterController* OHMHKPLKPJI; // 0x40
    ::RPG::GameCore::GameEntity* NBEMEHAHGEG; // 0x48
    ::System::Single AKAHKABBNAF; // 0x50
    ::UnityEngine::Vector3 KIPJGEFAHPF; // 0x54
    ::std::uint8_t EPBKDBCMBDN[0x10]; // 0x60 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single MLIKCLDNOCI; // 0x70
    ::System::Boolean FPGKLEODJJN; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEnablePropDialogMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvEnablePropDialogMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEnablePropDialogMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178264F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AHICKGJHFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHICKGJHFEG { static constexpr ::std::uintptr_t rva = 0x17826540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHICKGJHFEG"; using Fn = Fn_AHICKGJHFEG; };
    ::System::Void AHICKGJHFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_AHICKGJHFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_AHICKGJHFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKDNCJDPHIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKDNCJDPHIO { static constexpr ::std::uintptr_t rva = 0x17826AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKDNCJDPHIO"; using Fn = Fn_NKDNCJDPHIO; };
    ::System::Void NKDNCJDPHIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_NKDNCJDPHIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_NKDNCJDPHIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17826B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17826FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17827030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x17827420u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x178275D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x17827630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FMNLLMGPDHI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FMNLLMGPDHI { static constexpr ::std::uintptr_t rva = 0x17826F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNLLMGPDHI"; using Fn = Fn_FMNLLMGPDHI; };
    ::RPG::GameCore::GameEntity* FMNLLMGPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKPGKKOACIM_FMNLLMGPDHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKPGKKOACIM_FMNLLMGPDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKPGKKOACIM) == 0x78, "HKPGKKOACIM size mismatch");
static_assert(offsetof(HKPGKKOACIM, DDDNLILNMKA) == 0x18, "HKPGKKOACIM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HKPGKKOACIM, JDPKGCFJHJF) == 0x20, "HKPGKKOACIM.JDPKGCFJHJF offset mismatch");
static_assert(offsetof(HKPGKKOACIM, ACJGKBDLCMF) == 0x28, "HKPGKKOACIM.ACJGKBDLCMF offset mismatch");
static_assert(offsetof(HKPGKKOACIM, OMKPPIGCFDN) == 0x30, "HKPGKKOACIM.OMKPPIGCFDN offset mismatch");
static_assert(offsetof(HKPGKKOACIM, OFKGLJOAMLD) == 0x38, "HKPGKKOACIM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HKPGKKOACIM, OHMHKPLKPJI) == 0x40, "HKPGKKOACIM.OHMHKPLKPJI offset mismatch");
static_assert(offsetof(HKPGKKOACIM, NBEMEHAHGEG) == 0x48, "HKPGKKOACIM.NBEMEHAHGEG offset mismatch");
static_assert(offsetof(HKPGKKOACIM, AKAHKABBNAF) == 0x50, "HKPGKKOACIM.AKAHKABBNAF offset mismatch");
static_assert(offsetof(HKPGKKOACIM, KIPJGEFAHPF) == 0x54, "HKPGKKOACIM.KIPJGEFAHPF offset mismatch");
static_assert(offsetof(HKPGKKOACIM, EPBKDBCMBDN) == 0x60, "HKPGKKOACIM.EPBKDBCMBDN offset mismatch");
static_assert(offsetof(HKPGKKOACIM, MLIKCLDNOCI) == 0x70, "HKPGKKOACIM.MLIKCLDNOCI offset mismatch");
static_assert(offsetof(HKPGKKOACIM, FPGKLEODJJN) == 0x74, "HKPGKKOACIM.FPGKLEODJJN offset mismatch");
UNITYSDK_DIAG_POP
