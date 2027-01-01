#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRICLUSTERBUILDER_IRITEXTUREARRAY_TEXTUREITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF36080)

namespace IRIClusterBuilder {
namespace offsets {
struct IRITextureArray__TextureItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Texture = 0x10u;
    static constexpr ::std::size_t kField_Hash = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF36080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRITextureArray__TextureItem_TypeDefinitionIndex = 49631u;
#pragma pack(push, 1)
class IRITextureArray__TextureItem : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* Texture; // 0x10
    ::System::UInt64 Hash; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRITEXTUREARRAY_TEXTUREITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRITEXTUREARRAY_TEXTUREITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRITextureArray__TextureItem) == 0x20, "IRITextureArray__TextureItem size mismatch");
static_assert(offsetof(IRITextureArray__TextureItem, Texture) == 0x10, "IRITextureArray__TextureItem.Texture offset mismatch");
static_assert(offsetof(IRITextureArray__TextureItem, Hash) == 0x18, "IRITextureArray__TextureItem.Hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
