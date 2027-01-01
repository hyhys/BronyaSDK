#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICPRODUCTEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8520)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicProductExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8615u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decimalPoint = 0x10u;
    static constexpr ::std::size_t kField_currentPrice64 = 0x18u;
    static constexpr ::std::size_t kField_originalPrice64 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED8520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicProductExtension_TypeDefinitionIndex = 8615u;
#pragma pack(push, 1)
class EpicProductExtension : public ::Il2CppObject {
public:
    ::System::Int32 decimalPoint; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Int64 currentPrice64; // 0x18
    ::System::Int64 originalPrice64; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICPRODUCTEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICPRODUCTEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicProductExtension) == 0x28, "EpicProductExtension size mismatch");
static_assert(offsetof(EpicProductExtension, decimalPoint) == 0x10, "EpicProductExtension.decimalPoint offset mismatch");
static_assert(offsetof(EpicProductExtension, currentPrice64) == 0x18, "EpicProductExtension.currentPrice64 offset mismatch");
static_assert(offsetof(EpicProductExtension, originalPrice64) == 0x20, "EpicProductExtension.originalPrice64 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
