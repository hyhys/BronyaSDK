#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define EZYSLICE_TEXTUREREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define EZYSLICE_TEXTUREREGION_GET_STARTX_OFFSET UNITYSDK_OFFSET(0x1D00)
#define EZYSLICE_TEXTUREREGION_GET_STARTY_OFFSET UNITYSDK_OFFSET(0x1D10)
#define EZYSLICE_TEXTUREREGION_GET_ENDX_OFFSET UNITYSDK_OFFSET(0x1D20)
#define EZYSLICE_TEXTUREREGION_GET_ENDY_OFFSET UNITYSDK_OFFSET(0x1C80)
#define EZYSLICE_TEXTUREREGION_GET_START_OFFSET UNITYSDK_OFFSET(0x1D30)
#define EZYSLICE_TEXTUREREGION_GET_END_OFFSET UNITYSDK_OFFSET(0x1D40)
#define EZYSLICE_TEXTUREREGION_MAP_OFFSET UNITYSDK_OFFSET(0x1D50)
#define EZYSLICE_TEXTUREREGION_MAP_OFFSET_2 UNITYSDK_OFFSET(0x1DA0)
#define EZYSLICE_TEXTUREREGION_MAP_OFFSET_3 UNITYSDK_OFFSET(0xB8C0A90)

namespace EzySlice {
namespace offsets {
struct TextureRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos_start_x = 0x0u;
    static constexpr ::std::size_t kField_pos_start_y = 0x4u;
    static constexpr ::std::size_t kField_pos_end_x = 0x8u;
    static constexpr ::std::size_t kField_pos_end_y = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_startX = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_startY = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_endX = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_endY = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_start = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_end = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Map = 0x1D50u;
    static constexpr ::std::uintptr_t kRva_Map_2 = 0x1DA0u;
    static constexpr ::std::uintptr_t kRva_MAP = 0xB8C0A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureRegion_TypeDefinitionIndex = 48873u;
#pragma pack(push, 1)
struct TextureRegion {
    ::System::Single pos_start_x; // 0x0
    ::System::Single pos_start_y; // 0x4
    ::System::Single pos_end_x; // 0x8
    ::System::Single pos_end_y; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_startX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startX { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startX"; using Fn = Fn_get_startX; };
    ::System::Single get_startX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_STARTX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_STARTX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_startY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startY { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startY"; using Fn = Fn_get_startY; };
    ::System::Single get_startY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_STARTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_STARTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_endX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_endX { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endX"; using Fn = Fn_get_endX; };
    ::System::Single get_endX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_ENDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_ENDX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_endY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_endY { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endY"; using Fn = Fn_get_endY; };
    ::System::Single get_endY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_ENDY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_ENDY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_start = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_start { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_start"; using Fn = Fn_get_start; };
    ::UnityEngine::Vector2 get_start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_end = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_end { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_end"; using Fn = Fn_get_end; };
    ::UnityEngine::Vector2 get_end(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Map = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Map { static constexpr ::std::uintptr_t rva = 0x1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Map"; using Fn = Fn_Map; };
    ::UnityEngine::Vector2 Map(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_MAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_MAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Map_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Map_2 { static constexpr ::std::uintptr_t rva = 0x1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Map"; using Fn = Fn_Map_2; };
    ::UnityEngine::Vector2 Map_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_MAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_MAP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAP = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MAP { static constexpr ::std::uintptr_t rva = 0xB8C0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAP"; using Fn = Fn_MAP; };
    static ::System::Single MAP(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGION_MAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGION_MAP_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureRegion) == 0x10, "TextureRegion size mismatch");
static_assert(offsetof(TextureRegion, pos_start_x) == 0x0, "TextureRegion.pos_start_x offset mismatch");
static_assert(offsetof(TextureRegion, pos_start_y) == 0x4, "TextureRegion.pos_start_y offset mismatch");
static_assert(offsetof(TextureRegion, pos_end_x) == 0x8, "TextureRegion.pos_end_x offset mismatch");
static_assert(offsetof(TextureRegion, pos_end_y) == 0xC, "TextureRegion.pos_end_y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
