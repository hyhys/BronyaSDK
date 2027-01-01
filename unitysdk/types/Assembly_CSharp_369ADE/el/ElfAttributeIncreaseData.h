#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E2FA0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE0E2FB0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE0E2FC0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_OLDVALUE_OFFSET UNITYSDK_OFFSET(0xE0E2FD0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_OLDVALUE_OFFSET UNITYSDK_OFFSET(0xE0E2FE0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_NEWVALUE_OFFSET UNITYSDK_OFFSET(0xE0E2FF0)
#define RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_NEWVALUE_OFFSET UNITYSDK_OFFSET(0xE0E3000)

namespace RPG::Client {
namespace offsets {
struct ElfAttributeIncreaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OldValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewValue_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E2FA0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE0E2FB0u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0xE0E2FC0u;
    static constexpr ::std::uintptr_t kRva_get_OldValue = 0xE0E2FD0u;
    static constexpr ::std::uintptr_t kRva_set_OldValue = 0xE0E2FE0u;
    static constexpr ::std::uintptr_t kRva_get_NewValue = 0xE0E2FF0u;
    static constexpr ::std::uintptr_t kRva_set_NewValue = 0xE0E3000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfAttributeIncreaseData_TypeDefinitionIndex = 66346u;
#pragma pack(push, 1)
class ElfAttributeIncreaseData : public ::Il2CppObject {
public:
    ::System::UInt32 m_OldValue_k_u_BackingField; // 0x10
    ::System::UInt32 m_NewValue_k_u_BackingField; // 0x14
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE0E2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0xE0E2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldValue { static constexpr ::std::uintptr_t rva = 0xE0E2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldValue"; using Fn = Fn_get_OldValue; };
    ::System::UInt32 get_OldValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_OLDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_OLDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldValue { static constexpr ::std::uintptr_t rva = 0xE0E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldValue"; using Fn = Fn_set_OldValue; };
    ::System::Void set_OldValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_OLDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_OLDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewValue { static constexpr ::std::uintptr_t rva = 0xE0E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewValue"; using Fn = Fn_get_NewValue; };
    ::System::UInt32 get_NewValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_NEWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_GET_NEWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NewValue { static constexpr ::std::uintptr_t rva = 0xE0E3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewValue"; using Fn = Fn_set_NewValue; };
    ::System::Void set_NewValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_NEWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFATTRIBUTEINCREASEDATA_SET_NEWVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfAttributeIncreaseData) == 0x28, "ElfAttributeIncreaseData size mismatch");
static_assert(offsetof(ElfAttributeIncreaseData, m_OldValue_k_u_BackingField) == 0x10, "ElfAttributeIncreaseData.m_OldValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfAttributeIncreaseData, m_NewValue_k_u_BackingField) == 0x14, "ElfAttributeIncreaseData.m_NewValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfAttributeIncreaseData, m_TextID_k_u_BackingField) == 0x18, "ElfAttributeIncreaseData.m_TextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
