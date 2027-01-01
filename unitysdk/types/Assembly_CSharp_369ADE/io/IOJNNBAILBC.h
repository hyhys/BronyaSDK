#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNNBAILBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC86C0)
#define IOJNNBAILBC_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xBEC83E0)
#define IOJNNBAILBC_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xBEC83F0)
#define IOJNNBAILBC_NLIMDCDAPPA_OFFSET UNITYSDK_OFFSET(0xBEC8400)
#define IOJNNBAILBC_DOAHPCLPJII_OFFSET UNITYSDK_OFFSET(0xBEC8560)

namespace offsets {
struct IOJNNBAILBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84236u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC86C0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xBEC83E0u;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0xBEC83F0u;
    static constexpr ::std::uintptr_t kRva_NLIMDCDAPPA = 0xBEC8400u;
    static constexpr ::std::uintptr_t kRva_DOAHPCLPJII = 0xBEC8560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNNBAILBC_TypeDefinitionIndex = 84236u;
#pragma pack(push, 1)
class IOJNNBAILBC : public ::Il2CppObject {
public:
    using MPNNNAHIOGD = ::IOJNNBAILBC__MPNNNAHIOGD;
    using u_u_c_u_DisplayClass5_0 = ::IOJNNBAILBC__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::IOJNNBAILBC__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xBEC83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0xBEC83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLIMDCDAPPA = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_NLIMDCDAPPA { static constexpr ::std::uintptr_t rva = 0xBEC8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIMDCDAPPA"; using Fn = Fn_NLIMDCDAPPA; };
    ::System::Void NLIMDCDAPPA(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_NLIMDCDAPPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_NLIMDCDAPPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOAHPCLPJII = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_DOAHPCLPJII { static constexpr ::std::uintptr_t rva = 0xBEC8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAHPCLPJII"; using Fn = Fn_DOAHPCLPJII; };
    ::System::Void DOAHPCLPJII(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_DOAHPCLPJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_DOAHPCLPJII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNNBAILBC) == 0x18, "IOJNNBAILBC size mismatch");
static_assert(offsetof(IOJNNBAILBC, m_Attributes_k_u_BackingField) == 0x10, "IOJNNBAILBC.m_Attributes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
