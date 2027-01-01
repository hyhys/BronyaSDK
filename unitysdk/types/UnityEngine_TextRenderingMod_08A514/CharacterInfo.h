#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/FontStyle.h"

#define UNITYENGINE_CHARACTERINFO_GET_ADVANCE_OFFSET UNITYSDK_OFFSET(0x3F24860)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x104240)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x3F248B0)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x3F248D0)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFTUNFLIPPED_OFFSET UNITYSDK_OFFSET(0x3F24900)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0x104240)
#define UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0x3F24920)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHT_OFFSET UNITYSDK_OFFSET(0x3F248D0)
#define UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFT_OFFSET UNITYSDK_OFFSET(0x3F24960)

namespace UnityEngine {
namespace offsets {
struct CharacterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5069u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_uv = 0x4u;
    static constexpr ::std::size_t kField_vert = 0x14u;
    static constexpr ::std::size_t kField_width = 0x24u;
    static constexpr ::std::size_t kField_size = 0x28u;
    static constexpr ::std::size_t kField_style = 0x2Cu;
    static constexpr ::std::size_t kField_flipped = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_advance = 0x3F24860u;
    static constexpr ::std::uintptr_t kRva_get_uvBottomLeftUnFlipped = 0x104240u;
    static constexpr ::std::uintptr_t kRva_get_uvBottomRightUnFlipped = 0x3F248B0u;
    static constexpr ::std::uintptr_t kRva_get_uvTopRightUnFlipped = 0x3F248D0u;
    static constexpr ::std::uintptr_t kRva_get_uvTopLeftUnFlipped = 0x3F24900u;
    static constexpr ::std::uintptr_t kRva_get_uvBottomLeft = 0x104240u;
    static constexpr ::std::uintptr_t kRva_get_uvBottomRight = 0x3F24920u;
    static constexpr ::std::uintptr_t kRva_get_uvTopRight = 0x3F248D0u;
    static constexpr ::std::uintptr_t kRva_get_uvTopLeft = 0x3F24960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterInfo_TypeDefinitionIndex = 5069u;
#pragma pack(push, 1)
struct CharacterInfo {
    ::System::Int32 index; // 0x0
    ::UnityEngine::Rect uv; // 0x4
    ::UnityEngine::Rect vert; // 0x14
    ::System::Single width; // 0x24
    ::System::Int32 size; // 0x28
    ::UnityEngine::FontStyle style; // 0x2C
    ::System::Boolean flipped; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_advance = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_advance { static constexpr ::std::uintptr_t rva = 0x3F24860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_advance"; using Fn = Fn_get_advance; };
    ::System::Int32 get_advance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_ADVANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_ADVANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvBottomLeftUnFlipped = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvBottomLeftUnFlipped { static constexpr ::std::uintptr_t rva = 0x104240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvBottomLeftUnFlipped"; using Fn = Fn_get_uvBottomLeftUnFlipped; };
    ::UnityEngine::Vector2 get_uvBottomLeftUnFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFTUNFLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFTUNFLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvBottomRightUnFlipped = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvBottomRightUnFlipped { static constexpr ::std::uintptr_t rva = 0x3F248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvBottomRightUnFlipped"; using Fn = Fn_get_uvBottomRightUnFlipped; };
    ::UnityEngine::Vector2 get_uvBottomRightUnFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHTUNFLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHTUNFLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvTopRightUnFlipped = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvTopRightUnFlipped { static constexpr ::std::uintptr_t rva = 0x3F248D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvTopRightUnFlipped"; using Fn = Fn_get_uvTopRightUnFlipped; };
    ::UnityEngine::Vector2 get_uvTopRightUnFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHTUNFLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHTUNFLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvTopLeftUnFlipped = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvTopLeftUnFlipped { static constexpr ::std::uintptr_t rva = 0x3F24900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvTopLeftUnFlipped"; using Fn = Fn_get_uvTopLeftUnFlipped; };
    ::UnityEngine::Vector2 get_uvTopLeftUnFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFTUNFLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFTUNFLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvBottomLeft = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvBottomLeft { static constexpr ::std::uintptr_t rva = 0x104240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvBottomLeft"; using Fn = Fn_get_uvBottomLeft; };
    ::UnityEngine::Vector2 get_uvBottomLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvBottomRight = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvBottomRight { static constexpr ::std::uintptr_t rva = 0x3F24920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvBottomRight"; using Fn = Fn_get_uvBottomRight; };
    ::UnityEngine::Vector2 get_uvBottomRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVBOTTOMRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvTopRight = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvTopRight { static constexpr ::std::uintptr_t rva = 0x3F248D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvTopRight"; using Fn = Fn_get_uvTopRight; };
    ::UnityEngine::Vector2 get_uvTopRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVTOPRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvTopLeft = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvTopLeft { static constexpr ::std::uintptr_t rva = 0x3F24960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvTopLeft"; using Fn = Fn_get_uvTopLeft; };
    ::UnityEngine::Vector2 get_uvTopLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CHARACTERINFO_GET_UVTOPLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterInfo) == 0x34, "CharacterInfo size mismatch");
static_assert(offsetof(CharacterInfo, index) == 0x0, "CharacterInfo.index offset mismatch");
static_assert(offsetof(CharacterInfo, uv) == 0x4, "CharacterInfo.uv offset mismatch");
static_assert(offsetof(CharacterInfo, vert) == 0x14, "CharacterInfo.vert offset mismatch");
static_assert(offsetof(CharacterInfo, width) == 0x24, "CharacterInfo.width offset mismatch");
static_assert(offsetof(CharacterInfo, size) == 0x28, "CharacterInfo.size offset mismatch");
static_assert(offsetof(CharacterInfo, style) == 0x2C, "CharacterInfo.style offset mismatch");
static_assert(offsetof(CharacterInfo, flipped) == 0x30, "CharacterInfo.flipped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
