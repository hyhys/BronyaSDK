#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEMWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A73C0)

namespace RPG::Client {
namespace offsets {
struct EditorAssetHash2BundleIndexItemWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43067u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A73C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorAssetHash2BundleIndexItemWrap_TypeDefinitionIndex = 43067u;
#pragma pack(push, 1)
class EditorAssetHash2BundleIndexItemWrap : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* SortList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEMWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EDITORASSETHASH2BUNDLEINDEXITEMWRAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorAssetHash2BundleIndexItemWrap) == 0x18, "EditorAssetHash2BundleIndexItemWrap size mismatch");
static_assert(offsetof(EditorAssetHash2BundleIndexItemWrap, SortList) == 0x10, "EditorAssetHash2BundleIndexItemWrap.SortList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
