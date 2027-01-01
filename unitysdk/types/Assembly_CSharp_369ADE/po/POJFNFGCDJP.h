#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScreenTransferActionState.h"

#define POJFNFGCDJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CBA70)
#define POJFNFGCDJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4CBAC0)
#define POJFNFGCDJP_FEBOEKIGABF_OFFSET UNITYSDK_OFFSET(0xD4CBB10)
#define POJFNFGCDJP_TICK_OFFSET UNITYSDK_OFFSET(0xD4CBBF0)
#define POJFNFGCDJP_MCLPLCDBLGD_OFFSET UNITYSDK_OFFSET(0xD4CBCC0)
#define POJFNFGCDJP_PHJELNCJEKL_OFFSET UNITYSDK_OFFSET(0xD4CBD00)
#define POJFNFGCDJP_HFPHDNNLLPD_OFFSET UNITYSDK_OFFSET(0xD4CBF10)
#define POJFNFGCDJP_ANNGMGJIKHF_OFFSET UNITYSDK_OFFSET(0xD4CBF80)
#define POJFNFGCDJP_FHAPAJLOHEI_OFFSET UNITYSDK_OFFSET(0xD4CBFE0)
#define POJFNFGCDJP_CHLFKCMHAIO_OFFSET UNITYSDK_OFFSET(0xD4CBDF0)

namespace offsets {
struct POJFNFGCDJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_FLCFNDDCKOC = 0x20u;
    static constexpr ::std::size_t kField_LPGMOLOFLOP = 0x28u;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CBA70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4CBAC0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_FEBOEKIGABF = 0xD4CBB10u;
    static constexpr int kSlot_FEBOEKIGABF = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4CBBF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MCLPLCDBLGD = 0xD4CBCC0u;
    static constexpr int kSlot_MCLPLCDBLGD = 4;
    static constexpr ::std::uintptr_t kRva_PHJELNCJEKL = 0xD4CBD00u;
    static constexpr int kSlot_PHJELNCJEKL = 5;
    static constexpr ::std::uintptr_t kRva_HFPHDNNLLPD = 0xD4CBF10u;
    static constexpr int kSlot_HFPHDNNLLPD = 6;
    static constexpr ::std::uintptr_t kRva_ANNGMGJIKHF = 0xD4CBF80u;
    static constexpr ::std::uintptr_t kRva_FHAPAJLOHEI = 0xD4CBFE0u;
    static constexpr ::std::uintptr_t kRva_CHLFKCMHAIO = 0xD4CBDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POJFNFGCDJP_TypeDefinitionIndex = 55855u;
#pragma pack(push, 1)
class POJFNFGCDJP : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x10
    ::RPG::GameCore::ScrTrfActTaskList* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::WaitFrame* FLCFNDDCKOC; // 0x20
    ::KFELGAIGHAP* LPGMOLOFLOP; // 0x28
    ::RPG::GameCore::ScreenTransferActionState NJJCEADBFOH; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActTaskList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ScrTrfActTaskList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActTaskList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4CBAC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FEBOEKIGABF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEBOEKIGABF { static constexpr ::std::uintptr_t rva = 0xD4CBB10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FEBOEKIGABF"; using Fn = Fn_FEBOEKIGABF; };
    ::System::Void FEBOEKIGABF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_FEBOEKIGABF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_FEBOEKIGABF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FEBOEKIGABF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4CBBF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MCLPLCDBLGD = ::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*);
    struct Hook_MCLPLCDBLGD { static constexpr ::std::uintptr_t rva = 0xD4CBCC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MCLPLCDBLGD"; using Fn = Fn_MCLPLCDBLGD; };
    ::RPG::GameCore::ScreenTransferActionState MCLPLCDBLGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_MCLPLCDBLGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_MCLPLCDBLGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ScreenTransferActionState CallVirtual_MCLPLCDBLGD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ScreenTransferActionState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PHJELNCJEKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHJELNCJEKL { static constexpr ::std::uintptr_t rva = 0xD4CBD00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PHJELNCJEKL"; using Fn = Fn_PHJELNCJEKL; };
    ::System::Void PHJELNCJEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_PHJELNCJEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_PHJELNCJEKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PHJELNCJEKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFPHDNNLLPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPHDNNLLPD { static constexpr ::std::uintptr_t rva = 0xD4CBF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFPHDNNLLPD"; using Fn = Fn_HFPHDNNLLPD; };
    ::System::Void HFPHDNNLLPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_HFPHDNNLLPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_HFPHDNNLLPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPHDNNLLPD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANNGMGJIKHF = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_ANNGMGJIKHF { static constexpr ::std::uintptr_t rva = 0xD4CBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGMGJIKHF"; using Fn = Fn_ANNGMGJIKHF; };
    ::System::Boolean ANNGMGJIKHF(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_ANNGMGJIKHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_ANNGMGJIKHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHAPAJLOHEI = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_FHAPAJLOHEI { static constexpr ::std::uintptr_t rva = 0xD4CBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPAJLOHEI"; using Fn = Fn_FHAPAJLOHEI; };
    ::System::Void FHAPAJLOHEI(::RPG::GameCore::TaskConfig* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_FHAPAJLOHEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_FHAPAJLOHEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHLFKCMHAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHLFKCMHAIO { static constexpr ::std::uintptr_t rva = 0xD4CBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLFKCMHAIO"; using Fn = Fn_CHLFKCMHAIO; };
    ::System::Void CHLFKCMHAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJFNFGCDJP_CHLFKCMHAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJFNFGCDJP_CHLFKCMHAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POJFNFGCDJP) == 0x38, "POJFNFGCDJP size mismatch");
static_assert(offsetof(POJFNFGCDJP, EEFMDEHLLFI) == 0x10, "POJFNFGCDJP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(POJFNFGCDJP, IGHAHBNLIJA) == 0x18, "POJFNFGCDJP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(POJFNFGCDJP, FLCFNDDCKOC) == 0x20, "POJFNFGCDJP.FLCFNDDCKOC offset mismatch");
static_assert(offsetof(POJFNFGCDJP, LPGMOLOFLOP) == 0x28, "POJFNFGCDJP.LPGMOLOFLOP offset mismatch");
static_assert(offsetof(POJFNFGCDJP, NJJCEADBFOH) == 0x30, "POJFNFGCDJP.NJJCEADBFOH offset mismatch");
UNITYSDK_DIAG_POP
