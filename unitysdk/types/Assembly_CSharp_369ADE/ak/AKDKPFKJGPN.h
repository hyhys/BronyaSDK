#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AKDKPFKJGPN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D22E70)
#define AKDKPFKJGPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D22E80)
#define AKDKPFKJGPN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16D22ED0)
#define AKDKPFKJGPN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16D23060)
#define AKDKPFKJGPN_TICK_OFFSET UNITYSDK_OFFSET(0x16D230B0)
#define AKDKPFKJGPN_KONJANCPEEI_OFFSET UNITYSDK_OFFSET(0x16D23190)

namespace offsets {
struct AKDKPFKJGPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61224u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALDDFNIAIKP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_EIHIJPGBJFO = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D22E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D22E80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16D22ED0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16D23060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16D230B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KONJANCPEEI = 0x16D23190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKDKPFKJGPN_TypeDefinitionIndex = 61224u;
#pragma pack(push, 1)
class AKDKPFKJGPN : public ::GELIALJDFBL {
public:
    ::KKIJDPKIIKL* ALDDFNIAIKP; // 0x18
    ::RPG::GameCore::TutorialClickBtn* OFKGLJOAMLD; // 0x20
    ::ICKCNNLHLNF* EIHIJPGBJFO; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialClickBtn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D22E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialClickBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialClickBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D22E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16D22ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16D23060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16D230B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KONJANCPEEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KONJANCPEEI { static constexpr ::std::uintptr_t rva = 0x16D23190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONJANCPEEI"; using Fn = Fn_KONJANCPEEI; };
    ::System::Void KONJANCPEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDKPFKJGPN_KONJANCPEEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDKPFKJGPN_KONJANCPEEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKDKPFKJGPN) == 0x38, "AKDKPFKJGPN size mismatch");
static_assert(offsetof(AKDKPFKJGPN, ALDDFNIAIKP) == 0x18, "AKDKPFKJGPN.ALDDFNIAIKP offset mismatch");
static_assert(offsetof(AKDKPFKJGPN, OFKGLJOAMLD) == 0x20, "AKDKPFKJGPN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AKDKPFKJGPN, EIHIJPGBJFO) == 0x28, "AKDKPFKJGPN.EIHIJPGBJFO offset mismatch");
static_assert(offsetof(AKDKPFKJGPN, DDDNLILNMKA) == 0x30, "AKDKPFKJGPN.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
