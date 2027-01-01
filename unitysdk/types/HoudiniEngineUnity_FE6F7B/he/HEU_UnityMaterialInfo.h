#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_UNITYMATERIALINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93E530)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_UnityMaterialInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42214u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__substancePath = 0x10u;
    static constexpr ::std::size_t kField__unityMaterialPath = 0x18u;
    static constexpr ::std::size_t kField__substanceIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_UnityMaterialInfo_TypeDefinitionIndex = 42214u;
#pragma pack(push, 1)
class HEU_UnityMaterialInfo : public ::Il2CppObject {
public:
    ::System::String* _substancePath; // 0x10
    ::System::String* _unityMaterialPath; // 0x18
    ::System::Int32 _substanceIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_UNITYMATERIALINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_UNITYMATERIALINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_UnityMaterialInfo) == 0x28, "HEU_UnityMaterialInfo size mismatch");
static_assert(offsetof(HEU_UnityMaterialInfo, _substancePath) == 0x10, "HEU_UnityMaterialInfo._substancePath offset mismatch");
static_assert(offsetof(HEU_UnityMaterialInfo, _unityMaterialPath) == 0x18, "HEU_UnityMaterialInfo._unityMaterialPath offset mismatch");
static_assert(offsetof(HEU_UnityMaterialInfo, _substanceIndex) == 0x20, "HEU_UnityMaterialInfo._substanceIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
