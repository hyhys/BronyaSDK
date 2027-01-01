#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PRODUCTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7CB30)

namespace MiHoYo::SDK {
namespace offsets {
struct ProductInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProductInfo_TypeDefinitionIndex = 7614u;
#pragma pack(push, 1)
class ProductInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PRODUCTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PRODUCTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProductInfo) == 0x10, "ProductInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
