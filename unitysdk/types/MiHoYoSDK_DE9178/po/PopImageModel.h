#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/po/PopImageType.h"

#define MIHOYO_SDK_POPIMAGEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7A300)

namespace MiHoYo::SDK {
namespace offsets {
struct PopImageModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8316u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_img = 0x18u;
    static constexpr ::std::size_t kField_url = 0x20u;
    static constexpr ::std::size_t kField_mode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7A300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopImageModel_TypeDefinitionIndex = 8316u;
#pragma pack(push, 1)
class PopImageModel : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* img; // 0x18
    ::System::String* url; // 0x20
    ::MiHoYo::SDK::PopImageType mode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPIMAGEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPIMAGEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopImageModel) == 0x30, "PopImageModel size mismatch");
static_assert(offsetof(PopImageModel, id) == 0x10, "PopImageModel.id offset mismatch");
static_assert(offsetof(PopImageModel, img) == 0x18, "PopImageModel.img offset mismatch");
static_assert(offsetof(PopImageModel, url) == 0x20, "PopImageModel.url offset mismatch");
static_assert(offsetof(PopImageModel, mode) == 0x28, "PopImageModel.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
