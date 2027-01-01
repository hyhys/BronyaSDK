#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGINIMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF5E60)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigIniModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7942u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_channel = 0x10u;
    static constexpr ::std::size_t kField_sub_channel = 0x18u;
    static constexpr ::std::size_t kField_cps = 0x20u;
    static constexpr ::std::size_t kField_uapc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF5E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigIniModel_TypeDefinitionIndex = 7942u;
#pragma pack(push, 1)
class ConfigIniModel : public ::Il2CppObject {
public:
    ::System::String* channel; // 0x10
    ::System::String* sub_channel; // 0x18
    ::System::String* cps; // 0x20
    ::System::String* uapc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGINIMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGINIMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigIniModel) == 0x30, "ConfigIniModel size mismatch");
static_assert(offsetof(ConfigIniModel, channel) == 0x10, "ConfigIniModel.channel offset mismatch");
static_assert(offsetof(ConfigIniModel, sub_channel) == 0x18, "ConfigIniModel.sub_channel offset mismatch");
static_assert(offsetof(ConfigIniModel, cps) == 0x20, "ConfigIniModel.cps offset mismatch");
static_assert(offsetof(ConfigIniModel, uapc) == 0x28, "ConfigIniModel.uapc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
