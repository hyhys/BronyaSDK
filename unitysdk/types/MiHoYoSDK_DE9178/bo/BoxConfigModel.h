#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BOXCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE1310)

namespace MiHoYo::SDK {
namespace offsets {
struct BoxConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_save_image_time_out = 0x10u;
    static constexpr ::std::size_t kField_save_image_loading = 0x14u;
    static constexpr ::std::size_t kField_get_clipboard_data_timeout = 0x18u;
    static constexpr ::std::size_t kField_share_time_out = 0x1Cu;
    static constexpr ::std::size_t kField_share_text_max_length = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE1310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxConfigModel_TypeDefinitionIndex = 7920u;
#pragma pack(push, 1)
class BoxConfigModel : public ::Il2CppObject {
public:
    ::System::Single save_image_time_out; // 0x10
    ::System::Boolean save_image_loading; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single get_clipboard_data_timeout; // 0x18
    ::System::Single share_time_out; // 0x1C
    ::System::Int32 share_text_max_length; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BOXCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BOXCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxConfigModel) == 0x28, "BoxConfigModel size mismatch");
static_assert(offsetof(BoxConfigModel, save_image_time_out) == 0x10, "BoxConfigModel.save_image_time_out offset mismatch");
static_assert(offsetof(BoxConfigModel, save_image_loading) == 0x14, "BoxConfigModel.save_image_loading offset mismatch");
static_assert(offsetof(BoxConfigModel, get_clipboard_data_timeout) == 0x18, "BoxConfigModel.get_clipboard_data_timeout offset mismatch");
static_assert(offsetof(BoxConfigModel, share_time_out) == 0x1C, "BoxConfigModel.share_time_out offset mismatch");
static_assert(offsetof(BoxConfigModel, share_text_max_length) == 0x20, "BoxConfigModel.share_text_max_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
