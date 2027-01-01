#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/ma/MAKOLMIPFFE.h"

#define FMBLPMHLFON_CTOR_OFFSET UNITYSDK_OFFSET(0x1E518C40)
#define FMBLPMHLFON_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0x1E518AE0)
#define FMBLPMHLFON_AOCOBDLIALP_OFFSET UNITYSDK_OFFSET(0x1E518BA0)
#define FMBLPMHLFON_PGFCOBHJEDK_OFFSET UNITYSDK_OFFSET(0x1E518BF0)
#define FMBLPMHLFON_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E518D30)
#define FMBLPMHLFON_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E518E00)
#define FMBLPMHLFON_CIOONALDELB_OFFSET UNITYSDK_OFFSET(0x1E518F50)
#define FMBLPMHLFON_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E518E70)

namespace offsets {
struct FMBLPMHLFON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43465u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKIFHKPOAIJ = 0x28u;
    static constexpr ::std::size_t kField_GNGCFPJPPIA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E518C40u;
    static constexpr ::std::uintptr_t kRva_FENOMPCEFII = 0x1E518AE0u;
    static constexpr int kSlot_FENOMPCEFII = 5;
    static constexpr ::std::uintptr_t kRva_AOCOBDLIALP = 0x1E518BA0u;
    static constexpr int kSlot_AOCOBDLIALP = 6;
    static constexpr ::std::uintptr_t kRva_PGFCOBHJEDK = 0x1E518BF0u;
    static constexpr int kSlot_PGFCOBHJEDK = 7;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E518D30u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E518E00u;
    static constexpr ::std::uintptr_t kRva_CIOONALDELB = 0x1E518F50u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1E518E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMBLPMHLFON_TypeDefinitionIndex = 43465u;
#pragma pack(push, 1)
class FMBLPMHLFON : public ::MAKOLMIPFFE {
public:
    using MKPABEIHGDC = ::FMBLPMHLFON__MKPABEIHGDC;
    ::BNMIBEFPHNF* AKIFHKPOAIJ; // 0x28
    ::APBBGIIOKCD* GNGCFPJPPIA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNMIBEFPHNF*, ::APBBGIIOKCD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E518C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNMIBEFPHNF* a1, ::APBBGIIOKCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNMIBEFPHNF*, ::APBBGIIOKCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FENOMPCEFII = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FENOMPCEFII { static constexpr ::std::uintptr_t rva = 0x1E518AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FENOMPCEFII"; using Fn = Fn_FENOMPCEFII; };
    ::System::Int32 FENOMPCEFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_FENOMPCEFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_FENOMPCEFII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FENOMPCEFII() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AOCOBDLIALP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOCOBDLIALP { static constexpr ::std::uintptr_t rva = 0x1E518BA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AOCOBDLIALP"; using Fn = Fn_AOCOBDLIALP; };
    ::System::Int32 AOCOBDLIALP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_AOCOBDLIALP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_AOCOBDLIALP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AOCOBDLIALP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PGFCOBHJEDK = ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*);
    struct Hook_PGFCOBHJEDK { static constexpr ::std::uintptr_t rva = 0x1E518BF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PGFCOBHJEDK"; using Fn = Fn_PGFCOBHJEDK; };
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType PGFCOBHJEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_PGFCOBHJEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_PGFCOBHJEDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType CallVirtual_PGFCOBHJEDK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E518D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::FMBLPMHLFON__MKPABEIHGDC*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E518E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::FMBLPMHLFON__MKPABEIHGDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::FMBLPMHLFON__MKPABEIHGDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIOONALDELB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIOONALDELB { static constexpr ::std::uintptr_t rva = 0x1E518F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOONALDELB"; using Fn = Fn_CIOONALDELB; };
    ::System::Void CIOONALDELB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_CIOONALDELB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_CIOONALDELB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1E518E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBLPMHLFON_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBLPMHLFON_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMBLPMHLFON) == 0x38, "FMBLPMHLFON size mismatch");
static_assert(offsetof(FMBLPMHLFON, AKIFHKPOAIJ) == 0x28, "FMBLPMHLFON.AKIFHKPOAIJ offset mismatch");
static_assert(offsetof(FMBLPMHLFON, GNGCFPJPPIA) == 0x30, "FMBLPMHLFON.GNGCFPJPPIA offset mismatch");
UNITYSDK_DIAG_POP
