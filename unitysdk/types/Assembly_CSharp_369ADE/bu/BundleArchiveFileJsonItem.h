#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB66540)
#define RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xDB66490)

namespace RPG::Client {
namespace offsets {
struct BundleArchiveFileJsonItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63755u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MajorVersion = 0x10u;
    static constexpr ::std::size_t kField_MinorVersion = 0x14u;
    static constexpr ::std::size_t kField_PatchVersion = 0x18u;
    static constexpr ::std::size_t kField_PrevPatch = 0x1Cu;
    static constexpr ::std::size_t kField_ContentHash = 0x20u;
    static constexpr ::std::size_t kField_FileSize = 0x28u;
    static constexpr ::std::size_t kField_TimeStamp = 0x30u;
    static constexpr ::std::size_t kField_FileName = 0x38u;
    static constexpr ::std::size_t kField_BaseAssetsDownloadUrl = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB66540u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xDB66490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BundleArchiveFileJsonItem_TypeDefinitionIndex = 63755u;
#pragma pack(push, 1)
class BundleArchiveFileJsonItem : public ::Il2CppObject {
public:
    ::System::UInt32 MajorVersion; // 0x10
    ::System::UInt32 MinorVersion; // 0x14
    ::System::UInt32 PatchVersion; // 0x18
    ::System::UInt32 PrevPatch; // 0x1C
    ::System::String* ContentHash; // 0x20
    ::System::Int64 FileSize; // 0x28
    ::System::Int64 TimeStamp; // 0x30
    ::System::String* FileName; // 0x38
    ::System::String* BaseAssetsDownloadUrl; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB66540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPG::Client::BundleArchiveFileJsonItem* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xDB66490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::BundleArchiveFileJsonItem* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BundleArchiveFileJsonItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUNDLEARCHIVEFILEJSONITEM_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BundleArchiveFileJsonItem) == 0x48, "BundleArchiveFileJsonItem size mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, MajorVersion) == 0x10, "BundleArchiveFileJsonItem.MajorVersion offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, MinorVersion) == 0x14, "BundleArchiveFileJsonItem.MinorVersion offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, PatchVersion) == 0x18, "BundleArchiveFileJsonItem.PatchVersion offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, PrevPatch) == 0x1C, "BundleArchiveFileJsonItem.PrevPatch offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, ContentHash) == 0x20, "BundleArchiveFileJsonItem.ContentHash offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, FileSize) == 0x28, "BundleArchiveFileJsonItem.FileSize offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, TimeStamp) == 0x30, "BundleArchiveFileJsonItem.TimeStamp offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, FileName) == 0x38, "BundleArchiveFileJsonItem.FileName offset mismatch");
static_assert(offsetof(BundleArchiveFileJsonItem, BaseAssetsDownloadUrl) == 0x40, "BundleArchiveFileJsonItem.BaseAssetsDownloadUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
