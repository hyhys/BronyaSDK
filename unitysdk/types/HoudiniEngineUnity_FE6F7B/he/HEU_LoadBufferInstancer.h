#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_LoadBufferBase.h"

#define HOUDINIENGINEUNITY_HEU_LOADBUFFERINSTANCER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9890)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LoadBufferInstancer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42244u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__collisionAssetPaths = 0x28u;
    static constexpr ::std::size_t kField__instancePrefixes = 0x30u;
    static constexpr ::std::size_t kField__instanceNodeIDs = 0x38u;
    static constexpr ::std::size_t kField__assetPaths = 0x40u;
    static constexpr ::std::size_t kField__instanceTransforms = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_LoadBufferInstancer_TypeDefinitionIndex = 42244u;
#pragma pack(push, 1)
class HEU_LoadBufferInstancer : public ::HoudiniEngineUnity::HEU_LoadBufferBase {
public:
    ::Il2CppArray<::System::String*>* _collisionAssetPaths; // 0x28
    ::Il2CppArray<::System::String*>* _instancePrefixes; // 0x30
    ::Il2CppArray<::System::Int32>* _instanceNodeIDs; // 0x38
    ::Il2CppArray<::System::String*>* _assetPaths; // 0x40
    ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* _instanceTransforms; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERINSTANCER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERINSTANCER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_LoadBufferInstancer) == 0x50, "HEU_LoadBufferInstancer size mismatch");
static_assert(offsetof(HEU_LoadBufferInstancer, _collisionAssetPaths) == 0x28, "HEU_LoadBufferInstancer._collisionAssetPaths offset mismatch");
static_assert(offsetof(HEU_LoadBufferInstancer, _instancePrefixes) == 0x30, "HEU_LoadBufferInstancer._instancePrefixes offset mismatch");
static_assert(offsetof(HEU_LoadBufferInstancer, _instanceNodeIDs) == 0x38, "HEU_LoadBufferInstancer._instanceNodeIDs offset mismatch");
static_assert(offsetof(HEU_LoadBufferInstancer, _assetPaths) == 0x40, "HEU_LoadBufferInstancer._assetPaths offset mismatch");
static_assert(offsetof(HEU_LoadBufferInstancer, _instanceTransforms) == 0x48, "HEU_LoadBufferInstancer._instanceTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
