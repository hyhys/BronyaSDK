#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROPERTYNUMBERUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF215B70)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xF215AB0)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xF215AC0)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF215AD0)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF215AE0)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF215AF0)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF215B00)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_SHIELD_OFFSET UNITYSDK_OFFSET(0xF215B10)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_SHIELD_OFFSET UNITYSDK_OFFSET(0xF215B20)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xF215B30)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xF215B40)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0xF215B50)
#define RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSP_OFFSET UNITYSDK_OFFSET(0xF215B60)

namespace RPG::Client {
namespace offsets {
struct PropertyNumberUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76390u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentSP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxSP_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Shield_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxShield_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF215B70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xF215AB0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xF215AC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xF215AD0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xF215AE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxShield = 0xF215AF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxShield = 0xF215B00u;
    static constexpr ::std::uintptr_t kRva_get_Shield = 0xF215B10u;
    static constexpr ::std::uintptr_t kRva_set_Shield = 0xF215B20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSP = 0xF215B30u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSP = 0xF215B40u;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0xF215B50u;
    static constexpr ::std::uintptr_t kRva_set_MaxSP = 0xF215B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyNumberUIData_TypeDefinitionIndex = 76390u;
#pragma pack(push, 1)
class PropertyNumberUIData : public ::Il2CppObject {
public:
    ::System::Int32 m_CurrentSP_k_u_BackingField; // 0x10
    ::System::Int32 m_MaxSP_k_u_BackingField; // 0x14
    ::System::Int64 m_MaxHP_k_u_BackingField; // 0x18
    ::System::Int64 m_Shield_k_u_BackingField; // 0x20
    ::System::Int64 m_CurrentHP_k_u_BackingField; // 0x28
    ::System::Int64 m_MaxShield_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF215B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xF215AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int64 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xF215AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xF215AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int64 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xF215AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxShield = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxShield { static constexpr ::std::uintptr_t rva = 0xF215AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxShield"; using Fn = Fn_get_MaxShield; };
    ::System::Int64 get_MaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxShield = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_MaxShield { static constexpr ::std::uintptr_t rva = 0xF215B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxShield"; using Fn = Fn_set_MaxShield; };
    ::System::Void set_MaxShield(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shield = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shield { static constexpr ::std::uintptr_t rva = 0xF215B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shield"; using Fn = Fn_get_Shield; };
    ::System::Int64 get_Shield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_SHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_SHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shield = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Shield { static constexpr ::std::uintptr_t rva = 0xF215B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shield"; using Fn = Fn_set_Shield; };
    ::System::Void set_Shield(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_SHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_SHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSP { static constexpr ::std::uintptr_t rva = 0xF215B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSP"; using Fn = Fn_get_CurrentSP; };
    ::System::Int32 get_CurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_CURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentSP { static constexpr ::std::uintptr_t rva = 0xF215B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSP"; using Fn = Fn_set_CurrentSP; };
    ::System::Void set_CurrentSP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_CURRENTSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0xF215B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::System::Int32 get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxSP { static constexpr ::std::uintptr_t rva = 0xF215B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSP"; using Fn = Fn_set_MaxSP; };
    ::System::Void set_MaxSP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPERTYNUMBERUIDATA_SET_MAXSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyNumberUIData) == 0x38, "PropertyNumberUIData size mismatch");
static_assert(offsetof(PropertyNumberUIData, m_CurrentSP_k_u_BackingField) == 0x10, "PropertyNumberUIData.m_CurrentSP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyNumberUIData, m_MaxSP_k_u_BackingField) == 0x14, "PropertyNumberUIData.m_MaxSP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyNumberUIData, m_MaxHP_k_u_BackingField) == 0x18, "PropertyNumberUIData.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyNumberUIData, m_Shield_k_u_BackingField) == 0x20, "PropertyNumberUIData.m_Shield_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyNumberUIData, m_CurrentHP_k_u_BackingField) == 0x28, "PropertyNumberUIData.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropertyNumberUIData, m_MaxShield_k_u_BackingField) == 0x30, "PropertyNumberUIData.m_MaxShield_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
