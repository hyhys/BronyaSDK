#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_LINQ_JTOKEN_LINEINFOANNOTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3901A0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JToken__LineInfoAnnotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinePosition = 0x10u;
    static constexpr ::std::size_t kField_LineNumber = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3901A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JToken__LineInfoAnnotation_TypeDefinitionIndex = 9918u;
#pragma pack(push, 1)
class JToken__LineInfoAnnotation : public ::Il2CppObject {
public:
    ::System::Int32 LinePosition; // 0x10
    ::System::Int32 LineNumber; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3901A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JTOKEN_LINEINFOANNOTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JTOKEN_LINEINFOANNOTATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JToken__LineInfoAnnotation) == 0x18, "JToken__LineInfoAnnotation size mismatch");
static_assert(offsetof(JToken__LineInfoAnnotation, LinePosition) == 0x10, "JToken__LineInfoAnnotation.LinePosition offset mismatch");
static_assert(offsetof(JToken__LineInfoAnnotation, LineNumber) == 0x14, "JToken__LineInfoAnnotation.LineNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
