#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_BIGNUMBER_BIGNUMBERBUFFER_CREATE_OFFSET UNITYSDK_OFFSET(0x2102AC40)

namespace System::Numerics {
namespace offsets {
struct BigNumber__BigNumberBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_digits = 0x0u;
    static constexpr ::std::size_t kField_precision = 0x8u;
    static constexpr ::std::size_t kField_scale = 0xCu;
    static constexpr ::std::size_t kField_sign = 0x10u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2102AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigNumber__BigNumberBuffer_TypeDefinitionIndex = 3841u;
#pragma pack(push, 1)
struct BigNumber__BigNumberBuffer {
    ::System::Text::StringBuilder* digits; // 0x0
    ::System::Int32 precision; // 0x8
    ::System::Int32 scale; // 0xC
    ::System::Boolean sign; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::System::Numerics::BigNumber__BigNumberBuffer (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2102AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Numerics::BigNumber__BigNumberBuffer Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGNUMBER_BIGNUMBERBUFFER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigNumber__BigNumberBuffer (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGNUMBER_BIGNUMBERBUFFER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigNumber__BigNumberBuffer) == 0x18, "BigNumber__BigNumberBuffer size mismatch");
static_assert(offsetof(BigNumber__BigNumberBuffer, digits) == 0x0, "BigNumber__BigNumberBuffer.digits offset mismatch");
static_assert(offsetof(BigNumber__BigNumberBuffer, precision) == 0x8, "BigNumber__BigNumberBuffer.precision offset mismatch");
static_assert(offsetof(BigNumber__BigNumberBuffer, scale) == 0xC, "BigNumber__BigNumberBuffer.scale offset mismatch");
static_assert(offsetof(BigNumber__BigNumberBuffer, sign) == 0x10, "BigNumber__BigNumberBuffer.sign offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
