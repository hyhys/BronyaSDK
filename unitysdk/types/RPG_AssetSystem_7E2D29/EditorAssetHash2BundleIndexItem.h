#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A73A0)

namespace RPG::Client {
namespace offsets {
struct EditorAssetHash2BundleIndexItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43082u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetShortPathHash = 0x10u;
    static constexpr ::std::size_t kField_BundleTableIndex = 0x18u;
    static constexpr ::std::size_t kField_AssetShortName = 0x20u;
    static constexpr ::std::size_t kField_BundleShortName = 0x28u;
    static constexpr ::std::size_t kField_ArrayIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A73A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorAssetHash2BundleIndexItem_TypeDefinitionIndex = 43082u;
#pragma pack(push, 1)
class EditorAssetHash2BundleIndexItem : public ::Il2CppObject {
public:
    ::System::UInt64 AssetShortPathHash; // 0x10
    ::System::Int32 BundleTableIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* AssetShortName; // 0x20
    ::System::String* BundleShortName; // 0x28
    ::System::Int32 ArrayIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorAssetHash2BundleIndexItem) == 0x38, "EditorAssetHash2BundleIndexItem size mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItem, AssetShortPathHash) == 0x10, "EditorAssetHash2BundleIndexItem.AssetShortPathHash offset mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItem, BundleTableIndex) == 0x18, "EditorAssetHash2BundleIndexItem.BundleTableIndex offset mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItem, AssetShortName) == 0x20, "EditorAssetHash2BundleIndexItem.AssetShortName offset mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItem, BundleShortName) == 0x28, "EditorAssetHash2BundleIndexItem.BundleShortName offset mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItem, ArrayIndex) == 0x30, "EditorAssetHash2BundleIndexItem.ArrayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
