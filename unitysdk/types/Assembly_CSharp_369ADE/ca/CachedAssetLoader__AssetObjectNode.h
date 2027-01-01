#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB70830)
#define RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB707C0)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__AssetObjectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61847u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetObject = 0x10u;
    static constexpr ::std::size_t kField_NextNode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB70830u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB707C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__AssetObjectNode_TypeDefinitionIndex = 61847u;
#pragma pack(push, 1)
class CachedAssetLoader__AssetObjectNode : public ::Il2CppObject {
public:
    ::UnityEngine::Object* AssetObject; // 0x10
    ::RPG::Client::CachedAssetLoader__AssetObjectNode* NextNode; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB70830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB707C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASSETOBJECTNODE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__AssetObjectNode) == 0x20, "CachedAssetLoader__AssetObjectNode size mismatch");
static_assert(offsetof(CachedAssetLoader__AssetObjectNode, AssetObject) == 0x10, "CachedAssetLoader__AssetObjectNode.AssetObject offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetObjectNode, NextNode) == 0x18, "CachedAssetLoader__AssetObjectNode.NextNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
