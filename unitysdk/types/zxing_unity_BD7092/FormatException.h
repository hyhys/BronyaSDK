#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/ReaderException.h"

#define ZXING_FORMATEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2185CD10)

namespace ZXing {
namespace offsets {
struct FormatException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7022u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185CD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatException_TypeDefinitionIndex = 7022u;
#pragma pack(push, 1)
class FormatException : public ::ZXing::ReaderException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_FORMATEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_FORMATEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatException) == 0x88, "FormatException size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing
