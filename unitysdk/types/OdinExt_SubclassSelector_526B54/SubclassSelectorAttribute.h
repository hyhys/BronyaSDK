#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E4430)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ALLOWDUPLICATES_OFFSET UNITYSDK_OFFSET(0x1E3E4460)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ALLOWDUPLICATES_OFFSET UNITYSDK_OFFSET(0x1E3E4470)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDEREFERENCEPICKER_OFFSET UNITYSDK_OFFSET(0x1E3E4480)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDEREFERENCEPICKER_OFFSET UNITYSDK_OFFSET(0x1E3E4490)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E3E44A0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E3E44B0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWBOXFORLISTELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E3E44C0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWBOXFORLISTELEMENTS_OFFSET UNITYSDK_OFFSET(0x1E3E44D0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECLASSLABEL_OFFSET UNITYSDK_OFFSET(0x1E3E44E0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECLASSLABEL_OFFSET UNITYSDK_OFFSET(0x1E3E44F0)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECHILDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3E4500)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECHILDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3E4510)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWCLASSFOLDOUT_OFFSET UNITYSDK_OFFSET(0x1E3E4520)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWCLASSFOLDOUT_OFFSET UNITYSDK_OFFSET(0x1E3E4530)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_CUSTOMTYPEFILTER_OFFSET UNITYSDK_OFFSET(0x1E3E4540)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_CUSTOMTYPEFILTER_OFFSET UNITYSDK_OFFSET(0x1E3E4550)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASCUSTOMTYPEFILTER_OFFSET UNITYSDK_OFFSET(0x1E3E4570)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ONTYPESSELECTED_OFFSET UNITYSDK_OFFSET(0x1E3E4580)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ONTYPESSELECTED_OFFSET UNITYSDK_OFFSET(0x1E3E4590)
#define ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASONTYPESSELECTED_OFFSET UNITYSDK_OFFSET(0x1E3E45B0)

namespace OdinExt {
namespace offsets {
struct SubclassSelectorAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__customTypeFilter = 0x10u;
    static constexpr ::std::size_t kField__onTypesSelected = 0x18u;
    static constexpr ::std::size_t kField__hasOnTypesSelected = 0x20u;
    static constexpr ::std::size_t kField_m_HideClassLabel_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_DrawDropdownForListElements_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField__hasCustomTypeFilter = 0x23u;
    static constexpr ::std::size_t kField_m_HideChildProperties_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DrawBoxForListElements_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_AllowDuplicates_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_HideReferencePicker_k_u_BackingField = 0x27u;
    static constexpr ::std::size_t kField_m_DrawClassFoldout_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E4430u;
    static constexpr ::std::uintptr_t kRva_get_AllowDuplicates = 0x1E3E4460u;
    static constexpr ::std::uintptr_t kRva_set_AllowDuplicates = 0x1E3E4470u;
    static constexpr ::std::uintptr_t kRva_get_HideReferencePicker = 0x1E3E4480u;
    static constexpr ::std::uintptr_t kRva_set_HideReferencePicker = 0x1E3E4490u;
    static constexpr ::std::uintptr_t kRva_get_DrawDropdownForListElements = 0x1E3E44A0u;
    static constexpr ::std::uintptr_t kRva_set_DrawDropdownForListElements = 0x1E3E44B0u;
    static constexpr ::std::uintptr_t kRva_get_DrawBoxForListElements = 0x1E3E44C0u;
    static constexpr ::std::uintptr_t kRva_set_DrawBoxForListElements = 0x1E3E44D0u;
    static constexpr ::std::uintptr_t kRva_get_HideClassLabel = 0x1E3E44E0u;
    static constexpr ::std::uintptr_t kRva_set_HideClassLabel = 0x1E3E44F0u;
    static constexpr ::std::uintptr_t kRva_get_HideChildProperties = 0x1E3E4500u;
    static constexpr ::std::uintptr_t kRva_set_HideChildProperties = 0x1E3E4510u;
    static constexpr ::std::uintptr_t kRva_get_DrawClassFoldout = 0x1E3E4520u;
    static constexpr ::std::uintptr_t kRva_set_DrawClassFoldout = 0x1E3E4530u;
    static constexpr ::std::uintptr_t kRva_get_CustomTypeFilter = 0x1E3E4540u;
    static constexpr ::std::uintptr_t kRva_set_CustomTypeFilter = 0x1E3E4550u;
    static constexpr ::std::uintptr_t kRva_get_HasCustomTypeFilter = 0x1E3E4570u;
    static constexpr ::std::uintptr_t kRva_get_OnTypesSelected = 0x1E3E4580u;
    static constexpr ::std::uintptr_t kRva_set_OnTypesSelected = 0x1E3E4590u;
    static constexpr ::std::uintptr_t kRva_get_HasOnTypesSelected = 0x1E3E45B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubclassSelectorAttribute_TypeDefinitionIndex = 47026u;
#pragma pack(push, 1)
class SubclassSelectorAttribute : public ::System::Attribute {
public:
    ::System::String* _customTypeFilter; // 0x10
    ::System::String* _onTypesSelected; // 0x18
    ::System::Boolean _hasOnTypesSelected; // 0x20
    ::System::Boolean m_HideClassLabel_k_u_BackingField; // 0x21
    ::System::Boolean m_DrawDropdownForListElements_k_u_BackingField; // 0x22
    ::System::Boolean _hasCustomTypeFilter; // 0x23
    ::System::Boolean m_HideChildProperties_k_u_BackingField; // 0x24
    ::System::Boolean m_DrawBoxForListElements_k_u_BackingField; // 0x25
    ::System::Boolean m_AllowDuplicates_k_u_BackingField; // 0x26
    ::System::Boolean m_HideReferencePicker_k_u_BackingField; // 0x27
    ::System::Boolean m_DrawClassFoldout_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowDuplicates = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowDuplicates { static constexpr ::std::uintptr_t rva = 0x1E3E4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowDuplicates"; using Fn = Fn_get_AllowDuplicates; };
    ::System::Boolean get_AllowDuplicates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ALLOWDUPLICATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ALLOWDUPLICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowDuplicates = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowDuplicates { static constexpr ::std::uintptr_t rva = 0x1E3E4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowDuplicates"; using Fn = Fn_set_AllowDuplicates; };
    ::System::Void set_AllowDuplicates(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ALLOWDUPLICATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ALLOWDUPLICATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideReferencePicker = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideReferencePicker { static constexpr ::std::uintptr_t rva = 0x1E3E4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideReferencePicker"; using Fn = Fn_get_HideReferencePicker; };
    ::System::Boolean get_HideReferencePicker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDEREFERENCEPICKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDEREFERENCEPICKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideReferencePicker = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideReferencePicker { static constexpr ::std::uintptr_t rva = 0x1E3E4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideReferencePicker"; using Fn = Fn_set_HideReferencePicker; };
    ::System::Void set_HideReferencePicker(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDEREFERENCEPICKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDEREFERENCEPICKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawDropdownForListElements = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawDropdownForListElements { static constexpr ::std::uintptr_t rva = 0x1E3E44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawDropdownForListElements"; using Fn = Fn_get_DrawDropdownForListElements; };
    ::System::Boolean get_DrawDropdownForListElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawDropdownForListElements = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DrawDropdownForListElements { static constexpr ::std::uintptr_t rva = 0x1E3E44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawDropdownForListElements"; using Fn = Fn_set_DrawDropdownForListElements; };
    ::System::Void set_DrawDropdownForListElements(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWDROPDOWNFORLISTELEMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawBoxForListElements = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawBoxForListElements { static constexpr ::std::uintptr_t rva = 0x1E3E44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawBoxForListElements"; using Fn = Fn_get_DrawBoxForListElements; };
    ::System::Boolean get_DrawBoxForListElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWBOXFORLISTELEMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWBOXFORLISTELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawBoxForListElements = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DrawBoxForListElements { static constexpr ::std::uintptr_t rva = 0x1E3E44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawBoxForListElements"; using Fn = Fn_set_DrawBoxForListElements; };
    ::System::Void set_DrawBoxForListElements(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWBOXFORLISTELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWBOXFORLISTELEMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideClassLabel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideClassLabel { static constexpr ::std::uintptr_t rva = 0x1E3E44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideClassLabel"; using Fn = Fn_get_HideClassLabel; };
    ::System::Boolean get_HideClassLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECLASSLABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECLASSLABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideClassLabel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideClassLabel { static constexpr ::std::uintptr_t rva = 0x1E3E44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideClassLabel"; using Fn = Fn_set_HideClassLabel; };
    ::System::Void set_HideClassLabel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECLASSLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECLASSLABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideChildProperties = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideChildProperties { static constexpr ::std::uintptr_t rva = 0x1E3E4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideChildProperties"; using Fn = Fn_get_HideChildProperties; };
    ::System::Boolean get_HideChildProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECHILDPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HIDECHILDPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideChildProperties = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideChildProperties { static constexpr ::std::uintptr_t rva = 0x1E3E4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideChildProperties"; using Fn = Fn_set_HideChildProperties; };
    ::System::Void set_HideChildProperties(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECHILDPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_HIDECHILDPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawClassFoldout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawClassFoldout { static constexpr ::std::uintptr_t rva = 0x1E3E4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawClassFoldout"; using Fn = Fn_get_DrawClassFoldout; };
    ::System::Boolean get_DrawClassFoldout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWCLASSFOLDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_DRAWCLASSFOLDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawClassFoldout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DrawClassFoldout { static constexpr ::std::uintptr_t rva = 0x1E3E4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawClassFoldout"; using Fn = Fn_set_DrawClassFoldout; };
    ::System::Void set_DrawClassFoldout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWCLASSFOLDOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_DRAWCLASSFOLDOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomTypeFilter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomTypeFilter { static constexpr ::std::uintptr_t rva = 0x1E3E4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomTypeFilter"; using Fn = Fn_get_CustomTypeFilter; };
    ::System::String* get_CustomTypeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_CUSTOMTYPEFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_CUSTOMTYPEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomTypeFilter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomTypeFilter { static constexpr ::std::uintptr_t rva = 0x1E3E4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomTypeFilter"; using Fn = Fn_set_CustomTypeFilter; };
    ::System::Void set_CustomTypeFilter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_CUSTOMTYPEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_CUSTOMTYPEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasCustomTypeFilter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCustomTypeFilter { static constexpr ::std::uintptr_t rva = 0x1E3E4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCustomTypeFilter"; using Fn = Fn_get_HasCustomTypeFilter; };
    ::System::Boolean get_HasCustomTypeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASCUSTOMTYPEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASCUSTOMTYPEFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnTypesSelected = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnTypesSelected { static constexpr ::std::uintptr_t rva = 0x1E3E4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnTypesSelected"; using Fn = Fn_get_OnTypesSelected; };
    ::System::String* get_OnTypesSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ONTYPESSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_ONTYPESSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnTypesSelected = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OnTypesSelected { static constexpr ::std::uintptr_t rva = 0x1E3E4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnTypesSelected"; using Fn = Fn_set_OnTypesSelected; };
    ::System::Void set_OnTypesSelected(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ONTYPESSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_SET_ONTYPESSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasOnTypesSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOnTypesSelected { static constexpr ::std::uintptr_t rva = 0x1E3E45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOnTypesSelected"; using Fn = Fn_get_HasOnTypesSelected; };
    ::System::Boolean get_HasOnTypesSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASONTYPESSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSSELECTORATTRIBUTE_GET_HASONTYPESSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubclassSelectorAttribute) == 0x30, "SubclassSelectorAttribute size mismatch");
static_assert(offsetof(SubclassSelectorAttribute, _customTypeFilter) == 0x10, "SubclassSelectorAttribute._customTypeFilter offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, _onTypesSelected) == 0x18, "SubclassSelectorAttribute._onTypesSelected offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, _hasOnTypesSelected) == 0x20, "SubclassSelectorAttribute._hasOnTypesSelected offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_HideClassLabel_k_u_BackingField) == 0x21, "SubclassSelectorAttribute.m_HideClassLabel_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_DrawDropdownForListElements_k_u_BackingField) == 0x22, "SubclassSelectorAttribute.m_DrawDropdownForListElements_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, _hasCustomTypeFilter) == 0x23, "SubclassSelectorAttribute._hasCustomTypeFilter offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_HideChildProperties_k_u_BackingField) == 0x24, "SubclassSelectorAttribute.m_HideChildProperties_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_DrawBoxForListElements_k_u_BackingField) == 0x25, "SubclassSelectorAttribute.m_DrawBoxForListElements_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_AllowDuplicates_k_u_BackingField) == 0x26, "SubclassSelectorAttribute.m_AllowDuplicates_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_HideReferencePicker_k_u_BackingField) == 0x27, "SubclassSelectorAttribute.m_HideReferencePicker_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassSelectorAttribute, m_DrawClassFoldout_k_u_BackingField) == 0x28, "SubclassSelectorAttribute.m_DrawClassFoldout_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace OdinExt
