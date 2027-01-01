#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SRFFLOATEXTENSIONS_SQR_OFFSET UNITYSDK_OFFSET(0x20F1FE90)
#define SRF_SRFFLOATEXTENSIONS_SQRRT_OFFSET UNITYSDK_OFFSET(0x20F1FEA0)
#define SRF_SRFFLOATEXTENSIONS_APPROXZERO_OFFSET UNITYSDK_OFFSET(0x20F1FEC0)
#define SRF_SRFFLOATEXTENSIONS_APPROX_OFFSET UNITYSDK_OFFSET(0x20F1FEF0)

namespace SRF {
namespace offsets {
struct SRFFloatExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Sqr = 0x20F1FE90u;
    static constexpr ::std::uintptr_t kRva_SqrRt = 0x20F1FEA0u;
    static constexpr ::std::uintptr_t kRva_ApproxZero = 0x20F1FEC0u;
    static constexpr ::std::uintptr_t kRva_Approx = 0x20F1FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFFloatExtensions_TypeDefinitionIndex = 37054u;
#pragma pack(push, 1)
class SRFFloatExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Sqr = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sqr { static constexpr ::std::uintptr_t rva = 0x20F1FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqr"; using Fn = Fn_Sqr; };
    static ::System::Single Sqr(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFFLOATEXTENSIONS_SQR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFFLOATEXTENSIONS_SQR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SqrRt = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SqrRt { static constexpr ::std::uintptr_t rva = 0x20F1FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrRt"; using Fn = Fn_SqrRt; };
    static ::System::Single SqrRt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFFLOATEXTENSIONS_SQRRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFFLOATEXTENSIONS_SQRRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApproxZero = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ApproxZero { static constexpr ::std::uintptr_t rva = 0x20F1FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApproxZero"; using Fn = Fn_ApproxZero; };
    static ::System::Boolean ApproxZero(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFFLOATEXTENSIONS_APPROXZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFFLOATEXTENSIONS_APPROXZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Approx = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Approx { static constexpr ::std::uintptr_t rva = 0x20F1FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approx"; using Fn = Fn_Approx; };
    static ::System::Boolean Approx(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRFFLOATEXTENSIONS_APPROX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRFFLOATEXTENSIONS_APPROX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFFloatExtensions) == 0x10, "SRFFloatExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
