#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/pa/PathFilter.h"

#define NEWTONSOFT_JSON_LINQ_JSONPATH_FIELDMULTIPLEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3963E0)

namespace Newtonsoft::Json::Linq::JsonPath {
namespace offsets {
struct FieldMultipleFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3963E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldMultipleFilter_TypeDefinitionIndex = 9937u;
#pragma pack(push, 1)
class FieldMultipleFilter : public ::Newtonsoft::Json::Linq::JsonPath::PathFilter {
public:
    using u_u_c = ::Newtonsoft::Json::Linq::JsonPath::FieldMultipleFilter__u_u_c;
    using m_ExecuteFilter_d_u_4 = ::Newtonsoft::Json::Linq::JsonPath::FieldMultipleFilter__m_ExecuteFilter_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3963E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONPATH_FIELDMULTIPLEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONPATH_FIELDMULTIPLEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldMultipleFilter) == 0x10, "FieldMultipleFilter size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq::JsonPath
