#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CLOUDSAVEIMAGEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE5C60)

namespace MiHoYo::SDK {
namespace offsets {
struct CloudSaveImageModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8121u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_imageData = 0x10u;
    static constexpr ::std::size_t kField_imageName = 0x18u;
    static constexpr ::std::size_t kField_totalPart = 0x20u;
    static constexpr ::std::size_t kField_callbackIndex = 0x24u;
    static constexpr ::std::size_t kField_imageSize = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudSaveImageModel_TypeDefinitionIndex = 8121u;
#pragma pack(push, 1)
class CloudSaveImageModel : public ::Il2CppObject {
public:
    ::System::String* imageData; // 0x10
    ::System::String* imageName; // 0x18
    ::System::Int32 totalPart; // 0x20
    ::System::Int32 callbackIndex; // 0x24
    ::System::Int32 imageSize; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUDSAVEIMAGEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUDSAVEIMAGEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudSaveImageModel) == 0x30, "CloudSaveImageModel size mismatch");
static_assert(offsetof(CloudSaveImageModel, imageData) == 0x10, "CloudSaveImageModel.imageData offset mismatch");
static_assert(offsetof(CloudSaveImageModel, imageName) == 0x18, "CloudSaveImageModel.imageName offset mismatch");
static_assert(offsetof(CloudSaveImageModel, totalPart) == 0x20, "CloudSaveImageModel.totalPart offset mismatch");
static_assert(offsetof(CloudSaveImageModel, callbackIndex) == 0x24, "CloudSaveImageModel.callbackIndex offset mismatch");
static_assert(offsetof(CloudSaveImageModel, imageSize) == 0x28, "CloudSaveImageModel.imageSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
