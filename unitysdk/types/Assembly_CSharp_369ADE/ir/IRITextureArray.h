#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRICLUSTERBUILDER_IRITEXTUREARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0xBF36070)

namespace IRIClusterBuilder {
namespace offsets {
struct IRITextureArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49630u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlbedoMetalArray = 0x18u;
    static constexpr ::std::size_t kField_NormalSmothTexArray = 0x20u;
    static constexpr ::std::size_t kField_SpecialTexArray = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF36070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRITextureArray_TypeDefinitionIndex = 49630u;
#pragma pack(push, 1)
class IRITextureArray : public ::UnityEngine::ScriptableObject {
public:
    using TextureItem = ::IRIClusterBuilder::IRITextureArray__TextureItem;
    ::Il2CppArray<::IRIClusterBuilder::IRITextureArray__TextureItem*>* AlbedoMetalArray; // 0x18
    ::Il2CppArray<::IRIClusterBuilder::IRITextureArray__TextureItem*>* NormalSmothTexArray; // 0x20
    ::Il2CppArray<::IRIClusterBuilder::IRITextureArray__TextureItem*>* SpecialTexArray; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF36070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRITEXTUREARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRITEXTUREARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRITextureArray) == 0x30, "IRITextureArray size mismatch");
static_assert(offsetof(IRITextureArray, AlbedoMetalArray) == 0x18, "IRITextureArray.AlbedoMetalArray offset mismatch");
static_assert(offsetof(IRITextureArray, NormalSmothTexArray) == 0x20, "IRITextureArray.NormalSmothTexArray offset mismatch");
static_assert(offsetof(IRITextureArray, SpecialTexArray) == 0x28, "IRITextureArray.SpecialTexArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
