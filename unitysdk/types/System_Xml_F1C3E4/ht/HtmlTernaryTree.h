#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_HTMLTERNARYTREE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2104E410)

namespace System::Xml {
namespace offsets {
struct HtmlTernaryTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_htmlAttributes = 0x2DBD0u;
    static constexpr ::std::uint32_t kStatic_htmlElements = 0x2DBD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2104E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HtmlTernaryTree_TypeDefinitionIndex = 1803u;
#pragma pack(push, 1)
class HtmlTernaryTree : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_htmlAttributes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(HtmlTernaryTree_TypeDefinitionIndex, 0x2DBD0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_htmlElements() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(HtmlTernaryTree_TypeDefinitionIndex, 0x2DBD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2104E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_HTMLTERNARYTREE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_HTMLTERNARYTREE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HtmlTernaryTree) == 0x10, "HtmlTernaryTree size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
