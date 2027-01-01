#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTUREREPLACEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6CC1B0)

namespace RPG::Client {
namespace offsets {
struct TextureReplaceItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73930u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::size_t kField_Tex2D = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6CC1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureReplaceItem_TypeDefinitionIndex = 73930u;
#pragma pack(push, 1)
class TextureReplaceItem : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Texture2D* Tex2D; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6CC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTUREREPLACEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTUREREPLACEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureReplaceItem) == 0x20, "TextureReplaceItem size mismatch");
static_assert(offsetof(TextureReplaceItem, index) == 0x10, "TextureReplaceItem.index offset mismatch");
static_assert(offsetof(TextureReplaceItem, Tex2D) == 0x18, "TextureReplaceItem.Tex2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
