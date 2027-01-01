#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/pa/PathFilter.h"

#define NEWTONSOFT_JSON_LINQ_JSONPATH_ARRAYSLICEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E396340)

namespace Newtonsoft::Json::Linq::JsonPath {
namespace offsets {
struct ArraySliceFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E396340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArraySliceFilter_TypeDefinitionIndex = 9933u;
#pragma pack(push, 1)
class ArraySliceFilter : public ::Newtonsoft::Json::Linq::JsonPath::PathFilter {
public:
    using m_ExecuteFilter_d_u_12 = ::Newtonsoft::Json::Linq::JsonPath::ArraySliceFilter__m_ExecuteFilter_d_u_12;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E396340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONPATH_ARRAYSLICEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONPATH_ARRAYSLICEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArraySliceFilter) == 0x10, "ArraySliceFilter size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq::JsonPath
