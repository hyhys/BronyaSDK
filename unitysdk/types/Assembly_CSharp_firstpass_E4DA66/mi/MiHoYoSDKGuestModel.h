#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGUESTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB967DE0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGuestModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48207u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guest_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGuestModel_TypeDefinitionIndex = 48207u;
#pragma pack(push, 1)
class MiHoYoSDKGuestModel : public ::Il2CppObject {
public:
    ::System::String* guest_id; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGUESTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGUESTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGuestModel) == 0x18, "MiHoYoSDKGuestModel size mismatch");
static_assert(offsetof(MiHoYoSDKGuestModel, guest_id) == 0x10, "MiHoYoSDKGuestModel.guest_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
