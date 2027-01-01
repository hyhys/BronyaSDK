#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/AENEFHBMEMJ.h"

#define AHGIOCIDPMI_CTOR_OFFSET UNITYSDK_OFFSET(0xF588330)
#define AHGIOCIDPMI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF5873E0)
#define AHGIOCIDPMI_CLEAR_OFFSET UNITYSDK_OFFSET(0xF5874E0)
#define AHGIOCIDPMI_HILKKNFIHNF_OFFSET UNITYSDK_OFFSET(0xF587EB0)
#define AHGIOCIDPMI_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xF5880C0)
#define AHGIOCIDPMI_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0xF588100)
#define AHGIOCIDPMI_LAIBKLOMBOA_OFFSET UNITYSDK_OFFSET(0xF588140)
#define AHGIOCIDPMI_LAIBKLOMBOA_OFFSET_2 UNITYSDK_OFFSET(0xF588190)
#define AHGIOCIDPMI_OKDCEHFFPOM_OFFSET UNITYSDK_OFFSET(0xF587540)
#define AHGIOCIDPMI_NFOKJABPHBM_OFFSET UNITYSDK_OFFSET(0xF5881E0)
#define AHGIOCIDPMI_JMMGLFLLACC_OFFSET UNITYSDK_OFFSET(0xF588230)
#define AHGIOCIDPMI_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0xF5882A0)

namespace offsets {
struct AHGIOCIDPMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76773u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x18u;
    static constexpr ::std::size_t kField_LHNCBMCKBDJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF588330u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF5873E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF5874E0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_HILKKNFIHNF = 0xF587EB0u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0xF5880C0u;
    static constexpr int kSlot_OACBGCFADMP = 6;
    static constexpr ::std::uintptr_t kRva_KBOJFONKFKN = 0xF588100u;
    static constexpr int kSlot_KBOJFONKFKN = 7;
    static constexpr ::std::uintptr_t kRva_LAIBKLOMBOA = 0xF588140u;
    static constexpr int kSlot_LAIBKLOMBOA = 8;
    static constexpr ::std::uintptr_t kRva_LAIBKLOMBOA_2 = 0xF588190u;
    static constexpr int kSlot_LAIBKLOMBOA_2 = 9;
    static constexpr ::std::uintptr_t kRva_OKDCEHFFPOM = 0xF587540u;
    static constexpr ::std::uintptr_t kRva_NFOKJABPHBM = 0xF5881E0u;
    static constexpr int kSlot_NFOKJABPHBM = 4;
    static constexpr ::std::uintptr_t kRva_JMMGLFLLACC = 0xF588230u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0xF5882A0u;
    static constexpr int kSlot_LKEFCMNJDJI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHGIOCIDPMI_TypeDefinitionIndex = 76773u;
#pragma pack(push, 1)
class AHGIOCIDPMI : public ::AENEFHBMEMJ {
public:
    ::PEFLHOJEIMG* GKNBCPMJHMN; // 0x10
    ::EFIDOJDHNGJ* GEPFFDDHPAI; // 0x18
    ::IELMGLNMLFN LHNCBMCKBDJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF588330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::EFIDOJDHNGJ*, ::IELMGLNMLFN, ::PEFLHOJEIMG*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF5873E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::EFIDOJDHNGJ* a1, ::IELMGLNMLFN a2, ::PEFLHOJEIMG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIDOJDHNGJ*, ::IELMGLNMLFN, ::PEFLHOJEIMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF5874E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HILKKNFIHNF = ::AHGIOCIDPMI* (*)(::EFIDOJDHNGJ*, ::IELMGLNMLFN, const ::MethodInfo*);
    struct Hook_HILKKNFIHNF { static constexpr ::std::uintptr_t rva = 0xF587EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILKKNFIHNF"; using Fn = Fn_HILKKNFIHNF; };
    static ::AHGIOCIDPMI* HILKKNFIHNF(::EFIDOJDHNGJ* a1, ::IELMGLNMLFN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_HILKKNFIHNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHGIOCIDPMI* (*)(::EFIDOJDHNGJ*, ::IELMGLNMLFN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_HILKKNFIHNF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::EFIDOJDHNGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0xF5880C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::EFIDOJDHNGJ* OACBGCFADMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFIDOJDHNGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_OACBGCFADMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EFIDOJDHNGJ* CallVirtual_OACBGCFADMP() {
        return ::unitysdk::invoke_virtual<::EFIDOJDHNGJ*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KBOJFONKFKN = ::KLGICPNPKIC* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOJFONKFKN { static constexpr ::std::uintptr_t rva = 0xF588100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KBOJFONKFKN"; using Fn = Fn_KBOJFONKFKN; };
    ::KLGICPNPKIC* KBOJFONKFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_KBOJFONKFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_KBOJFONKFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_KBOJFONKFKN() {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LAIBKLOMBOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LAIBKLOMBOA { static constexpr ::std::uintptr_t rva = 0xF588140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LAIBKLOMBOA"; using Fn = Fn_LAIBKLOMBOA; };
    ::Il2CppObject* LAIBKLOMBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_LAIBKLOMBOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_LAIBKLOMBOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LAIBKLOMBOA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LAIBKLOMBOA_2 = ::Il2CppObject* (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook_LAIBKLOMBOA_2 { static constexpr ::std::uintptr_t rva = 0xF588190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAIBKLOMBOA"; using Fn = Fn_LAIBKLOMBOA_2; };
    ::Il2CppObject* LAIBKLOMBOA_2(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_LAIBKLOMBOA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_LAIBKLOMBOA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LAIBKLOMBOA_2(::KLGICPNPKIC* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OKDCEHFFPOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKDCEHFFPOM { static constexpr ::std::uintptr_t rva = 0xF587540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDCEHFFPOM"; using Fn = Fn_OKDCEHFFPOM; };
    ::System::Void OKDCEHFFPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_OKDCEHFFPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_OKDCEHFFPOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFOKJABPHBM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NFOKJABPHBM { static constexpr ::std::uintptr_t rva = 0xF5881E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NFOKJABPHBM"; using Fn = Fn_NFOKJABPHBM; };
    ::System::String* NFOKJABPHBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_NFOKJABPHBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_NFOKJABPHBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_NFOKJABPHBM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JMMGLFLLACC = ::IELMGLNMLFN (*)(void*, const ::MethodInfo*);
    struct Hook_JMMGLFLLACC { static constexpr ::std::uintptr_t rva = 0xF588230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMGLFLLACC"; using Fn = Fn_JMMGLFLLACC; };
    ::IELMGLNMLFN JMMGLFLLACC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_JMMGLFLLACC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IELMGLNMLFN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_JMMGLFLLACC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0xF5882A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGIOCIDPMI_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGIOCIDPMI_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_LKEFCMNJDJI() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHGIOCIDPMI) == 0x48, "AHGIOCIDPMI size mismatch");
static_assert(offsetof(AHGIOCIDPMI, GKNBCPMJHMN) == 0x10, "AHGIOCIDPMI.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(AHGIOCIDPMI, GEPFFDDHPAI) == 0x18, "AHGIOCIDPMI.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(AHGIOCIDPMI, LHNCBMCKBDJ) == 0x20, "AHGIOCIDPMI.LHNCBMCKBDJ offset mismatch");
UNITYSDK_DIAG_POP
