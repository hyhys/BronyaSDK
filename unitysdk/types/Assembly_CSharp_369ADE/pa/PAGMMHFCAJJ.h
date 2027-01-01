#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCGFBHNBGAF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mg/MGBKFNIBKHF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooLevelReturnTarget.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PAGMMHFCAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D9390)
#define PAGMMHFCAJJ_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0xD0D9540)
#define PAGMMHFCAJJ_PEPIFIANCCE_OFFSET UNITYSDK_OFFSET(0xD0D9670)
#define PAGMMHFCAJJ_EPKBCPIOGIE_OFFSET UNITYSDK_OFFSET(0xD0D97A0)
#define PAGMMHFCAJJ_HLDPPPNBJPC_OFFSET UNITYSDK_OFFSET(0xD0D9970)
#define PAGMMHFCAJJ_NJHINLAMJHO_OFFSET UNITYSDK_OFFSET(0xD0D9A30)
#define PAGMMHFCAJJ_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0xD0D9B60)
#define PAGMMHFCAJJ_IMBIMEJLEIJ_OFFSET UNITYSDK_OFFSET(0xD0D9C30)

namespace offsets {
struct PAGMMHFCAJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87791u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x30u;
    static constexpr ::std::size_t kField_BPMCKCMMOBB = 0x38u;
    static constexpr ::std::size_t kField_CAAOHLFLFOJ = 0x40u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x48u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x50u;
    static constexpr ::std::size_t kField_IEMDCBIFGNL = 0x58u;
    static constexpr ::std::size_t kField_IOEKCHBLCII = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D9390u;
    static constexpr ::std::uintptr_t kRva_BBAONIHHGGL = 0xD0D9540u;
    static constexpr int kSlot_BBAONIHHGGL = 7;
    static constexpr ::std::uintptr_t kRva_PEPIFIANCCE = 0xD0D9670u;
    static constexpr int kSlot_PEPIFIANCCE = 8;
    static constexpr ::std::uintptr_t kRva_EPKBCPIOGIE = 0xD0D97A0u;
    static constexpr ::std::uintptr_t kRva_HLDPPPNBJPC = 0xD0D9970u;
    static constexpr ::std::uintptr_t kRva_NJHINLAMJHO = 0xD0D9A30u;
    static constexpr ::std::uintptr_t kRva_BELGDFAPAAM = 0xD0D9B60u;
    static constexpr int kSlot_BELGDFAPAAM = 6;
    static constexpr ::std::uintptr_t kRva_IMBIMEJLEIJ = 0xD0D9C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAGMMHFCAJJ_TypeDefinitionIndex = 87791u;
#pragma pack(push, 1)
class PAGMMHFCAJJ : public ::DCGFBHNBGAF {
public:
    using u_u_c_u_DisplayClass14_0 = ::PAGMMHFCAJJ__u_u_c_u_DisplayClass14_0;
    using u_u_OpenLevelPage_d_u_11 = ::PAGMMHFCAJJ__u_u_OpenLevelPage_d_u_11;
    using u_u_WaitForReadyAsync_d_u_13 = ::PAGMMHFCAJJ__u_u_WaitForReadyAsync_d_u_13;
    using u_u_WaitForStreamingAsync_d_u_14 = ::PAGMMHFCAJJ__u_u_WaitForStreamingAsync_d_u_14;
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x30
    ::System::IDisposable* BPMCKCMMOBB; // 0x38
    ::Il2CppObject* CAAOHLFLFOJ; // 0x40
    ::HEJLOAOKDGE* KAMLEMCONJK; // 0x48
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x50
    ::RPG::GameCore::BangbooLevelReturnTarget IEMDCBIFGNL; // 0x58
    ::System::UInt32 IOEKCHBLCII; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::EACIBCFAFJG*, ::BICOIIAPJKC*, ::AMKNOKFMPKG*, ::HEJLOAOKDGE*, ::RPG::GameCore::BangbooLevelReturnTarget, ::System::UInt32, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::EACIBCFAFJG* a2, ::BICOIIAPJKC* a3, ::AMKNOKFMPKG* a4, ::HEJLOAOKDGE* a5, ::RPG::GameCore::BangbooLevelReturnTarget a6, ::System::UInt32 a7, ::System::IDisposable* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EACIBCFAFJG*, ::BICOIIAPJKC*, ::AMKNOKFMPKG*, ::HEJLOAOKDGE*, ::RPG::GameCore::BangbooLevelReturnTarget, ::System::UInt32, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BBAONIHHGGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBAONIHHGGL { static constexpr ::std::uintptr_t rva = 0xD0D9540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BBAONIHHGGL"; using Fn = Fn_BBAONIHHGGL; };
    ::System::Void BBAONIHHGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_BBAONIHHGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_BBAONIHHGGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBAONIHHGGL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PEPIFIANCCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEPIFIANCCE { static constexpr ::std::uintptr_t rva = 0xD0D9670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PEPIFIANCCE"; using Fn = Fn_PEPIFIANCCE; };
    ::System::Void PEPIFIANCCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_PEPIFIANCCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_PEPIFIANCCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEPIFIANCCE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPKBCPIOGIE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EPKBCPIOGIE { static constexpr ::std::uintptr_t rva = 0xD0D97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKBCPIOGIE"; using Fn = Fn_EPKBCPIOGIE; };
    static ::System::Void EPKBCPIOGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_EPKBCPIOGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_EPKBCPIOGIE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HLDPPPNBJPC = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HLDPPPNBJPC { static constexpr ::std::uintptr_t rva = 0xD0D9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDPPPNBJPC"; using Fn = Fn_HLDPPPNBJPC; };
    ::Il2CppObject* HLDPPPNBJPC(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_HLDPPPNBJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_HLDPPPNBJPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJHINLAMJHO = ::System::Void (*)(void*, ::Il2CppObject*, ::MGBKFNIBKHF, const ::MethodInfo*);
    struct Hook_NJHINLAMJHO { static constexpr ::std::uintptr_t rva = 0xD0D9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHINLAMJHO"; using Fn = Fn_NJHINLAMJHO; };
    ::System::Void NJHINLAMJHO(::Il2CppObject* a1, ::MGBKFNIBKHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_NJHINLAMJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MGBKFNIBKHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_NJHINLAMJHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BELGDFAPAAM = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BELGDFAPAAM { static constexpr ::std::uintptr_t rva = 0xD0D9B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BELGDFAPAAM"; using Fn = Fn_BELGDFAPAAM; };
    ::Il2CppObject* BELGDFAPAAM(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_BELGDFAPAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_BELGDFAPAAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BELGDFAPAAM(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IMBIMEJLEIJ = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IMBIMEJLEIJ { static constexpr ::std::uintptr_t rva = 0xD0D9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMBIMEJLEIJ"; using Fn = Fn_IMBIMEJLEIJ; };
    ::Il2CppObject* IMBIMEJLEIJ(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAGMMHFCAJJ_IMBIMEJLEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAGMMHFCAJJ_IMBIMEJLEIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAGMMHFCAJJ) == 0x60, "PAGMMHFCAJJ size mismatch");
static_assert(offsetof(PAGMMHFCAJJ, MPFFGNPIDOA) == 0x30, "PAGMMHFCAJJ.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, BPMCKCMMOBB) == 0x38, "PAGMMHFCAJJ.BPMCKCMMOBB offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, CAAOHLFLFOJ) == 0x40, "PAGMMHFCAJJ.CAAOHLFLFOJ offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, KAMLEMCONJK) == 0x48, "PAGMMHFCAJJ.KAMLEMCONJK offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, NFBAGCBPONC) == 0x50, "PAGMMHFCAJJ.NFBAGCBPONC offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, IEMDCBIFGNL) == 0x58, "PAGMMHFCAJJ.IEMDCBIFGNL offset mismatch");
static_assert(offsetof(PAGMMHFCAJJ, IOEKCHBLCII) == 0x5C, "PAGMMHFCAJJ.IOEKCHBLCII offset mismatch");
UNITYSDK_DIAG_POP
