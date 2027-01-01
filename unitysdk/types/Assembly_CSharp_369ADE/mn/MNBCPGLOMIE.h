#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNBCPGLOMIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA349F0)
#define MNBCPGLOMIE_GET_LEADINGROLEID_OFFSET UNITYSDK_OFFSET(0xCA34900)
#define MNBCPGLOMIE_SET_LEADINGROLEID_OFFSET UNITYSDK_OFFSET(0xCA34910)
#define MNBCPGLOMIE_GET_SUPPORTINGAVATARS_OFFSET UNITYSDK_OFFSET(0xCA34920)
#define MNBCPGLOMIE_SET_SUPPORTINGAVATARS_OFFSET UNITYSDK_OFFSET(0xCA34930)
#define MNBCPGLOMIE_GKPODKAJMKN_OFFSET UNITYSDK_OFFSET(0xCA34940)
#define MNBCPGLOMIE_HGMGBIMFOFN_OFFSET UNITYSDK_OFFSET(0xCA34A00)

namespace offsets {
struct MNBCPGLOMIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SupportingAvatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeadingRoleID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA349F0u;
    static constexpr ::std::uintptr_t kRva_get_LeadingRoleID = 0xCA34900u;
    static constexpr ::std::uintptr_t kRva_set_LeadingRoleID = 0xCA34910u;
    static constexpr ::std::uintptr_t kRva_get_SupportingAvatars = 0xCA34920u;
    static constexpr ::std::uintptr_t kRva_set_SupportingAvatars = 0xCA34930u;
    static constexpr ::std::uintptr_t kRva_GKPODKAJMKN = 0xCA34940u;
    static constexpr ::std::uintptr_t kRva_HGMGBIMFOFN = 0xCA34A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNBCPGLOMIE_TypeDefinitionIndex = 87642u;
#pragma pack(push, 1)
class MNBCPGLOMIE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SupportingAvatars_k_u_BackingField; // 0x10
    ::System::UInt32 m_LeadingRoleID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA349F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeadingRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeadingRoleID { static constexpr ::std::uintptr_t rva = 0xCA34900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeadingRoleID"; using Fn = Fn_get_LeadingRoleID; };
    ::System::UInt32 get_LeadingRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_GET_LEADINGROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_GET_LEADINGROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeadingRoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeadingRoleID { static constexpr ::std::uintptr_t rva = 0xCA34910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeadingRoleID"; using Fn = Fn_set_LeadingRoleID; };
    ::System::Void set_LeadingRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_SET_LEADINGROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_SET_LEADINGROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportingAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportingAvatars { static constexpr ::std::uintptr_t rva = 0xCA34920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportingAvatars"; using Fn = Fn_get_SupportingAvatars; };
    ::Il2CppObject* get_SupportingAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_GET_SUPPORTINGAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_GET_SUPPORTINGAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupportingAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SupportingAvatars { static constexpr ::std::uintptr_t rva = 0xCA34930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportingAvatars"; using Fn = Fn_set_SupportingAvatars; };
    ::System::Void set_SupportingAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_SET_SUPPORTINGAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_SET_SUPPORTINGAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKPODKAJMKN = ::MNBCPGLOMIE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GKPODKAJMKN { static constexpr ::std::uintptr_t rva = 0xCA34940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPODKAJMKN"; using Fn = Fn_GKPODKAJMKN; };
    static ::MNBCPGLOMIE* GKPODKAJMKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_GKPODKAJMKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBCPGLOMIE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_GKPODKAJMKN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGMGBIMFOFN = ::MNBCPGLOMIE* (*)(::System::UInt32, ::EONDIOOGHIA*, const ::MethodInfo*);
    struct Hook_HGMGBIMFOFN { static constexpr ::std::uintptr_t rva = 0xCA34A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGMGBIMFOFN"; using Fn = Fn_HGMGBIMFOFN; };
    static ::MNBCPGLOMIE* HGMGBIMFOFN(::System::UInt32 a1, ::EONDIOOGHIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBCPGLOMIE_HGMGBIMFOFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBCPGLOMIE* (*)(::System::UInt32, ::EONDIOOGHIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBCPGLOMIE_HGMGBIMFOFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNBCPGLOMIE) == 0x20, "MNBCPGLOMIE size mismatch");
static_assert(offsetof(MNBCPGLOMIE, m_SupportingAvatars_k_u_BackingField) == 0x10, "MNBCPGLOMIE.m_SupportingAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(MNBCPGLOMIE, m_LeadingRoleID_k_u_BackingField) == 0x18, "MNBCPGLOMIE.m_LeadingRoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
