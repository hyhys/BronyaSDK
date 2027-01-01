#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Microsoft_Bcl_Memory_023F97/Index.h"

#define ZLINQ_INTERNAL_ENUMERATORHELPER_TRYGETSLICERANGE_OFFSET UNITYSDK_OFFSET(0x21837C50)

namespace ZLinq::Internal {
namespace offsets {
struct EnumeratorHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6168u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryGetSliceRange = 0x21837C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumeratorHelper_TypeDefinitionIndex = 6168u;
#pragma pack(push, 1)
class EnumeratorHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryGetSliceRange = ::System::Boolean (*)(::System::Int32, ::System::Index, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetSliceRange { static constexpr ::std::uintptr_t rva = 0x21837C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSliceRange"; using Fn = Fn_TryGetSliceRange; };
    static ::System::Boolean TryGetSliceRange(::System::Int32 a1, ::System::Index a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_INTERNAL_ENUMERATORHELPER_TRYGETSLICERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Index, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_INTERNAL_ENUMERATORHELPER_TRYGETSLICERANGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumeratorHelper) == 0x10, "EnumeratorHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Internal
