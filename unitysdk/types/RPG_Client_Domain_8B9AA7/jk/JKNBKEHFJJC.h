#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNBKEHFJJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E501CD0)
#define JKNBKEHFJJC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E52F0A0)
#define JKNBKEHFJJC_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E517320)
#define JKNBKEHFJJC_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1E5149B0)
#define JKNBKEHFJJC_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x1E52F300)
#define JKNBKEHFJJC_BIKCBLEJEGP_OFFSET UNITYSDK_OFFSET(0x1E52F0D0)
#define JKNBKEHFJJC_IOLJKPIJPMN_OFFSET UNITYSDK_OFFSET(0x1E52F3A0)
#define JKNBKEHFJJC_NKDAHLGNOKN_OFFSET UNITYSDK_OFFSET(0x1E50A9D0)
#define JKNBKEHFJJC_CFHBJPHHCPO_OFFSET UNITYSDK_OFFSET(0x1E52F3F0)
#define JKNBKEHFJJC_HJJJMLPEIOA_OFFSET UNITYSDK_OFFSET(0x1E513A90)
#define JKNBKEHFJJC_PDKFNECNHNM_OFFSET UNITYSDK_OFFSET(0x1E514840)
#define JKNBKEHFJJC_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x1E513BF0)
#define JKNBKEHFJJC_PELAJMBNCNO_OFFSET UNITYSDK_OFFSET(0x1E502500)
#define JKNBKEHFJJC_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E52BF60)
#define JKNBKEHFJJC_FIFCCCJOLNE_OFFSET UNITYSDK_OFFSET(0x1E52F480)
#define JKNBKEHFJJC_JMJPLGOAHNJ_OFFSET UNITYSDK_OFFSET(0x1E52D850)
#define JKNBKEHFJJC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E513540)
#define JKNBKEHFJJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E52F530)
#define JKNBKEHFJJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E52FB50)
#define JKNBKEHFJJC_ITERATEALL_B_6_0_OFFSET UNITYSDK_OFFSET(0x1E52FCC0)

namespace offsets {
struct JKNBKEHFJJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBEGIIICHCN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E501CD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E52F0A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E517320u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1E5149B0u;
    static constexpr int kSlot_ACMKLFOMPFC = 4;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0x1E52F300u;
    static constexpr int kSlot_IAONPECOKLB = 5;
    static constexpr ::std::uintptr_t kRva_BIKCBLEJEGP = 0x1E52F0D0u;
    static constexpr int kSlot_BIKCBLEJEGP = 6;
    static constexpr ::std::uintptr_t kRva_IOLJKPIJPMN = 0x1E52F3A0u;
    static constexpr int kSlot_IOLJKPIJPMN = 7;
    static constexpr ::std::uintptr_t kRva_NKDAHLGNOKN = 0x1E50A9D0u;
    static constexpr int kSlot_NKDAHLGNOKN = 8;
    static constexpr ::std::uintptr_t kRva_CFHBJPHHCPO = 0x1E52F3F0u;
    static constexpr int kSlot_CFHBJPHHCPO = 9;
    static constexpr ::std::uintptr_t kRva_HJJJMLPEIOA = 0x1E513A90u;
    static constexpr int kSlot_HJJJMLPEIOA = 10;
    static constexpr ::std::uintptr_t kRva_PDKFNECNHNM = 0x1E514840u;
    static constexpr int kSlot_PDKFNECNHNM = 11;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x1E513BF0u;
    static constexpr ::std::uintptr_t kRva_PELAJMBNCNO = 0x1E502500u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1E52BF60u;
    static constexpr ::std::uintptr_t kRva_FIFCCCJOLNE = 0x1E52F480u;
    static constexpr ::std::uintptr_t kRva_JMJPLGOAHNJ = 0x1E52D850u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E513540u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E52F530u;
    static constexpr int kSlot_Equals = 12;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E52FB50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_m_IterateAll_b_u_6_0 = 0x1E52FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNBKEHFJJC_TypeDefinitionIndex = 43350u;
#pragma pack(push, 1)
class JKNBKEHFJJC : public ::Il2CppObject {
public:
    using u_u_c = ::JKNBKEHFJJC__u_u_c;
    ::Il2CppArray<::System::Int32>* GBEGIIICHCN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E501CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E52F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E517320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Int32 (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1E5149B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Int32 ACMKLFOMPFC(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ACMKLFOMPFC(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IAONPECOKLB = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0x1E52F300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::Il2CppObject* IAONPECOKLB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_IAONPECOKLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IAONPECOKLB(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BIKCBLEJEGP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BIKCBLEJEGP { static constexpr ::std::uintptr_t rva = 0x1E52F0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BIKCBLEJEGP"; using Fn = Fn_BIKCBLEJEGP; };
    ::Il2CppObject* BIKCBLEJEGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_BIKCBLEJEGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_BIKCBLEJEGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BIKCBLEJEGP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOLJKPIJPMN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOLJKPIJPMN { static constexpr ::std::uintptr_t rva = 0x1E52F3A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOLJKPIJPMN"; using Fn = Fn_IOLJKPIJPMN; };
    ::System::Int32 IOLJKPIJPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_IOLJKPIJPMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_IOLJKPIJPMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IOLJKPIJPMN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NKDAHLGNOKN = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_NKDAHLGNOKN { static constexpr ::std::uintptr_t rva = 0x1E50A9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NKDAHLGNOKN"; using Fn = Fn_NKDAHLGNOKN; };
    ::System::Boolean NKDAHLGNOKN(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_NKDAHLGNOKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_NKDAHLGNOKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NKDAHLGNOKN(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CFHBJPHHCPO = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CFHBJPHHCPO { static constexpr ::std::uintptr_t rva = 0x1E52F3F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CFHBJPHHCPO"; using Fn = Fn_CFHBJPHHCPO; };
    ::System::Boolean CFHBJPHHCPO(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_CFHBJPHHCPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_CFHBJPHHCPO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CFHBJPHHCPO(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HJJJMLPEIOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HJJJMLPEIOA { static constexpr ::std::uintptr_t rva = 0x1E513A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HJJJMLPEIOA"; using Fn = Fn_HJJJMLPEIOA; };
    ::Il2CppObject* HJJJMLPEIOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_HJJJMLPEIOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_HJJJMLPEIOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HJJJMLPEIOA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PDKFNECNHNM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDKFNECNHNM { static constexpr ::std::uintptr_t rva = 0x1E514840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PDKFNECNHNM"; using Fn = Fn_PDKFNECNHNM; };
    ::System::Int32 PDKFNECNHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_PDKFNECNHNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_PDKFNECNHNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PDKFNECNHNM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x1E513BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PELAJMBNCNO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PELAJMBNCNO { static constexpr ::std::uintptr_t rva = 0x1E502500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PELAJMBNCNO"; using Fn = Fn_PELAJMBNCNO; };
    ::System::Void PELAJMBNCNO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_PELAJMBNCNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_PELAJMBNCNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1E52BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIFCCCJOLNE = ::JKNBKEHFJJC* (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_FIFCCCJOLNE { static constexpr ::std::uintptr_t rva = 0x1E52F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFCCCJOLNE"; using Fn = Fn_FIFCCCJOLNE; };
    ::JKNBKEHFJJC* FIFCCCJOLNE(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_FIFCCCJOLNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKNBKEHFJJC* (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_FIFCCCJOLNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMJPLGOAHNJ = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_JMJPLGOAHNJ { static constexpr ::std::uintptr_t rva = 0x1E52D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJPLGOAHNJ"; using Fn = Fn_JMJPLGOAHNJ; };
    ::System::Void JMJPLGOAHNJ(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_JMJPLGOAHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_JMJPLGOAHNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E513540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E52F530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::HEKHCLACHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E52FB50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_m_IterateAll_b_u_6_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_m_IterateAll_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1E52FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateAll>b__6_0"; using Fn = Fn_m_IterateAll_b_u_6_0; };
    ::Il2CppObject* m_IterateAll_b_u_6_0(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNBKEHFJJC_ITERATEALL_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNBKEHFJJC_ITERATEALL_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNBKEHFJJC) == 0x18, "JKNBKEHFJJC size mismatch");
static_assert(offsetof(JKNBKEHFJJC, GBEGIIICHCN) == 0x10, "JKNBKEHFJJC.GBEGIIICHCN offset mismatch");
UNITYSDK_DIAG_POP
