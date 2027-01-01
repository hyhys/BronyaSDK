#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_PROHIBITDEFAULTURLRESOLVER_OFFSET UNITYSDK_OFFSET(0x210F7EB0)
#define SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_COLLAPSEWHITESPACEINTOEMPTYSTRING_OFFSET UNITYSDK_OFFSET(0x210F7BD0)

namespace System::Xml::XmlConfiguration {
namespace offsets {
struct XmlReaderSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_ProhibitDefaultUrlResolver = 0x210F7EB0u;
    static constexpr ::std::uintptr_t kRva_get_CollapseWhiteSpaceIntoEmptyString = 0x210F7BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlReaderSection_TypeDefinitionIndex = 2241u;
#pragma pack(push, 1)
class XmlReaderSection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ProhibitDefaultUrlResolver = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ProhibitDefaultUrlResolver { static constexpr ::std::uintptr_t rva = 0x210F7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProhibitDefaultUrlResolver"; using Fn = Fn_get_ProhibitDefaultUrlResolver; };
    static ::System::Boolean get_ProhibitDefaultUrlResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_PROHIBITDEFAULTURLRESOLVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_PROHIBITDEFAULTURLRESOLVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CollapseWhiteSpaceIntoEmptyString = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CollapseWhiteSpaceIntoEmptyString { static constexpr ::std::uintptr_t rva = 0x210F7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollapseWhiteSpaceIntoEmptyString"; using Fn = Fn_get_CollapseWhiteSpaceIntoEmptyString; };
    static ::System::Boolean get_CollapseWhiteSpaceIntoEmptyString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_COLLAPSEWHITESPACEINTOEMPTYSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCONFIGURATION_XMLREADERSECTION_GET_COLLAPSEWHITESPACEINTOEMPTYSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlReaderSection) == 0x10, "XmlReaderSection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::XmlConfiguration
