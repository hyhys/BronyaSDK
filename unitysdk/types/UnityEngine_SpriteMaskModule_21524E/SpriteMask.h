#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"

#define UNITYENGINE_SPRITEMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x216442A0)
#define UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21644140)
#define UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21644150)
#define UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x21644160)
#define UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x21644170)
#define UNITYENGINE_SPRITEMASK_GET_BACKSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21644180)
#define UNITYENGINE_SPRITEMASK_SET_BACKSORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x21644190)
#define UNITYENGINE_SPRITEMASK_GET_BACKSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x216441A0)
#define UNITYENGINE_SPRITEMASK_SET_BACKSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x216441B0)
#define UNITYENGINE_SPRITEMASK_GET_ALPHACUTOFF_OFFSET UNITYSDK_OFFSET(0x216441C0)
#define UNITYENGINE_SPRITEMASK_SET_ALPHACUTOFF_OFFSET UNITYSDK_OFFSET(0x216441D0)
#define UNITYENGINE_SPRITEMASK_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0x216441E0)
#define UNITYENGINE_SPRITEMASK_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x216441F0)
#define UNITYENGINE_SPRITEMASK_GET_ISCUSTOMRANGEACTIVE_OFFSET UNITYSDK_OFFSET(0x21644200)
#define UNITYENGINE_SPRITEMASK_SET_ISCUSTOMRANGEACTIVE_OFFSET UNITYSDK_OFFSET(0x21644210)
#define UNITYENGINE_SPRITEMASK_GET_SPRITESORTPOINT_OFFSET UNITYSDK_OFFSET(0x21644220)
#define UNITYENGINE_SPRITEMASK_SET_SPRITESORTPOINT_OFFSET UNITYSDK_OFFSET(0x21644230)
#define UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21644240)
#define UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21644290)

namespace UnityEngine {
namespace offsets {
struct SpriteMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216442A0u;
    static constexpr ::std::uintptr_t kRva_get_frontSortingLayerID = 0x21644140u;
    static constexpr ::std::uintptr_t kRva_set_frontSortingLayerID = 0x21644150u;
    static constexpr ::std::uintptr_t kRva_get_frontSortingOrder = 0x21644160u;
    static constexpr ::std::uintptr_t kRva_set_frontSortingOrder = 0x21644170u;
    static constexpr ::std::uintptr_t kRva_get_backSortingLayerID = 0x21644180u;
    static constexpr ::std::uintptr_t kRva_set_backSortingLayerID = 0x21644190u;
    static constexpr ::std::uintptr_t kRva_get_backSortingOrder = 0x216441A0u;
    static constexpr ::std::uintptr_t kRva_set_backSortingOrder = 0x216441B0u;
    static constexpr ::std::uintptr_t kRva_get_alphaCutoff = 0x216441C0u;
    static constexpr ::std::uintptr_t kRva_set_alphaCutoff = 0x216441D0u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0x216441E0u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0x216441F0u;
    static constexpr ::std::uintptr_t kRva_get_isCustomRangeActive = 0x21644200u;
    static constexpr ::std::uintptr_t kRva_set_isCustomRangeActive = 0x21644210u;
    static constexpr ::std::uintptr_t kRva_get_spriteSortPoint = 0x21644220u;
    static constexpr ::std::uintptr_t kRva_set_spriteSortPoint = 0x21644230u;
    static constexpr ::std::uintptr_t kRva_GetSpriteBounds = 0x21644240u;
    static constexpr ::std::uintptr_t kRva_GetSpriteBounds_Injected = 0x21644290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteMask_TypeDefinitionIndex = 5844u;
#pragma pack(push, 1)
class SpriteMask : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216442A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_frontSortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frontSortingLayerID { static constexpr ::std::uintptr_t rva = 0x21644140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frontSortingLayerID"; using Fn = Fn_get_frontSortingLayerID; };
    ::System::Int32 get_frontSortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frontSortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_frontSortingLayerID { static constexpr ::std::uintptr_t rva = 0x21644150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frontSortingLayerID"; using Fn = Fn_set_frontSortingLayerID; };
    ::System::Void set_frontSortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frontSortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frontSortingOrder { static constexpr ::std::uintptr_t rva = 0x21644160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frontSortingOrder"; using Fn = Fn_get_frontSortingOrder; };
    ::System::Int32 get_frontSortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_FRONTSORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frontSortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_frontSortingOrder { static constexpr ::std::uintptr_t rva = 0x21644170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frontSortingOrder"; using Fn = Fn_set_frontSortingOrder; };
    ::System::Void set_frontSortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_FRONTSORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backSortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_backSortingLayerID { static constexpr ::std::uintptr_t rva = 0x21644180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backSortingLayerID"; using Fn = Fn_get_backSortingLayerID; };
    ::System::Int32 get_backSortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_BACKSORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_BACKSORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_backSortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_backSortingLayerID { static constexpr ::std::uintptr_t rva = 0x21644190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backSortingLayerID"; using Fn = Fn_set_backSortingLayerID; };
    ::System::Void set_backSortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_BACKSORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_BACKSORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backSortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_backSortingOrder { static constexpr ::std::uintptr_t rva = 0x216441A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backSortingOrder"; using Fn = Fn_get_backSortingOrder; };
    ::System::Int32 get_backSortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_BACKSORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_BACKSORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_backSortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_backSortingOrder { static constexpr ::std::uintptr_t rva = 0x216441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backSortingOrder"; using Fn = Fn_set_backSortingOrder; };
    ::System::Void set_backSortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_BACKSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_BACKSORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaCutoff = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaCutoff { static constexpr ::std::uintptr_t rva = 0x216441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaCutoff"; using Fn = Fn_get_alphaCutoff; };
    ::System::Single get_alphaCutoff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_ALPHACUTOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_ALPHACUTOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaCutoff = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alphaCutoff { static constexpr ::std::uintptr_t rva = 0x216441D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaCutoff"; using Fn = Fn_set_alphaCutoff; };
    ::System::Void set_alphaCutoff(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_ALPHACUTOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_ALPHACUTOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0x216441E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0x216441F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isCustomRangeActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCustomRangeActive { static constexpr ::std::uintptr_t rva = 0x21644200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCustomRangeActive"; using Fn = Fn_get_isCustomRangeActive; };
    ::System::Boolean get_isCustomRangeActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_ISCUSTOMRANGEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_ISCUSTOMRANGEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isCustomRangeActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isCustomRangeActive { static constexpr ::std::uintptr_t rva = 0x21644210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isCustomRangeActive"; using Fn = Fn_set_isCustomRangeActive; };
    ::System::Void set_isCustomRangeActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_ISCUSTOMRANGEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_ISCUSTOMRANGEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteSortPoint = ::UnityEngine::SpriteSortPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteSortPoint { static constexpr ::std::uintptr_t rva = 0x21644220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteSortPoint"; using Fn = Fn_get_spriteSortPoint; };
    ::UnityEngine::SpriteSortPoint get_spriteSortPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GET_SPRITESORTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteSortPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GET_SPRITESORTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteSortPoint = ::System::Void (*)(void*, ::UnityEngine::SpriteSortPoint, const ::MethodInfo*);
    struct Hook_set_spriteSortPoint { static constexpr ::std::uintptr_t rva = 0x21644230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteSortPoint"; using Fn = Fn_set_spriteSortPoint; };
    ::System::Void set_spriteSortPoint(::UnityEngine::SpriteSortPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_SET_SPRITESORTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteSortPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_SET_SPRITESORTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpriteBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpriteBounds { static constexpr ::std::uintptr_t rva = 0x21644240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteBounds"; using Fn = Fn_GetSpriteBounds; };
    ::UnityEngine::Bounds GetSpriteBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpriteBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_GetSpriteBounds_Injected { static constexpr ::std::uintptr_t rva = 0x21644290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpriteBounds_Injected"; using Fn = Fn_GetSpriteBounds_Injected; };
    ::System::Void GetSpriteBounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITEMASK_GETSPRITEBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteMask) == 0x18, "SpriteMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
