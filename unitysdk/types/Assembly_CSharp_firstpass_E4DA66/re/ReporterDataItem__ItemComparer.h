#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/re/ReporterDataItem__ItemField.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CE4B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_ACSEND_OFFSET UNITYSDK_OFFSET(0xB9CE470)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_ACSEND_OFFSET UNITYSDK_OFFSET(0xB9CE480)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_FIELD_OFFSET UNITYSDK_OFFSET(0xB9CE490)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_FIELD_OFFSET UNITYSDK_OFFSET(0xB9CE4A0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0xB9CE4C0)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterDataItem__ItemComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Field_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Acsend_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CE4B0u;
    static constexpr ::std::uintptr_t kRva_get_Acsend = 0xB9CE470u;
    static constexpr ::std::uintptr_t kRva_set_Acsend = 0xB9CE480u;
    static constexpr ::std::uintptr_t kRva_get_Field = 0xB9CE490u;
    static constexpr ::std::uintptr_t kRva_set_Field = 0xB9CE4A0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xB9CE4C0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterDataItem__ItemComparer_TypeDefinitionIndex = 48517u;
#pragma pack(push, 1)
class ReporterDataItem__ItemComparer : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField m_Field_k_u_BackingField; // 0x10
    ::System::Boolean m_Acsend_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Acsend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Acsend { static constexpr ::std::uintptr_t rva = 0xB9CE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Acsend"; using Fn = Fn_get_Acsend; };
    ::System::Boolean get_Acsend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_ACSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_ACSEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Acsend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Acsend { static constexpr ::std::uintptr_t rva = 0xB9CE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Acsend"; using Fn = Fn_set_Acsend; };
    ::System::Void set_Acsend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_ACSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_ACSEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Field = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField (*)(void*, const ::MethodInfo*);
    struct Hook_get_Field { static constexpr ::std::uintptr_t rva = 0xB9CE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Field"; using Fn = Fn_get_Field; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField get_Field(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_FIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_GET_FIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Field = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*);
    struct Hook_set_Field { static constexpr ::std::uintptr_t rva = 0xB9CE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Field"; using Fn = Fn_set_Field; };
    ::System::Void set_Field(::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_FIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_SET_FIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xB9CE4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_ITEMCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterDataItem__ItemComparer) == 0x18, "ReporterDataItem__ItemComparer size mismatch");
static_assert(offsetof(ReporterDataItem__ItemComparer, m_Field_k_u_BackingField) == 0x10, "ReporterDataItem__ItemComparer.m_Field_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterDataItem__ItemComparer, m_Acsend_k_u_BackingField) == 0x14, "ReporterDataItem__ItemComparer.m_Acsend_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
