#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_JOYPADTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0B0)

namespace MiHoYo::SDK {
namespace offsets {
struct JoyPadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JoyPadType_TypeDefinitionIndex = 7600u;
#pragma pack(push, 1)
class JoyPadType : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_JOYPADTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_JOYPADTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JoyPadType) == 0x10, "JoyPadType size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
