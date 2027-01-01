#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/CachedAssetLogicType.h"

#define RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB707B0)
#define RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB70750)

namespace RPG::Client {
namespace offsets {
struct CachedAssetLoader__AssetDependencyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61849u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemorySize = 0x10u;
    static constexpr ::std::size_t kField_LogicType = 0x14u;
    static constexpr ::std::size_t kField_OwnerLogicType = 0x18u;
    static constexpr ::std::size_t kField_RefCount = 0x1Cu;
    static constexpr ::std::size_t kField_OwnerCount = 0x20u;
    static constexpr ::std::size_t kField_AssetNameHash = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB707B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB70750u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedAssetLoader__AssetDependencyData_TypeDefinitionIndex = 61849u;
#pragma pack(push, 1)
class CachedAssetLoader__AssetDependencyData : public ::Il2CppObject {
public:
    ::System::Int32 MemorySize; // 0x10
    ::RPG::Client::CachedAssetLogicType LogicType; // 0x14
    ::RPG::Client::CachedAssetLogicType OwnerLogicType; // 0x18
    ::System::Int32 RefCount; // 0x1C
    ::System::Int32 OwnerCount; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 AssetNameHash; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB707B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB70750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CACHEDASSETLOADER_ASSETDEPENDENCYDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedAssetLoader__AssetDependencyData) == 0x30, "CachedAssetLoader__AssetDependencyData size mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, MemorySize) == 0x10, "CachedAssetLoader__AssetDependencyData.MemorySize offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, LogicType) == 0x14, "CachedAssetLoader__AssetDependencyData.LogicType offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, OwnerLogicType) == 0x18, "CachedAssetLoader__AssetDependencyData.OwnerLogicType offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, RefCount) == 0x1C, "CachedAssetLoader__AssetDependencyData.RefCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, OwnerCount) == 0x20, "CachedAssetLoader__AssetDependencyData.OwnerCount offset mismatch");
static_assert(offsetof(CachedAssetLoader__AssetDependencyData, AssetNameHash) == 0x28, "CachedAssetLoader__AssetDependencyData.AssetNameHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
