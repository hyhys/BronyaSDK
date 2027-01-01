#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ki/KibanaBaseModel.h"

#define MIHOYO_SDK_KIBANAEVENTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0D0)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaEventModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7936u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_event_name = 0xD8u;
    static constexpr ::std::size_t kField_msg = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaEventModel_TypeDefinitionIndex = 7936u;
#pragma pack(push, 1)
class KibanaEventModel : public ::MiHoYo::SDK::KibanaBaseModel {
public:
    ::System::String* event_name; // 0xD8
    ::System::String* msg; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAEVENTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAEVENTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaEventModel) == 0xE8, "KibanaEventModel size mismatch");
static_assert(offsetof(KibanaEventModel, event_name) == 0xD8, "KibanaEventModel.event_name offset mismatch");
static_assert(offsetof(KibanaEventModel, msg) == 0xE0, "KibanaEventModel.msg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
