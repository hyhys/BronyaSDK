#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct DesktopUploaderWorker__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_MiHoYoUploaderIntrnalCallback = 0xE7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesktopUploaderWorker__u_u_O_TypeDefinitionIndex = 48531u;
#pragma pack(push, 1)
class DesktopUploaderWorker__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Uploader::UploadCallbackAction** StaticGet__0_u_MiHoYoUploaderIntrnalCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Uploader::UploadCallbackAction**>(::Il2CppClass::GetStaticFieldFromIndex(DesktopUploaderWorker__u_u_O_TypeDefinitionIndex, 0xE7D0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesktopUploaderWorker__u_u_O) == 0x10, "DesktopUploaderWorker__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
