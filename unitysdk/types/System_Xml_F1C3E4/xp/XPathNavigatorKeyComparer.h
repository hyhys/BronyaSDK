#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x210EF6B0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x210EF6C0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x210EF7E0)

namespace System::Xml::XPath {
namespace offsets {
struct XPathNavigatorKeyComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210EF6B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEqualityComparer_Equals = 0x210EF6C0u;
    static constexpr int kSlot_System_Collections_IEqualityComparer_Equals = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEqualityComparer_GetHashCode = 0x210EF7E0u;
    static constexpr int kSlot_System_Collections_IEqualityComparer_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNavigatorKeyComparer_TypeDefinitionIndex = 1977u;
#pragma pack(push, 1)
class XPathNavigatorKeyComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210EF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_IEqualityComparer_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IEqualityComparer_Equals { static constexpr ::std::uintptr_t rva = 0x210EF6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEqualityComparer.Equals"; using Fn = Fn_System_Collections_IEqualityComparer_Equals; };
    ::System::Boolean System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_IEqualityComparer_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IEqualityComparer_GetHashCode { static constexpr ::std::uintptr_t rva = 0x210EF7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEqualityComparer.GetHashCode"; using Fn = Fn_System_Collections_IEqualityComparer_GetHashCode; };
    ::System::Int32 System_Collections_IEqualityComparer_GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATORKEYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IEqualityComparer_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNavigatorKeyComparer) == 0x10, "XPathNavigatorKeyComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::XPath
