#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_HREFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB96FA20)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKLinkImageText__HrefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48317u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boxes = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_newEndIndex = 0x20u;
    static constexpr ::std::size_t kField_startIndex = 0x24u;
    static constexpr ::std::size_t kField_newStartIndex = 0x28u;
    static constexpr ::std::size_t kField_endIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB96FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKLinkImageText__HrefInfo_TypeDefinitionIndex = 48317u;
#pragma pack(push, 1)
class MiHoYoSDKLinkImageText__HrefInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Rect>* boxes; // 0x10
    ::System::String* name; // 0x18
    ::System::Int32 newEndIndex; // 0x20
    ::System::Int32 startIndex; // 0x24
    ::System::Int32 newStartIndex; // 0x28
    ::System::Int32 endIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB96FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_HREFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_HREFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKLinkImageText__HrefInfo) == 0x30, "MiHoYoSDKLinkImageText__HrefInfo size mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, boxes) == 0x10, "MiHoYoSDKLinkImageText__HrefInfo.boxes offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, name) == 0x18, "MiHoYoSDKLinkImageText__HrefInfo.name offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, newEndIndex) == 0x20, "MiHoYoSDKLinkImageText__HrefInfo.newEndIndex offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, startIndex) == 0x24, "MiHoYoSDKLinkImageText__HrefInfo.startIndex offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, newStartIndex) == 0x28, "MiHoYoSDKLinkImageText__HrefInfo.newStartIndex offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText__HrefInfo, endIndex) == 0x2C, "MiHoYoSDKLinkImageText__HrefInfo.endIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
