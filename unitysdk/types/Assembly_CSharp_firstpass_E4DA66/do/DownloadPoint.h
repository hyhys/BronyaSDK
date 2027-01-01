#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DOWNLOADPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xB914030)

namespace MiHoYo::SDK {
namespace offsets {
struct DownloadPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48156u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_downloadSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB914030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadPoint_TypeDefinitionIndex = 48156u;
#pragma pack(push, 1)
class DownloadPoint : public ::Il2CppObject {
public:
    ::System::UInt64 time_; // 0x10
    ::System::UInt64 downloadSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB914030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DOWNLOADPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DOWNLOADPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadPoint) == 0x20, "DownloadPoint size mismatch");
static_assert(offsetof(DownloadPoint, time_) == 0x10, "DownloadPoint.time_ offset mismatch");
static_assert(offsetof(DownloadPoint, downloadSize) == 0x18, "DownloadPoint.downloadSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
