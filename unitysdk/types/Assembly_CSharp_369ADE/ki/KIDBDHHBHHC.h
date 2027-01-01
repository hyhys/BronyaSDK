#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIDBDHHBHHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A5490)
#define KIDBDHHBHHC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3A4F80)
#define KIDBDHHBHHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3A50E0)
#define KIDBDHHBHHC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC3A5210)
#define KIDBDHHBHHC_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC3A5270)
#define KIDBDHHBHHC_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xC3A52D0)
#define KIDBDHHBHHC_PNMONIDIDMP_OFFSET UNITYSDK_OFFSET(0xC3A5310)
#define KIDBDHHBHHC_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xC3A5350)
#define KIDBDHHBHHC_HIJBFOMCKMI_OFFSET UNITYSDK_OFFSET(0xC3A5400)

namespace offsets {
struct KIDBDHHBHHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLGBNINJPBG = 0x10u;
    static constexpr ::std::size_t kField_HMGKHLDFGCM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A5490u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC3A4F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3A50E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC3A5210u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC3A5270u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xC3A52D0u;
    static constexpr int kSlot_PLNCKDADELF = 6;
    static constexpr ::std::uintptr_t kRva_PNMONIDIDMP = 0xC3A5310u;
    static constexpr int kSlot_PNMONIDIDMP = 7;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xC3A5350u;
    static constexpr ::std::uintptr_t kRva_HIJBFOMCKMI = 0xC3A5400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIDBDHHBHHC_TypeDefinitionIndex = 59844u;
#pragma pack(push, 1)
class KIDBDHHBHHC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* HLGBNINJPBG; // 0x10
    ::RPG::GameCore::GameEntity* HMGKHLDFGCM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC3A4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3A50E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC3A5210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC3A5270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xC3A52D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PLNCKDADELF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNMONIDIDMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMONIDIDMP { static constexpr ::std::uintptr_t rva = 0xC3A5310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PNMONIDIDMP"; using Fn = Fn_PNMONIDIDMP; };
    ::System::Void PNMONIDIDMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_PNMONIDIDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_PNMONIDIDMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNMONIDIDMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xC3A5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIJBFOMCKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIJBFOMCKMI { static constexpr ::std::uintptr_t rva = 0xC3A5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJBFOMCKMI"; using Fn = Fn_HIJBFOMCKMI; };
    ::System::Void HIJBFOMCKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDBDHHBHHC_HIJBFOMCKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDBDHHBHHC_HIJBFOMCKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIDBDHHBHHC) == 0x20, "KIDBDHHBHHC size mismatch");
static_assert(offsetof(KIDBDHHBHHC, HLGBNINJPBG) == 0x10, "KIDBDHHBHHC.HLGBNINJPBG offset mismatch");
static_assert(offsetof(KIDBDHHBHHC, HMGKHLDFGCM) == 0x18, "KIDBDHHBHHC.HMGKHLDFGCM offset mismatch");
UNITYSDK_DIAG_POP
