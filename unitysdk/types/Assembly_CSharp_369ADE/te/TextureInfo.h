#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_TEXTUREINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x105770)

namespace RPG::Client {
namespace offsets {
struct TextureInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73787u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextureName = 0x0u;
    static constexpr ::std::size_t kField_isAutoChange = 0x8u;
    static constexpr ::std::size_t kField_TextureTiling = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x105770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureInfo_TypeDefinitionIndex = 73787u;
#pragma pack(push, 1)
struct TextureInfo {
    ::System::String* TextureName; // 0x0
    ::System::Boolean isAutoChange; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::UnityEngine::Vector4 TextureTiling; // 0xC
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x105770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTUREINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTUREINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureInfo) == 0x20, "TextureInfo size mismatch");
static_assert(offsetof(TextureInfo, TextureName) == 0x0, "TextureInfo.TextureName offset mismatch");
static_assert(offsetof(TextureInfo, isAutoChange) == 0x8, "TextureInfo.isAutoChange offset mismatch");
static_assert(offsetof(TextureInfo, TextureTiling) == 0xC, "TextureInfo.TextureTiling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
