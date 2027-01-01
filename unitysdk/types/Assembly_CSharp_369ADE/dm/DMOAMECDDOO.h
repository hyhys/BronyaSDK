#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OICAOFCPPGD.h"

#define DMOAMECDDOO_CTOR_OFFSET UNITYSDK_OFFSET(0x11CCAB50)
#define DMOAMECDDOO_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x11CCAEC0)
#define DMOAMECDDOO_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x11CCB3E0)
#define DMOAMECDDOO_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0x11CCB5A0)
#define DMOAMECDDOO_OBOHLCENGHN_OFFSET UNITYSDK_OFFSET(0x11CCAFE0)
#define DMOAMECDDOO_IMJGAEHILOC_OFFSET UNITYSDK_OFFSET(0x11CCB310)

namespace offsets {
struct DMOAMECDDOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82532u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x18u;
    static constexpr ::std::size_t kField_PMGLLBCBPCH = 0x20u;
    static constexpr ::std::size_t kField_AAPCFGAFMLJ = 0x28u;
    static constexpr ::std::size_t kField_DKNMCKMOIHC = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x90u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x98u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0xA0u;
    static constexpr ::std::size_t kField_MIKBMLMINKJ = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CCAB50u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x11CCAEC0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x11CCB3E0u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_FGHMGELFGKM = 0x11CCB5A0u;
    static constexpr int kSlot_FGHMGELFGKM = 6;
    static constexpr ::std::uintptr_t kRva_OBOHLCENGHN = 0x11CCAFE0u;
    static constexpr ::std::uintptr_t kRva_IMJGAEHILOC = 0x11CCB310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOAMECDDOO_TypeDefinitionIndex = 82532u;
#pragma pack(push, 1)
class DMOAMECDDOO : public ::OICAOFCPPGD {
public:
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x18
    ::Il2CppObject* PMGLLBCBPCH; // 0x20
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* AAPCFGAFMLJ; // 0x28
    ::System::String* DKNMCKMOIHC; // 0x30
    ::HKFPKFFNFLK EEFMDEHLLFI; // 0x38
    ::APFLEBPPFBN* HINDODOFCLK; // 0x90
    ::Il2CppObject* HGCNLFIMDKL; // 0x98
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* LBNBPMIFDHI; // 0xA0
    ::System::Boolean MIKBMLMINKJ; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::AAGLMGHJDII*, ::APFLEBPPFBN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CCAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::AAGLMGHJDII* a2, ::APFLEBPPFBN* a3, ::HKFPKFFNFLK a4, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* a5, ::System::String* a6, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AAGLMGHJDII*, ::APFLEBPPFBN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::System::String*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x11CCAEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x11CCB3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGHMGELFGKM = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FGHMGELFGKM { static constexpr ::std::uintptr_t rva = 0x11CCB5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FGHMGELFGKM"; using Fn = Fn_FGHMGELFGKM; };
    ::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_FGHMGELFGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_FGHMGELFGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGHMGELFGKM(::AOPFJGOELGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBOHLCENGHN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBOHLCENGHN { static constexpr ::std::uintptr_t rva = 0x11CCAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOHLCENGHN"; using Fn = Fn_OBOHLCENGHN; };
    ::System::Void OBOHLCENGHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_OBOHLCENGHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_OBOHLCENGHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMJGAEHILOC = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMJGAEHILOC { static constexpr ::std::uintptr_t rva = 0x11CCB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJGAEHILOC"; using Fn = Fn_IMJGAEHILOC; };
    ::System::Void IMJGAEHILOC(::AOPFJGOELGI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOAMECDDOO_IMJGAEHILOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOAMECDDOO_IMJGAEHILOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOAMECDDOO) == 0xB0, "DMOAMECDDOO size mismatch");
static_assert(offsetof(DMOAMECDDOO, FIELFLPNDAO) == 0x18, "DMOAMECDDOO.FIELFLPNDAO offset mismatch");
static_assert(offsetof(DMOAMECDDOO, PMGLLBCBPCH) == 0x20, "DMOAMECDDOO.PMGLLBCBPCH offset mismatch");
static_assert(offsetof(DMOAMECDDOO, AAPCFGAFMLJ) == 0x28, "DMOAMECDDOO.AAPCFGAFMLJ offset mismatch");
static_assert(offsetof(DMOAMECDDOO, DKNMCKMOIHC) == 0x30, "DMOAMECDDOO.DKNMCKMOIHC offset mismatch");
static_assert(offsetof(DMOAMECDDOO, EEFMDEHLLFI) == 0x38, "DMOAMECDDOO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DMOAMECDDOO, HINDODOFCLK) == 0x90, "DMOAMECDDOO.HINDODOFCLK offset mismatch");
static_assert(offsetof(DMOAMECDDOO, HGCNLFIMDKL) == 0x98, "DMOAMECDDOO.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(DMOAMECDDOO, LBNBPMIFDHI) == 0xA0, "DMOAMECDDOO.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(DMOAMECDDOO, MIKBMLMINKJ) == 0xA8, "DMOAMECDDOO.MIKBMLMINKJ offset mismatch");
UNITYSDK_DIAG_POP
