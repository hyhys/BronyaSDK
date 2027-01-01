#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIGPGHCDBOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC103E90)
#define JIGPGHCDBOE_FPIFOGODCCF_OFFSET UNITYSDK_OFFSET(0xC103B90)
#define JIGPGHCDBOE_KHDKKKNHOMA_OFFSET UNITYSDK_OFFSET(0xC103BD0)
#define JIGPGHCDBOE_EBCALPMCMIK_OFFSET UNITYSDK_OFFSET(0xC103C10)
#define JIGPGHCDBOE_ADD_ONFINISHED_OFFSET UNITYSDK_OFFSET(0xC103DB0)
#define JIGPGHCDBOE_REMOVE_ONFINISHED_OFFSET UNITYSDK_OFFSET(0xC103E10)
#define JIGPGHCDBOE_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC103E70)
#define JIGPGHCDBOE_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC103E80)
#define JIGPGHCDBOE_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC103F20)
#define JIGPGHCDBOE_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC103F80)
#define JIGPGHCDBOE_HNFMCMFJOLC_OFFSET UNITYSDK_OFFSET(0xC104010)

namespace offsets {
struct JIGPGHCDBOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84489u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinished = 0x10u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x20u;
    static constexpr ::std::size_t kField_ANPAHODBCOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC103E90u;
    static constexpr ::std::uintptr_t kRva_FPIFOGODCCF = 0xC103B90u;
    static constexpr ::std::uintptr_t kRva_KHDKKKNHOMA = 0xC103BD0u;
    static constexpr ::std::uintptr_t kRva_EBCALPMCMIK = 0xC103C10u;
    static constexpr ::std::uintptr_t kRva_add_OnFinished = 0xC103DB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnFinished = 0xC103E10u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xC103E70u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xC103E80u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC103F20u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC103F80u;
    static constexpr ::std::uintptr_t kRva_HNFMCMFJOLC = 0xC104010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIGPGHCDBOE_TypeDefinitionIndex = 84489u;
#pragma pack(push, 1)
class JIGPGHCDBOE : public ::Il2CppObject {
public:
    ::System::Action* OnFinished; // 0x10
    ::IAJGGEMFOMB* m_Source_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MechCraft::MechCraftAttributeType>* HGCNLFIMDKL; // 0x20
    ::JKNBKEHFJJC* ANPAHODBCOB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC103E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPIFOGODCCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FPIFOGODCCF { static constexpr ::std::uintptr_t rva = 0xC103B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPIFOGODCCF"; using Fn = Fn_FPIFOGODCCF; };
    ::Il2CppObject* FPIFOGODCCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_FPIFOGODCCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_FPIFOGODCCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDKKKNHOMA = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_KHDKKKNHOMA { static constexpr ::std::uintptr_t rva = 0xC103BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDKKKNHOMA"; using Fn = Fn_KHDKKKNHOMA; };
    ::HEKHCLACHJE* KHDKKKNHOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_KHDKKKNHOMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_KHDKKKNHOMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCALPMCMIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBCALPMCMIK { static constexpr ::std::uintptr_t rva = 0xC103C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCALPMCMIK"; using Fn = Fn_EBCALPMCMIK; };
    ::System::Boolean EBCALPMCMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_EBCALPMCMIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_EBCALPMCMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnFinished { static constexpr ::std::uintptr_t rva = 0xC103DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFinished"; using Fn = Fn_add_OnFinished; };
    ::System::Void add_OnFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_ADD_ONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_ADD_ONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnFinished = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnFinished { static constexpr ::std::uintptr_t rva = 0xC103E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFinished"; using Fn = Fn_remove_OnFinished; };
    ::System::Void remove_OnFinished(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_REMOVE_ONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_REMOVE_ONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::IAJGGEMFOMB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xC103E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::IAJGGEMFOMB* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAJGGEMFOMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xC103E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC103F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC103F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNFMCMFJOLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNFMCMFJOLC { static constexpr ::std::uintptr_t rva = 0xC104010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFMCMFJOLC"; using Fn = Fn_HNFMCMFJOLC; };
    ::System::Void HNFMCMFJOLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGPGHCDBOE_HNFMCMFJOLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGPGHCDBOE_HNFMCMFJOLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIGPGHCDBOE) == 0x30, "JIGPGHCDBOE size mismatch");
static_assert(offsetof(JIGPGHCDBOE, OnFinished) == 0x10, "JIGPGHCDBOE.OnFinished offset mismatch");
static_assert(offsetof(JIGPGHCDBOE, m_Source_k_u_BackingField) == 0x18, "JIGPGHCDBOE.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(JIGPGHCDBOE, HGCNLFIMDKL) == 0x20, "JIGPGHCDBOE.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(JIGPGHCDBOE, ANPAHODBCOB) == 0x28, "JIGPGHCDBOE.ANPAHODBCOB offset mismatch");
UNITYSDK_DIAG_POP
