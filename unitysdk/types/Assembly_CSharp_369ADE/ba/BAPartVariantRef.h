#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"

#define RPG_CLIENT_BAPARTVARIANTREF_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D2AC0)

namespace RPG::Client {
namespace offsets {
struct BAPartVariantRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72681u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skinmesh = 0x10u;
    static constexpr ::std::size_t kField_meshRes = 0x20u;
    static constexpr ::std::size_t kField_meshLoadOperation = 0x30u;
    static constexpr ::std::size_t kField_material = 0x38u;
    static constexpr ::std::size_t kField_matRes = 0x48u;
    static constexpr ::std::size_t kField_matLoadOperation = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D2AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPartVariantRef_TypeDefinitionIndex = 72681u;
#pragma pack(push, 1)
class BAPartVariantRef : public ::Il2CppObject {
public:
    ::RPG::Client::WeakAssetReference skinmesh; // 0x10
    ::std::uint8_t meshRes[0x10]; // 0x20 (opaque: RPG.Client.BAVariantRes<UnityEngine.Mesh>)
    ::RPG::Client::IAssetOperation* meshLoadOperation; // 0x30
    ::RPG::Client::WeakAssetReference material; // 0x38
    ::std::uint8_t matRes[0x10]; // 0x48 (opaque: RPG.Client.BAVariantRes<UnityEngine.Material>)
    ::RPG::Client::IAssetOperation* matLoadOperation; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAPARTVARIANTREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAPARTVARIANTREF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPartVariantRef) == 0x60, "BAPartVariantRef size mismatch");
static_assert(offsetof(BAPartVariantRef, skinmesh) == 0x10, "BAPartVariantRef.skinmesh offset mismatch");
static_assert(offsetof(BAPartVariantRef, meshRes) == 0x20, "BAPartVariantRef.meshRes offset mismatch");
static_assert(offsetof(BAPartVariantRef, meshLoadOperation) == 0x30, "BAPartVariantRef.meshLoadOperation offset mismatch");
static_assert(offsetof(BAPartVariantRef, material) == 0x38, "BAPartVariantRef.material offset mismatch");
static_assert(offsetof(BAPartVariantRef, matRes) == 0x48, "BAPartVariantRef.matRes offset mismatch");
static_assert(offsetof(BAPartVariantRef, matLoadOperation) == 0x58, "BAPartVariantRef.matLoadOperation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
