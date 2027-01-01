#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_VERSIONUPDATEPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCBBB0)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37024u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DownloadProgress = 0x10u;
    static constexpr ::std::size_t kField_DownloadSize = 0x18u;
    static constexpr ::std::size_t kField_DescStr = 0x20u;
    static constexpr ::std::size_t kField_DownloadSpeed = 0x28u;
    static constexpr ::std::size_t kField_DescTextID = 0x30u;
    static constexpr ::std::size_t kField_TotalSize = 0x40u;
    static constexpr ::std::size_t kField_CurSize = 0x48u;
    static constexpr ::std::size_t kField_ShowSpeed = 0x50u;
    static constexpr ::std::size_t kField_ProgressValue = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCBBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateProgressInfo_TypeDefinitionIndex = 37024u;
#pragma pack(push, 1)
class VersionUpdateProgressInfo : public ::Il2CppObject {
public:
    ::System::String* DownloadProgress; // 0x10
    ::System::String* DownloadSize; // 0x18
    ::System::String* DescStr; // 0x20
    ::System::String* DownloadSpeed; // 0x28
    ::RPG::Client::TextID DescTextID; // 0x30
    ::System::Int64 TotalSize; // 0x40
    ::System::Int64 CurSize; // 0x48
    ::System::Boolean ShowSpeed; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single ProgressValue; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateProgressInfo) == 0x58, "VersionUpdateProgressInfo size mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, DownloadProgress) == 0x10, "VersionUpdateProgressInfo.DownloadProgress offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, DownloadSize) == 0x18, "VersionUpdateProgressInfo.DownloadSize offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, DescStr) == 0x20, "VersionUpdateProgressInfo.DescStr offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, DownloadSpeed) == 0x28, "VersionUpdateProgressInfo.DownloadSpeed offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, DescTextID) == 0x30, "VersionUpdateProgressInfo.DescTextID offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, TotalSize) == 0x40, "VersionUpdateProgressInfo.TotalSize offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, CurSize) == 0x48, "VersionUpdateProgressInfo.CurSize offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, ShowSpeed) == 0x50, "VersionUpdateProgressInfo.ShowSpeed offset mismatch");
static_assert(offsetof(VersionUpdateProgressInfo, ProgressValue) == 0x54, "VersionUpdateProgressInfo.ProgressValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
