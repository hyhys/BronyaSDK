#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CROWDANIMATOR_SKINNEDMESHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE89900)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct SkinnedMeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77085u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transformName = 0x10u;
    static constexpr ::std::size_t kField_boneIndices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE89900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedMeshData_TypeDefinitionIndex = 77085u;
#pragma pack(push, 1)
class SkinnedMeshData : public ::Il2CppObject {
public:
    ::System::String* transformName; // 0x10
    ::Il2CppArray<::System::Int32>* boneIndices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE89900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_SKINNEDMESHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_SKINNEDMESHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedMeshData) == 0x20, "SkinnedMeshData size mismatch");
static_assert(offsetof(SkinnedMeshData, transformName) == 0x10, "SkinnedMeshData.transformName offset mismatch");
static_assert(offsetof(SkinnedMeshData, boneIndices) == 0x18, "SkinnedMeshData.boneIndices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
