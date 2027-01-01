#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMFFEDAJBMA_PGNGOMDAJKJ_OFFSET UNITYSDK_OFFSET(0x20DBF670)

namespace offsets {
struct OMFFEDAJBMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PGNGOMDAJKJ = 0x20DBF670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMFFEDAJBMA_TypeDefinitionIndex = 36969u;
#pragma pack(push, 1)
class OMFFEDAJBMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PGNGOMDAJKJ = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_PGNGOMDAJKJ { static constexpr ::std::uintptr_t rva = 0x20DBF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGNGOMDAJKJ"; using Fn = Fn_PGNGOMDAJKJ; };
    static ::System::Int32 PGNGOMDAJKJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFFEDAJBMA_PGNGOMDAJKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFFEDAJBMA_PGNGOMDAJKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMFFEDAJBMA) == 0x10, "OMFFEDAJBMA size mismatch");
UNITYSDK_DIAG_POP
