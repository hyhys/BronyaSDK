#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wa/WaitBatchItemTriggerState.h"

#define CNCLNAFILDC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFECB90)
#define CNCLNAFILDC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEFEC170)
#define CNCLNAFILDC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xEFEC360)
#define CNCLNAFILDC_LDDLBMMAHIJ_OFFSET UNITYSDK_OFFSET(0xEFEC680)
#define CNCLNAFILDC_NOKOBCHABHF_OFFSET UNITYSDK_OFFSET(0xEFEC790)
#define CNCLNAFILDC_CJCIJCCOFHI_OFFSET UNITYSDK_OFFSET(0xEFEC5F0)
#define CNCLNAFILDC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xEFECA50)
#define CNCLNAFILDC_NIHGOACGCJG_OFFSET UNITYSDK_OFFSET(0xEFECAB0)
#define CNCLNAFILDC_PBLKCCJADCA_OFFSET UNITYSDK_OFFSET(0xEFECB60)
#define CNCLNAFILDC_CBPOBEFJDCC_OFFSET UNITYSDK_OFFSET(0xEFECB70)
#define CNCLNAFILDC_NCBGDCINJEB_OFFSET UNITYSDK_OFFSET(0xEFECB80)

namespace offsets {
struct CNCLNAFILDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61266u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x28u;
    static constexpr ::std::size_t kField_DCFCFCAOJFN = 0x30u;
    static constexpr ::std::size_t kField_AOEDKKGBJKG = 0x38u;
    static constexpr ::std::size_t kField_LKCEDOCILMB = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFECB90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEFEC170u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xEFEC360u;
    static constexpr ::std::uintptr_t kRva_LDDLBMMAHIJ = 0xEFEC680u;
    static constexpr ::std::uintptr_t kRva_NOKOBCHABHF = 0xEFEC790u;
    static constexpr ::std::uintptr_t kRva_CJCIJCCOFHI = 0xEFEC5F0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xEFECA50u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_NIHGOACGCJG = 0xEFECAB0u;
    static constexpr int kSlot_NIHGOACGCJG = 6;
    static constexpr ::std::uintptr_t kRva_PBLKCCJADCA = 0xEFECB60u;
    static constexpr ::std::uintptr_t kRva_CBPOBEFJDCC = 0xEFECB70u;
    static constexpr ::std::uintptr_t kRva_NCBGDCINJEB = 0xEFECB80u;
    static constexpr int kSlot_NCBGDCINJEB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNCLNAFILDC_TypeDefinitionIndex = 61266u;
#pragma pack(push, 1)
class CNCLNAFILDC : public ::Il2CppObject {
public:
    ::NKANJOLHHOE* CFKHNPGEAJA; // 0x10
    ::RPG::GameCore::WaitBatchItem* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GELIALJDFBL* OLPNJHPNJNG; // 0x28
    ::KFELGAIGHAP* DCFCFCAOJFN; // 0x30
    ::System::Boolean AOEDKKGBJKG; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::WaitBatchItemTriggerState LKCEDOCILMB; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFECB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::WaitBatchItem*, ::RPG::GameCore::TaskContext*, ::NKANJOLHHOE*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEFEC170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::WaitBatchItem* a1, ::RPG::GameCore::TaskContext* a2, ::NKANJOLHHOE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WaitBatchItem*, ::RPG::GameCore::TaskContext*, ::NKANJOLHHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::GameCore::WaitBatchItem* a1, ::RPG::GameCore::TaskContext* a2, ::NKANJOLHHOE* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xEFEC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDDLBMMAHIJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LDDLBMMAHIJ { static constexpr ::std::uintptr_t rva = 0xEFEC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDLBMMAHIJ"; using Fn = Fn_LDDLBMMAHIJ; };
    ::System::Void LDDLBMMAHIJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_LDDLBMMAHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_LDDLBMMAHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOKOBCHABHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOKOBCHABHF { static constexpr ::std::uintptr_t rva = 0xEFEC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKOBCHABHF"; using Fn = Fn_NOKOBCHABHF; };
    ::System::Boolean NOKOBCHABHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_NOKOBCHABHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_NOKOBCHABHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCIJCCOFHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJCIJCCOFHI { static constexpr ::std::uintptr_t rva = 0xEFEC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCIJCCOFHI"; using Fn = Fn_CJCIJCCOFHI; };
    ::System::Void CJCIJCCOFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_CJCIJCCOFHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_CJCIJCCOFHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xEFECA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NIHGOACGCJG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NIHGOACGCJG { static constexpr ::std::uintptr_t rva = 0xEFECAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NIHGOACGCJG"; using Fn = Fn_NIHGOACGCJG; };
    ::System::Void NIHGOACGCJG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_NIHGOACGCJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_NIHGOACGCJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NIHGOACGCJG(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PBLKCCJADCA = ::RPG::GameCore::WaitBatchItemTriggerState (*)(void*, const ::MethodInfo*);
    struct Hook_PBLKCCJADCA { static constexpr ::std::uintptr_t rva = 0xEFECB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLKCCJADCA"; using Fn = Fn_PBLKCCJADCA; };
    ::RPG::GameCore::WaitBatchItemTriggerState PBLKCCJADCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_PBLKCCJADCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::WaitBatchItemTriggerState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_PBLKCCJADCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBPOBEFJDCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CBPOBEFJDCC { static constexpr ::std::uintptr_t rva = 0xEFECB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPOBEFJDCC"; using Fn = Fn_CBPOBEFJDCC; };
    ::System::Boolean CBPOBEFJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_CBPOBEFJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_CBPOBEFJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCBGDCINJEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCBGDCINJEB { static constexpr ::std::uintptr_t rva = 0xEFECB80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NCBGDCINJEB"; using Fn = Fn_NCBGDCINJEB; };
    ::System::Boolean NCBGDCINJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCLNAFILDC_NCBGDCINJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCLNAFILDC_NCBGDCINJEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCBGDCINJEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNCLNAFILDC) == 0x40, "CNCLNAFILDC size mismatch");
static_assert(offsetof(CNCLNAFILDC, CFKHNPGEAJA) == 0x10, "CNCLNAFILDC.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(CNCLNAFILDC, OFKGLJOAMLD) == 0x18, "CNCLNAFILDC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CNCLNAFILDC, DDDNLILNMKA) == 0x20, "CNCLNAFILDC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CNCLNAFILDC, OLPNJHPNJNG) == 0x28, "CNCLNAFILDC.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(CNCLNAFILDC, DCFCFCAOJFN) == 0x30, "CNCLNAFILDC.DCFCFCAOJFN offset mismatch");
static_assert(offsetof(CNCLNAFILDC, AOEDKKGBJKG) == 0x38, "CNCLNAFILDC.AOEDKKGBJKG offset mismatch");
static_assert(offsetof(CNCLNAFILDC, LKCEDOCILMB) == 0x3C, "CNCLNAFILDC.LKCEDOCILMB offset mismatch");
UNITYSDK_DIAG_POP
