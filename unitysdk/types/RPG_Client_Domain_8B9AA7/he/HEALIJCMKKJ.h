#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/ma/MAKOLMIPFFE.h"

#define HEALIJCMKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51DA00)
#define HEALIJCMKKJ_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0x1E51D8E0)
#define HEALIJCMKKJ_AOCOBDLIALP_OFFSET UNITYSDK_OFFSET(0x1E51D960)
#define HEALIJCMKKJ_PGFCOBHJEDK_OFFSET UNITYSDK_OFFSET(0x1E51D9B0)
#define HEALIJCMKKJ_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E51DA40)
#define HEALIJCMKKJ_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E51DAE0)
#define HEALIJCMKKJ_MAIMJGKONJO_OFFSET UNITYSDK_OFFSET(0x1E51DD40)
#define HEALIJCMKKJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E51DC80)

namespace offsets {
struct HEALIJCMKKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCNKCIJBGEF = 0x28u;
    static constexpr ::std::size_t kField_PCKNJEDAMIM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51DA00u;
    static constexpr ::std::uintptr_t kRva_FENOMPCEFII = 0x1E51D8E0u;
    static constexpr int kSlot_FENOMPCEFII = 5;
    static constexpr ::std::uintptr_t kRva_AOCOBDLIALP = 0x1E51D960u;
    static constexpr int kSlot_AOCOBDLIALP = 6;
    static constexpr ::std::uintptr_t kRva_PGFCOBHJEDK = 0x1E51D9B0u;
    static constexpr int kSlot_PGFCOBHJEDK = 7;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E51DA40u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E51DAE0u;
    static constexpr ::std::uintptr_t kRva_MAIMJGKONJO = 0x1E51DD40u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1E51DC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEALIJCMKKJ_TypeDefinitionIndex = 43469u;
#pragma pack(push, 1)
class HEALIJCMKKJ : public ::MAKOLMIPFFE {
public:
    using OAEADEHBDNA = ::HEALIJCMKKJ__OAEADEHBDNA;
    using u_u_c_u_DisplayClass11_0 = ::HEALIJCMKKJ__u_u_c_u_DisplayClass11_0;
    ::APBBGIIOKCD* BCNKCIJBGEF; // 0x28
    ::HEALIJCMKKJ__OAEADEHBDNA* PCKNJEDAMIM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APBBGIIOKCD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APBBGIIOKCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APBBGIIOKCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FENOMPCEFII = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FENOMPCEFII { static constexpr ::std::uintptr_t rva = 0x1E51D8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FENOMPCEFII"; using Fn = Fn_FENOMPCEFII; };
    ::System::Int32 FENOMPCEFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_FENOMPCEFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_FENOMPCEFII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FENOMPCEFII() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AOCOBDLIALP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOCOBDLIALP { static constexpr ::std::uintptr_t rva = 0x1E51D960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AOCOBDLIALP"; using Fn = Fn_AOCOBDLIALP; };
    ::System::Int32 AOCOBDLIALP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_AOCOBDLIALP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_AOCOBDLIALP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AOCOBDLIALP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PGFCOBHJEDK = ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*);
    struct Hook_PGFCOBHJEDK { static constexpr ::std::uintptr_t rva = 0x1E51D9B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PGFCOBHJEDK"; using Fn = Fn_PGFCOBHJEDK; };
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType PGFCOBHJEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_PGFCOBHJEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_PGFCOBHJEDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType CallVirtual_PGFCOBHJEDK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E51DA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::HEALIJCMKKJ__OAEADEHBDNA*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E51DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::HEALIJCMKKJ__OAEADEHBDNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::HEALIJCMKKJ__OAEADEHBDNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAIMJGKONJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAIMJGKONJO { static constexpr ::std::uintptr_t rva = 0x1E51DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAIMJGKONJO"; using Fn = Fn_MAIMJGKONJO; };
    ::System::Void MAIMJGKONJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_MAIMJGKONJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_MAIMJGKONJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::HEALIJCMKKJ__OAEADEHBDNA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1E51DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::HEALIJCMKKJ__OAEADEHBDNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEALIJCMKKJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEALIJCMKKJ__OAEADEHBDNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEALIJCMKKJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEALIJCMKKJ) == 0x38, "HEALIJCMKKJ size mismatch");
static_assert(offsetof(HEALIJCMKKJ, BCNKCIJBGEF) == 0x28, "HEALIJCMKKJ.BCNKCIJBGEF offset mismatch");
static_assert(offsetof(HEALIJCMKKJ, PCKNJEDAMIM) == 0x30, "HEALIJCMKKJ.PCKNJEDAMIM offset mismatch");
UNITYSDK_DIAG_POP
