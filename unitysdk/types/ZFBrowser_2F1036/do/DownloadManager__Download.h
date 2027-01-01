#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_DOWNLOAD_CTOR_OFFSET UNITYSDK_OFFSET(0x21800230)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct DownloadManager__Download_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41086u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_status = 0x20u;
    static constexpr ::std::size_t kField_browser = 0x28u;
    static constexpr ::std::size_t kField_speed = 0x30u;
    static constexpr ::std::size_t kField_downloadId = 0x34u;
    static constexpr ::std::size_t kField_percent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21800230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadManager__Download_TypeDefinitionIndex = 41086u;
#pragma pack(push, 1)
class DownloadManager__Download : public ::Il2CppObject {
public:
    ::System::String* path; // 0x10
    ::System::String* name; // 0x18
    ::System::String* status; // 0x20
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x28
    ::System::Int32 speed; // 0x30
    ::System::Int32 downloadId; // 0x34
    ::System::Int32 percent; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21800230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_DOWNLOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_DOWNLOADMANAGER_DOWNLOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadManager__Download) == 0x40, "DownloadManager__Download size mismatch");
static_assert(offsetof(DownloadManager__Download, path) == 0x10, "DownloadManager__Download.path offset mismatch");
static_assert(offsetof(DownloadManager__Download, name) == 0x18, "DownloadManager__Download.name offset mismatch");
static_assert(offsetof(DownloadManager__Download, status) == 0x20, "DownloadManager__Download.status offset mismatch");
static_assert(offsetof(DownloadManager__Download, browser) == 0x28, "DownloadManager__Download.browser offset mismatch");
static_assert(offsetof(DownloadManager__Download, speed) == 0x30, "DownloadManager__Download.speed offset mismatch");
static_assert(offsetof(DownloadManager__Download, downloadId) == 0x34, "DownloadManager__Download.downloadId offset mismatch");
static_assert(offsetof(DownloadManager__Download, percent) == 0x38, "DownloadManager__Download.percent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
