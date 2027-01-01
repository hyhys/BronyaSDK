#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLCOMPLIANCEUTIL_NONCDATANORMALIZE_OFFSET UNITYSDK_OFFSET(0x210F7850)
#define SYSTEM_XML_XMLCOMPLIANCEUTIL_CDATANORMALIZE_OFFSET UNITYSDK_OFFSET(0x210F7BE0)

namespace System::Xml {
namespace offsets {
struct XmlComplianceUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NonCDataNormalize = 0x210F7850u;
    static constexpr ::std::uintptr_t kRva_CDataNormalize = 0x210F7BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlComplianceUtil_TypeDefinitionIndex = 1940u;
#pragma pack(push, 1)
class XmlComplianceUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NonCDataNormalize = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NonCDataNormalize { static constexpr ::std::uintptr_t rva = 0x210F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NonCDataNormalize"; using Fn = Fn_NonCDataNormalize; };
    static ::System::String* NonCDataNormalize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCOMPLIANCEUTIL_NONCDATANORMALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCOMPLIANCEUTIL_NONCDATANORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CDataNormalize = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CDataNormalize { static constexpr ::std::uintptr_t rva = 0x210F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDataNormalize"; using Fn = Fn_CDataNormalize; };
    static ::System::String* CDataNormalize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLCOMPLIANCEUTIL_CDATANORMALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLCOMPLIANCEUTIL_CDATANORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlComplianceUtil) == 0x10, "XmlComplianceUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
