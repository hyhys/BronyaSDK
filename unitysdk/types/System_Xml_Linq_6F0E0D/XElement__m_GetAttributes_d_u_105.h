#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_CTOR_OFFSET UNITYSDK_OFFSET(0x21038BD0)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21039070)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x21039080)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_XML_LINQ_XATTRIBUTE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21039120)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21039130)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21039180)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_XML_LINQ_XATTRIBUTE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21039190)
#define SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21039210)

namespace System::Xml::Linq {
namespace offsets {
struct XElement__m_GetAttributes_d_u_105_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3897u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_3_u_name = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__a_5_u_1 = 0x20u;
    static constexpr ::std::size_t kField_name = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_u_u_l_u_initialThreadId = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21038BD0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21039070u;
    static constexpr int kSlot_System_IDisposable_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x21039080u;
    static constexpr int kSlot_MoveNext = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current = 0x21039120u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x21039130u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21039180u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator = 0x21039190u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x21039210u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XElement__m_GetAttributes_d_u_105_TypeDefinitionIndex = 3897u;
#pragma pack(push, 1)
class XElement__m_GetAttributes_d_u_105 : public ::Il2CppObject {
public:
    ::System::Xml::Linq::XName* u_u_3_u_name; // 0x10
    ::System::Xml::Linq::XElement* u_u_4_u_this; // 0x18
    ::System::Xml::Linq::XAttribute* _a_5_u_1; // 0x20
    ::System::Xml::Linq::XName* name; // 0x28
    ::System::Xml::Linq::XAttribute* u_u_2_u_current; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 u_u_l_u_initialThreadId; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21038BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21039070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x21039080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current = ::System::Xml::Linq::XAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current { static constexpr ::std::uintptr_t rva = 0x21039120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Xml.Linq.XAttribute>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current; };
    ::System::Xml::Linq::XAttribute* System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_XML_LINQ_XATTRIBUTE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_XML_LINQ_XATTRIBUTE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Linq::XAttribute* CallVirtual_System_Collections_Generic_IEnumerator_System_Xml_Linq_XAttribute_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Xml::Linq::XAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x21039130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21039180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21039190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Xml.Linq.XAttribute>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_XML_LINQ_XATTRIBUTE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_XML_LINQ_XATTRIBUTE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Xml_Linq_XAttribute_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21039210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_M_GETATTRIBUTES_D_U_105_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XElement__m_GetAttributes_d_u_105) == 0x40, "XElement__m_GetAttributes_d_u_105 size mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, u_u_3_u_name) == 0x10, "XElement__m_GetAttributes_d_u_105.u_u_3_u_name offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, u_u_4_u_this) == 0x18, "XElement__m_GetAttributes_d_u_105.u_u_4_u_this offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, _a_5_u_1) == 0x20, "XElement__m_GetAttributes_d_u_105._a_5_u_1 offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, name) == 0x28, "XElement__m_GetAttributes_d_u_105.name offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, u_u_2_u_current) == 0x30, "XElement__m_GetAttributes_d_u_105.u_u_2_u_current offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, u_u_1_u_state) == 0x38, "XElement__m_GetAttributes_d_u_105.u_u_1_u_state offset mismatch");
static_assert(offsetof(XElement__m_GetAttributes_d_u_105, u_u_l_u_initialThreadId) == 0x3C, "XElement__m_GetAttributes_d_u_105.u_u_l_u_initialThreadId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
