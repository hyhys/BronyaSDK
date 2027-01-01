#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCALFOBKJKF_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC29CD60)
#define KCALFOBKJKF_BIMECHPBPLB_OFFSET UNITYSDK_OFFSET(0xC29CDF0)
#define KCALFOBKJKF_POMIODIGOEB_OFFSET UNITYSDK_OFFSET(0xC29CE60)

namespace offsets {
struct KCALFOBKJKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC29CD60u;
    static constexpr ::std::uintptr_t kRva_BIMECHPBPLB = 0xC29CDF0u;
    static constexpr ::std::uintptr_t kRva_POMIODIGOEB = 0xC29CE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCALFOBKJKF_TypeDefinitionIndex = 81419u;
#pragma pack(push, 1)
class KCALFOBKJKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACGBIOICLEO = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC29CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    static ::System::Single ACGBIOICLEO(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCALFOBKJKF_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCALFOBKJKF_ACGBIOICLEO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BIMECHPBPLB = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BIMECHPBPLB { static constexpr ::std::uintptr_t rva = 0xC29CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIMECHPBPLB"; using Fn = Fn_BIMECHPBPLB; };
    static ::System::Boolean BIMECHPBPLB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCALFOBKJKF_BIMECHPBPLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCALFOBKJKF_BIMECHPBPLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_POMIODIGOEB = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_POMIODIGOEB { static constexpr ::std::uintptr_t rva = 0xC29CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POMIODIGOEB"; using Fn = Fn_POMIODIGOEB; };
    static ::System::Single POMIODIGOEB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCALFOBKJKF_POMIODIGOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCALFOBKJKF_POMIODIGOEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCALFOBKJKF) == 0x10, "KCALFOBKJKF size mismatch");
UNITYSDK_DIAG_POP
