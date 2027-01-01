#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_REF_EQUAL_OFFSET UNITYSDK_OFFSET(0x21052570)

namespace System::Xml {
namespace offsets {
struct Ref_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Equal = 0x21052570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ref_TypeDefinitionIndex = 1930u;
#pragma pack(push, 1)
class Ref : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equal = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equal { static constexpr ::std::uintptr_t rva = 0x21052570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equal"; using Fn = Fn_Equal; };
    static ::System::Boolean Equal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_REF_EQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_REF_EQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ref) == 0x10, "Ref size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
