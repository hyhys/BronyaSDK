#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOFGNEDEFCF.h"

#define PENGKCAHHAE_CTOR_OFFSET UNITYSDK_OFFSET(0xD323E10)
#define PENGKCAHHAE_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xD323E20)
#define PENGKCAHHAE_IKGICBPMHJJ_OFFSET UNITYSDK_OFFSET(0xD323ED0)
#define PENGKCAHHAE_GKIAMBCFCFF_OFFSET UNITYSDK_OFFSET(0xD323F20)
#define PENGKCAHHAE_ECMDHBGGPFJ_OFFSET UNITYSDK_OFFSET(0xD323F80)
#define PENGKCAHHAE_ACFPGJJDPOM_OFFSET UNITYSDK_OFFSET(0xD323FF0)
#define PENGKCAHHAE_CFDEHJBEFKN_OFFSET UNITYSDK_OFFSET(0xD324060)
#define PENGKCAHHAE_EIBHHOPHJCK_OFFSET UNITYSDK_OFFSET(0xD324100)
#define PENGKCAHHAE_PDHOOKDBHDF_OFFSET UNITYSDK_OFFSET(0xD324810)
#define PENGKCAHHAE_GCCPIHBMFBM_OFFSET UNITYSDK_OFFSET(0xD324870)
#define PENGKCAHHAE_CFHNPJBFOCD_OFFSET UNITYSDK_OFFSET(0xD324180)

namespace offsets {
struct PENGKCAHHAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78270u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLLAEIGKNMC = 0x10u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD323E10u;
    static constexpr ::std::uintptr_t kRva_LLHLOLOBEBC = 0xD323E20u;
    static constexpr int kSlot_LLHLOLOBEBC = 4;
    static constexpr ::std::uintptr_t kRva_IKGICBPMHJJ = 0xD323ED0u;
    static constexpr int kSlot_IKGICBPMHJJ = 5;
    static constexpr ::std::uintptr_t kRva_GKIAMBCFCFF = 0xD323F20u;
    static constexpr int kSlot_GKIAMBCFCFF = 6;
    static constexpr ::std::uintptr_t kRva_ECMDHBGGPFJ = 0xD323F80u;
    static constexpr int kSlot_ECMDHBGGPFJ = 7;
    static constexpr ::std::uintptr_t kRva_ACFPGJJDPOM = 0xD323FF0u;
    static constexpr int kSlot_ACFPGJJDPOM = 8;
    static constexpr ::std::uintptr_t kRva_CFDEHJBEFKN = 0xD324060u;
    static constexpr int kSlot_CFDEHJBEFKN = 9;
    static constexpr ::std::uintptr_t kRva_EIBHHOPHJCK = 0xD324100u;
    static constexpr int kSlot_EIBHHOPHJCK = 10;
    static constexpr ::std::uintptr_t kRva_PDHOOKDBHDF = 0xD324810u;
    static constexpr int kSlot_PDHOOKDBHDF = 11;
    static constexpr ::std::uintptr_t kRva_GCCPIHBMFBM = 0xD324870u;
    static constexpr int kSlot_GCCPIHBMFBM = 12;
    static constexpr ::std::uintptr_t kRva_CFHNPJBFOCD = 0xD324180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PENGKCAHHAE_TypeDefinitionIndex = 78270u;
#pragma pack(push, 1)
class PENGKCAHHAE : public ::Il2CppObject {
public:
    ::ACOLIBAMGLK* JLLAEIGKNMC; // 0x10
    ::BABBBKKDBIN* LKBKDNAMNEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABBBKKDBIN*, ::ACOLIBAMGLK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD323E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABBBKKDBIN* a1, ::ACOLIBAMGLK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABBBKKDBIN*, ::ACOLIBAMGLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLHLOLOBEBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLHLOLOBEBC { static constexpr ::std::uintptr_t rva = 0xD323E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LLHLOLOBEBC"; using Fn = Fn_LLHLOLOBEBC; };
    ::System::Boolean LLHLOLOBEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_LLHLOLOBEBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_LLHLOLOBEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLHLOLOBEBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IKGICBPMHJJ = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_IKGICBPMHJJ { static constexpr ::std::uintptr_t rva = 0xD323ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IKGICBPMHJJ"; using Fn = Fn_IKGICBPMHJJ; };
    ::BAMIOFOKCEB IKGICBPMHJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_IKGICBPMHJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_IKGICBPMHJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAMIOFOKCEB CallVirtual_IKGICBPMHJJ() {
        return ::unitysdk::invoke_virtual<::BAMIOFOKCEB>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GKIAMBCFCFF = ::OCKCNOOHILK (*)(void*, const ::MethodInfo*);
    struct Hook_GKIAMBCFCFF { static constexpr ::std::uintptr_t rva = 0xD323F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKIAMBCFCFF"; using Fn = Fn_GKIAMBCFCFF; };
    ::OCKCNOOHILK GKIAMBCFCFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_GKIAMBCFCFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCKCNOOHILK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_GKIAMBCFCFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OCKCNOOHILK CallVirtual_GKIAMBCFCFF() {
        return ::unitysdk::invoke_virtual<::OCKCNOOHILK>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ECMDHBGGPFJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECMDHBGGPFJ { static constexpr ::std::uintptr_t rva = 0xD323F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ECMDHBGGPFJ"; using Fn = Fn_ECMDHBGGPFJ; };
    ::Il2CppObject* ECMDHBGGPFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_ECMDHBGGPFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_ECMDHBGGPFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ECMDHBGGPFJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACFPGJJDPOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACFPGJJDPOM { static constexpr ::std::uintptr_t rva = 0xD323FF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ACFPGJJDPOM"; using Fn = Fn_ACFPGJJDPOM; };
    ::System::Boolean ACFPGJJDPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_ACFPGJJDPOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_ACFPGJJDPOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ACFPGJJDPOM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CFDEHJBEFKN = ::OOFGNEDEFCF (*)(void*, const ::MethodInfo*);
    struct Hook_CFDEHJBEFKN { static constexpr ::std::uintptr_t rva = 0xD324060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CFDEHJBEFKN"; using Fn = Fn_CFDEHJBEFKN; };
    ::OOFGNEDEFCF CFDEHJBEFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_CFDEHJBEFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOFGNEDEFCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_CFDEHJBEFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OOFGNEDEFCF CallVirtual_CFDEHJBEFKN() {
        return ::unitysdk::invoke_virtual<::OOFGNEDEFCF>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EIBHHOPHJCK = ::System::Boolean (*)(void*, ::KJLGHJCHJFJ*, const ::MethodInfo*);
    struct Hook_EIBHHOPHJCK { static constexpr ::std::uintptr_t rva = 0xD324100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EIBHHOPHJCK"; using Fn = Fn_EIBHHOPHJCK; };
    ::System::Boolean EIBHHOPHJCK(::KJLGHJCHJFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_EIBHHOPHJCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJLGHJCHJFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_EIBHHOPHJCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIBHHOPHJCK(::KJLGHJCHJFJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PDHOOKDBHDF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDHOOKDBHDF { static constexpr ::std::uintptr_t rva = 0xD324810u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PDHOOKDBHDF"; using Fn = Fn_PDHOOKDBHDF; };
    ::System::Boolean PDHOOKDBHDF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_PDHOOKDBHDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_PDHOOKDBHDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PDHOOKDBHDF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GCCPIHBMFBM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GCCPIHBMFBM { static constexpr ::std::uintptr_t rva = 0xD324870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GCCPIHBMFBM"; using Fn = Fn_GCCPIHBMFBM; };
    ::System::Boolean GCCPIHBMFBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_GCCPIHBMFBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_GCCPIHBMFBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCPIHBMFBM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CFHNPJBFOCD = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFHNPJBFOCD { static constexpr ::std::uintptr_t rva = 0xD324180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHNPJBFOCD"; using Fn = Fn_CFHNPJBFOCD; };
    static ::Il2CppObject* CFHNPJBFOCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGKCAHHAE_CFHNPJBFOCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGKCAHHAE_CFHNPJBFOCD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PENGKCAHHAE) == 0x20, "PENGKCAHHAE size mismatch");
static_assert(offsetof(PENGKCAHHAE, JLLAEIGKNMC) == 0x10, "PENGKCAHHAE.JLLAEIGKNMC offset mismatch");
static_assert(offsetof(PENGKCAHHAE, LKBKDNAMNEG) == 0x18, "PENGKCAHHAE.LKBKDNAMNEG offset mismatch");
UNITYSDK_DIAG_POP
