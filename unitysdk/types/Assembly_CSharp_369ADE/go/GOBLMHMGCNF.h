#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gl/GLBAOKOHKCF.h"

#define GOBLMHMGCNF_CTOR_OFFSET UNITYSDK_OFFSET(0x175CDBC0)
#define GOBLMHMGCNF_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x175CDAA0)
#define GOBLMHMGCNF_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x175CDBD0)
#define GOBLMHMGCNF_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x175CDBE0)
#define GOBLMHMGCNF_GET_NAME_OFFSET UNITYSDK_OFFSET(0x175CDBF0)
#define GOBLMHMGCNF_SET_NAME_OFFSET UNITYSDK_OFFSET(0x175CDC00)
#define GOBLMHMGCNF_GET_ICON_OFFSET UNITYSDK_OFFSET(0x175CDC10)
#define GOBLMHMGCNF_SET_ICON_OFFSET UNITYSDK_OFFSET(0x175CDC20)
#define GOBLMHMGCNF_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x175CDC30)
#define GOBLMHMGCNF_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x175CDC40)
#define GOBLMHMGCNF_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x175CDC50)
#define GOBLMHMGCNF_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x175CDC60)

namespace offsets {
struct GOBLMHMGCNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79954u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175CDBC0u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x175CDAA0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x175CDBD0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0x175CDBE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x175CDBF0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x175CDC00u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0x175CDC10u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0x175CDC20u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x175CDC30u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0x175CDC40u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x175CDC50u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x175CDC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBLMHMGCNF_TypeDefinitionIndex = 79954u;
#pragma pack(push, 1)
class GOBLMHMGCNF : public ::Il2CppObject {
public:
    ::System::String* m_Icon_k_u_BackingField; // 0x10
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::GLBAOKOHKCF m_PropertyType_k_u_BackingField; // 0x1C
    ::System::Int32 m_Order_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175CDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::GOBLMHMGCNF* (*)(::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x175CDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::GOBLMHMGCNF* FLFLCMEJEPM(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOBLMHMGCNF* (*)(::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::GLBAOKOHKCF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x175CDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::GLBAOKOHKCF get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLBAOKOHKCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0x175CDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x175CDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x175CDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0x175CDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0x175CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x175CDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0x175CDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x175CDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x175CDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBLMHMGCNF_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBLMHMGCNF_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBLMHMGCNF) == 0x38, "GOBLMHMGCNF size mismatch");
static_assert(offsetof(GOBLMHMGCNF, m_Icon_k_u_BackingField) == 0x10, "GOBLMHMGCNF.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(GOBLMHMGCNF, m_IsShow_k_u_BackingField) == 0x18, "GOBLMHMGCNF.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(GOBLMHMGCNF, m_PropertyType_k_u_BackingField) == 0x1C, "GOBLMHMGCNF.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(GOBLMHMGCNF, m_Order_k_u_BackingField) == 0x20, "GOBLMHMGCNF.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(GOBLMHMGCNF, m_Name_k_u_BackingField) == 0x28, "GOBLMHMGCNF.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
