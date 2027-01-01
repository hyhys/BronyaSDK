#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELHELPER_REQUESTIDCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9237C0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelHelper__RequestIdContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requestId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9237C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelHelper__RequestIdContainer_TypeDefinitionIndex = 48382u;
#pragma pack(push, 1)
class HoYoChannelHelper__RequestIdContainer : public ::Il2CppObject {
public:
    ::System::String* requestId; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9237C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELHELPER_REQUESTIDCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELHELPER_REQUESTIDCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelHelper__RequestIdContainer) == 0x18, "HoYoChannelHelper__RequestIdContainer size mismatch");
static_assert(offsetof(HoYoChannelHelper__RequestIdContainer, requestId) == 0x10, "HoYoChannelHelper__RequestIdContainer.requestId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
