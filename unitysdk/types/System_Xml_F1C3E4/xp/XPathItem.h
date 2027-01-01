#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_XML_XPATH_XPATHITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x210EA7C0)
#define SYSTEM_XML_XPATH_XPATHITEM_VALUEAS_OFFSET UNITYSDK_OFFSET(0x210EA730)

namespace System::Xml::XPath {
namespace offsets {
struct XPathItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210EA7C0u;
    static constexpr ::std::uintptr_t kRva_ValueAs = 0x210EA730u;
    static constexpr int kSlot_ValueAs = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathItem_TypeDefinitionIndex = 1974u;
#pragma pack(push, 1)
class XPathItem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210EA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueAs = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ValueAs { static constexpr ::std::uintptr_t rva = 0x210EA730u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ValueAs"; using Fn = Fn_ValueAs; };
    ::Il2CppObject* ValueAs(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHITEM_VALUEAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHITEM_VALUEAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ValueAs(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathItem) == 0x10, "XPathItem size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::XPath
