#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE7150)
#define SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20EE6D80)
#define SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x20EE6C00)
#define SRDEBUGGER_OPTIONDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20EE7070)
#define SRDEBUGGER_OPTIONDEFINITION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x20EE7080)
#define SRDEBUGGER_OPTIONDEFINITION_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x20EE7090)
#define SRDEBUGGER_OPTIONDEFINITION_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x20EE70A0)
#define SRDEBUGGER_OPTIONDEFINITION_GET_SORTPRIORITY_OFFSET UNITYSDK_OFFSET(0x20EE70B0)
#define SRDEBUGGER_OPTIONDEFINITION_SET_SORTPRIORITY_OFFSET UNITYSDK_OFFSET(0x20EE70C0)
#define SRDEBUGGER_OPTIONDEFINITION_GET_TARGETTAB_OFFSET UNITYSDK_OFFSET(0x20EE70D0)
#define SRDEBUGGER_OPTIONDEFINITION_SET_TARGETTAB_OFFSET UNITYSDK_OFFSET(0x20EE70E0)
#define SRDEBUGGER_OPTIONDEFINITION_GET_ISMETHOD_OFFSET UNITYSDK_OFFSET(0x20EE70F0)
#define SRDEBUGGER_OPTIONDEFINITION_GET_ISPROPERTY_OFFSET UNITYSDK_OFFSET(0x20EE7100)
#define SRDEBUGGER_OPTIONDEFINITION_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x20EE7110)
#define SRDEBUGGER_OPTIONDEFINITION_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x20EE7120)
#define SRDEBUGGER_OPTIONDEFINITION_GET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x20EE7130)
#define SRDEBUGGER_OPTIONDEFINITION_SET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x20EE7140)
#define SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET UNITYSDK_OFFSET(0x20EE7190)
#define SRDEBUGGER_OPTIONDEFINITION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x20EE7280)
#define SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET_2 UNITYSDK_OFFSET(0x20EE7290)

namespace SRDebugger {
namespace offsets {
struct OptionDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39543u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTab_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Property_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Method_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SortPriority_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE7150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20EE6D80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x20EE6C00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20EE7070u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x20EE7080u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x20EE7090u;
    static constexpr ::std::uintptr_t kRva_set_Category = 0x20EE70A0u;
    static constexpr ::std::uintptr_t kRva_get_SortPriority = 0x20EE70B0u;
    static constexpr ::std::uintptr_t kRva_set_SortPriority = 0x20EE70C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetTab = 0x20EE70D0u;
    static constexpr ::std::uintptr_t kRva_set_TargetTab = 0x20EE70E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMethod = 0x20EE70F0u;
    static constexpr ::std::uintptr_t kRva_get_IsProperty = 0x20EE7100u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x20EE7110u;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x20EE7120u;
    static constexpr ::std::uintptr_t kRva_get_Property = 0x20EE7130u;
    static constexpr ::std::uintptr_t kRva_set_Property = 0x20EE7140u;
    static constexpr ::std::uintptr_t kRva_FromMethod = 0x20EE7190u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x20EE7280u;
    static constexpr ::std::uintptr_t kRva_FromMethod_2 = 0x20EE7290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionDefinition_TypeDefinitionIndex = 39543u;
#pragma pack(push, 1)
class OptionDefinition : public ::Il2CppObject {
public:
    ::System::String* m_TargetTab_k_u_BackingField; // 0x10
    ::System::String* m_Category_k_u_BackingField; // 0x18
    ::SRF::Helpers::PropertyReference* m_Property_k_u_BackingField; // 0x20
    ::SRF::Helpers::MethodReference* m_Method_k_u_BackingField; // 0x28
    ::System::String* m_Name_k_u_BackingField; // 0x30
    ::System::Int32 m_SortPriority_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SRDebugger::OptionDefinitionInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20EE6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::SRDebugger::OptionDefinitionInitParams* a1, ::SRF::Helpers::MethodReference* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x20EE6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::SRDebugger::OptionDefinitionInitParams* a1, ::SRF::Helpers::PropertyReference* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinitionInitParams*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20EE7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x20EE7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x20EE7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::System::String* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0x20EE70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortPriority { static constexpr ::std::uintptr_t rva = 0x20EE70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortPriority"; using Fn = Fn_get_SortPriority; };
    ::System::Int32 get_SortPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_SORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_SORTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SortPriority { static constexpr ::std::uintptr_t rva = 0x20EE70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortPriority"; using Fn = Fn_set_SortPriority; };
    ::System::Void set_SortPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_SORTPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_SORTPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTab { static constexpr ::std::uintptr_t rva = 0x20EE70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTab"; using Fn = Fn_get_TargetTab; };
    ::System::String* get_TargetTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_TARGETTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_TARGETTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TargetTab { static constexpr ::std::uintptr_t rva = 0x20EE70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTab"; using Fn = Fn_set_TargetTab; };
    ::System::Void set_TargetTab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_TARGETTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_TARGETTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMethod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMethod { static constexpr ::std::uintptr_t rva = 0x20EE70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMethod"; using Fn = Fn_get_IsMethod; };
    ::System::Boolean get_IsMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_ISMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_ISMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProperty { static constexpr ::std::uintptr_t rva = 0x20EE7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProperty"; using Fn = Fn_get_IsProperty; };
    ::System::Boolean get_IsProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_ISPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_ISPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Method = ::SRF::Helpers::MethodReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x20EE7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::SRF::Helpers::MethodReference* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::Helpers::MethodReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x20EE7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::SRF::Helpers::MethodReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::Helpers::MethodReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Property = ::SRF::Helpers::PropertyReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Property { static constexpr ::std::uintptr_t rva = 0x20EE7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Property"; using Fn = Fn_get_Property; };
    ::SRF::Helpers::PropertyReference* get_Property(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_GET_PROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::Helpers::PropertyReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_GET_PROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Property = ::System::Void (*)(void*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*);
    struct Hook_set_Property { static constexpr ::std::uintptr_t rva = 0x20EE7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Property"; using Fn = Fn_set_Property; };
    ::System::Void set_Property(::SRF::Helpers::PropertyReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_SET_PROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_SET_PROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromMethod = ::SRDebugger::OptionDefinition* (*)(::System::String*, ::System::Action*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FromMethod { static constexpr ::std::uintptr_t rva = 0x20EE7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromMethod"; using Fn = Fn_FromMethod; };
    static ::SRDebugger::OptionDefinition* FromMethod(::System::String* a1, ::System::Action* a2, ::System::String* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinition* (*)(::System::String*, ::System::Action*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_2 = ::SRDebugger::OptionDefinition* (*)(::System::Reflection::PropertyInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x20EE7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::SRDebugger::OptionDefinition* Create_2(::System::Reflection::PropertyInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinition* (*)(::System::Reflection::PropertyInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromMethod_2 = ::SRDebugger::OptionDefinition* (*)(::System::Reflection::MethodInfo_*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromMethod_2 { static constexpr ::std::uintptr_t rva = 0x20EE7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromMethod"; using Fn = Fn_FromMethod_2; };
    static ::SRDebugger::OptionDefinition* FromMethod_2(::System::Reflection::MethodInfo_* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinition* (*)(::System::Reflection::MethodInfo_*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_OPTIONDEFINITION_FROMMETHOD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionDefinition) == 0x40, "OptionDefinition size mismatch");
static_assert(offsetof(OptionDefinition, m_TargetTab_k_u_BackingField) == 0x10, "OptionDefinition.m_TargetTab_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionDefinition, m_Category_k_u_BackingField) == 0x18, "OptionDefinition.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionDefinition, m_Property_k_u_BackingField) == 0x20, "OptionDefinition.m_Property_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionDefinition, m_Method_k_u_BackingField) == 0x28, "OptionDefinition.m_Method_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionDefinition, m_Name_k_u_BackingField) == 0x30, "OptionDefinition.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionDefinition, m_SortPriority_k_u_BackingField) == 0x38, "OptionDefinition.m_SortPriority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
