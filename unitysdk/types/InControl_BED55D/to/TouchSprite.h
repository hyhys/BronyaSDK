#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchSpriteShape.h"
#include "unitysdk/types/InControl_BED55D/to/TouchUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHSPRITE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA242A0)
#define INCONTROL_TOUCHSPRITE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DA1E330)
#define INCONTROL_TOUCHSPRITE_GET_DIRTY_OFFSET UNITYSDK_OFFSET(0x1DA24260)
#define INCONTROL_TOUCHSPRITE_SET_DIRTY_OFFSET UNITYSDK_OFFSET(0x1DA24270)
#define INCONTROL_TOUCHSPRITE_GET_READY_OFFSET UNITYSDK_OFFSET(0x1DA24280)
#define INCONTROL_TOUCHSPRITE_SET_READY_OFFSET UNITYSDK_OFFSET(0x1DA24290)
#define INCONTROL_TOUCHSPRITE_CREATE_OFFSET UNITYSDK_OFFSET(0x1DA1C250)
#define INCONTROL_TOUCHSPRITE_DELETE_OFFSET UNITYSDK_OFFSET(0x1DA1C310)
#define INCONTROL_TOUCHSPRITE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA1D050)
#define INCONTROL_TOUCHSPRITE_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0x1DA1C780)
#define INCONTROL_TOUCHSPRITE_CREATESPRITEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DA242D0)
#define INCONTROL_TOUCHSPRITE_CREATESPRITERENDERER_OFFSET UNITYSDK_OFFSET(0x1DA243E0)
#define INCONTROL_TOUCHSPRITE_SCALESPRITEINPIXELS_OFFSET UNITYSDK_OFFSET(0x1DA244B0)
#define INCONTROL_TOUCHSPRITE_SCALESPRITEINPERCENT_OFFSET UNITYSDK_OFFSET(0x1DA246F0)
#define INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1DA24B40)
#define INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0x1DA1D4E0)
#define INCONTROL_TOUCHSPRITE_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA1CDF0)
#define INCONTROL_TOUCHSPRITE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1DA24D60)
#define INCONTROL_TOUCHSPRITE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x1DA1E060)
#define INCONTROL_TOUCHSPRITE_GET_BUSYSPRITE_OFFSET UNITYSDK_OFFSET(0x1DA24D70)
#define INCONTROL_TOUCHSPRITE_SET_BUSYSPRITE_OFFSET UNITYSDK_OFFSET(0x1DA24D80)
#define INCONTROL_TOUCHSPRITE_GET_IDLESPRITE_OFFSET UNITYSDK_OFFSET(0x1DA24DD0)
#define INCONTROL_TOUCHSPRITE_SET_IDLESPRITE_OFFSET UNITYSDK_OFFSET(0x1DA24DE0)
#define INCONTROL_TOUCHSPRITE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0x1DA24E30)
#define INCONTROL_TOUCHSPRITE_GET_BUSYCOLOR_OFFSET UNITYSDK_OFFSET(0x1DA24ED0)
#define INCONTROL_TOUCHSPRITE_SET_BUSYCOLOR_OFFSET UNITYSDK_OFFSET(0x1DA24EE0)
#define INCONTROL_TOUCHSPRITE_GET_IDLECOLOR_OFFSET UNITYSDK_OFFSET(0x1DA24F30)
#define INCONTROL_TOUCHSPRITE_SET_IDLECOLOR_OFFSET UNITYSDK_OFFSET(0x1DA24F40)
#define INCONTROL_TOUCHSPRITE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1DA24F90)
#define INCONTROL_TOUCHSPRITE_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1DA24FA0)
#define INCONTROL_TOUCHSPRITE_GET_SIZEUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA24FB0)
#define INCONTROL_TOUCHSPRITE_SET_SIZEUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA24FC0)
#define INCONTROL_TOUCHSPRITE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1DA24FD0)
#define INCONTROL_TOUCHSPRITE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x1DA24FE0)
#define INCONTROL_TOUCHSPRITE_GET_WORLDSIZE_OFFSET UNITYSDK_OFFSET(0x1DA25030)
#define INCONTROL_TOUCHSPRITE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1DA1E070)
#define INCONTROL_TOUCHSPRITE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1DA1E180)

namespace InControl {
namespace offsets {
struct TouchSprite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42526u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_idleSprite = 0x10u;
    static constexpr ::std::size_t kField_busySprite = 0x18u;
    static constexpr ::std::size_t kField_idleColor = 0x20u;
    static constexpr ::std::size_t kField_busyColor = 0x30u;
    static constexpr ::std::size_t kField_shape = 0x40u;
    static constexpr ::std::size_t kField_sizeUnitType = 0x44u;
    static constexpr ::std::size_t kField_size = 0x48u;
    static constexpr ::std::size_t kField_lockAspectRatio = 0x50u;
    static constexpr ::std::size_t kField_worldSize = 0x54u;
    static constexpr ::std::size_t kField_spriteGameObject = 0x60u;
    static constexpr ::std::size_t kField_spriteRenderer = 0x68u;
    static constexpr ::std::size_t kField_state = 0x70u;
    static constexpr ::std::size_t kField_m_Dirty_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_Ready_k_u_BackingField = 0x72u;
    static constexpr ::std::uint32_t kStatic_spriteRendererShader = 0x3FC70u;
    static constexpr ::std::uint32_t kStatic_spriteRendererMaterial = 0x3FC78u;
    static constexpr ::std::uint32_t kStatic_spriteRendererPixelSnapId = 0xEC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA242A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DA1E330u;
    static constexpr ::std::uintptr_t kRva_get_Dirty = 0x1DA24260u;
    static constexpr ::std::uintptr_t kRva_set_Dirty = 0x1DA24270u;
    static constexpr ::std::uintptr_t kRva_get_Ready = 0x1DA24280u;
    static constexpr ::std::uintptr_t kRva_set_Ready = 0x1DA24290u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1DA1C250u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1DA1C310u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA1D050u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0x1DA1C780u;
    static constexpr ::std::uintptr_t kRva_CreateSpriteGameObject = 0x1DA242D0u;
    static constexpr ::std::uintptr_t kRva_CreateSpriteRenderer = 0x1DA243E0u;
    static constexpr ::std::uintptr_t kRva_ScaleSpriteInPixels = 0x1DA244B0u;
    static constexpr ::std::uintptr_t kRva_ScaleSpriteInPercent = 0x1DA246F0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1DA24B40u;
    static constexpr ::std::uintptr_t kRva_Contains_2 = 0x1DA1D4E0u;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0x1DA1CDF0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1DA24D60u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x1DA1E060u;
    static constexpr ::std::uintptr_t kRva_get_BusySprite = 0x1DA24D70u;
    static constexpr ::std::uintptr_t kRva_set_BusySprite = 0x1DA24D80u;
    static constexpr ::std::uintptr_t kRva_get_IdleSprite = 0x1DA24DD0u;
    static constexpr ::std::uintptr_t kRva_set_IdleSprite = 0x1DA24DE0u;
    static constexpr ::std::uintptr_t kRva_set_Sprite = 0x1DA24E30u;
    static constexpr ::std::uintptr_t kRva_get_BusyColor = 0x1DA24ED0u;
    static constexpr ::std::uintptr_t kRva_set_BusyColor = 0x1DA24EE0u;
    static constexpr ::std::uintptr_t kRva_get_IdleColor = 0x1DA24F30u;
    static constexpr ::std::uintptr_t kRva_set_IdleColor = 0x1DA24F40u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0x1DA24F90u;
    static constexpr ::std::uintptr_t kRva_set_Shape = 0x1DA24FA0u;
    static constexpr ::std::uintptr_t kRva_get_SizeUnitType = 0x1DA24FB0u;
    static constexpr ::std::uintptr_t kRva_set_SizeUnitType = 0x1DA24FC0u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x1DA24FD0u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0x1DA24FE0u;
    static constexpr ::std::uintptr_t kRva_get_WorldSize = 0x1DA25030u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1DA1E070u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x1DA1E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchSprite_TypeDefinitionIndex = 42526u;
#pragma pack(push, 1)
class TouchSprite : public ::Il2CppObject {
public:
    ::UnityEngine::Sprite* idleSprite; // 0x10
    ::UnityEngine::Sprite* busySprite; // 0x18
    ::UnityEngine::Color idleColor; // 0x20
    ::UnityEngine::Color busyColor; // 0x30
    ::InControl::TouchSpriteShape shape; // 0x40
    ::InControl::TouchUnitType sizeUnitType; // 0x44
    ::UnityEngine::Vector2 size; // 0x48
    ::System::Boolean lockAspectRatio; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 worldSize; // 0x54
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::GameObject* spriteGameObject; // 0x60
    ::UnityEngine::SpriteRenderer* spriteRenderer; // 0x68
    ::System::Boolean state; // 0x70
    ::System::Boolean m_Dirty_k_u_BackingField; // 0x71
    ::System::Boolean m_Ready_k_u_BackingField; // 0x72
    ::std::uint8_t _tail_pad_0x73[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_spriteRendererShader() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(TouchSprite_TypeDefinitionIndex, 0x3FC70u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_spriteRendererMaterial() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(TouchSprite_TypeDefinitionIndex, 0x3FC78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_spriteRendererPixelSnapId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TouchSprite_TypeDefinitionIndex, 0xEC60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA242A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DA1E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Dirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dirty { static constexpr ::std::uintptr_t rva = 0x1DA24260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dirty"; using Fn = Fn_get_Dirty; };
    ::System::Boolean get_Dirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_DIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_DIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Dirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Dirty { static constexpr ::std::uintptr_t rva = 0x1DA24270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Dirty"; using Fn = Fn_set_Dirty; };
    ::System::Void set_Dirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_DIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_DIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ready = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ready { static constexpr ::std::uintptr_t rva = 0x1DA24280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ready"; using Fn = Fn_get_Ready; };
    ::System::Boolean get_Ready(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_READY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_READY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ready = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Ready { static constexpr ::std::uintptr_t rva = 0x1DA24290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ready"; using Fn = Fn_set_Ready; };
    ::System::Void set_Ready(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_READY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_READY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1DA1C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Void Create(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CREATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1DA1C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA1D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0x1DA1C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateSpriteGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateSpriteGameObject { static constexpr ::std::uintptr_t rva = 0x1DA242D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpriteGameObject"; using Fn = Fn_CreateSpriteGameObject; };
    ::UnityEngine::GameObject* CreateSpriteGameObject(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CREATESPRITEGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CREATESPRITEGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSpriteRenderer = ::UnityEngine::SpriteRenderer* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Sprite*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateSpriteRenderer { static constexpr ::std::uintptr_t rva = 0x1DA243E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpriteRenderer"; using Fn = Fn_CreateSpriteRenderer; };
    ::UnityEngine::SpriteRenderer* CreateSpriteRenderer(::UnityEngine::GameObject* a1, ::UnityEngine::Sprite* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CREATESPRITERENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteRenderer* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Sprite*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CREATESPRITERENDERER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScaleSpriteInPixels = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SpriteRenderer*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScaleSpriteInPixels { static constexpr ::std::uintptr_t rva = 0x1DA244B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleSpriteInPixels"; using Fn = Fn_ScaleSpriteInPixels; };
    ::System::Void ScaleSpriteInPixels(::UnityEngine::GameObject* a1, ::UnityEngine::SpriteRenderer* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SCALESPRITEINPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SpriteRenderer*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SCALESPRITEINPIXELS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScaleSpriteInPercent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SpriteRenderer*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScaleSpriteInPercent { static constexpr ::std::uintptr_t rva = 0x1DA246F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleSpriteInPercent"; using Fn = Fn_ScaleSpriteInPercent; };
    ::System::Void ScaleSpriteInPercent(::UnityEngine::GameObject* a1, ::UnityEngine::SpriteRenderer* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SCALESPRITEINPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::SpriteRenderer*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SCALESPRITEINPERCENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1DA24B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains_2 = ::System::Boolean (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_Contains_2 { static constexpr ::std::uintptr_t rva = 0x1DA1D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains_2; };
    ::System::Boolean Contains_2(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_CONTAINS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA1CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(::UnityEngine::Vector3 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_DRAWGIZMOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_State = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1DA24D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::System::Boolean get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x1DA1E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusySprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusySprite { static constexpr ::std::uintptr_t rva = 0x1DA24D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusySprite"; using Fn = Fn_get_BusySprite; };
    ::UnityEngine::Sprite* get_BusySprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_BUSYSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_BUSYSPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusySprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_BusySprite { static constexpr ::std::uintptr_t rva = 0x1DA24D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusySprite"; using Fn = Fn_set_BusySprite; };
    ::System::Void set_BusySprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_BUSYSPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_BUSYSPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IdleSprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleSprite { static constexpr ::std::uintptr_t rva = 0x1DA24DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleSprite"; using Fn = Fn_get_IdleSprite; };
    ::UnityEngine::Sprite* get_IdleSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_IDLESPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_IDLESPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleSprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_IdleSprite { static constexpr ::std::uintptr_t rva = 0x1DA24DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleSprite"; using Fn = Fn_set_IdleSprite; };
    ::System::Void set_IdleSprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_IDLESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_IDLESPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_Sprite { static constexpr ::std::uintptr_t rva = 0x1DA24E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sprite"; using Fn = Fn_set_Sprite; };
    ::System::Void set_Sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusyColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusyColor { static constexpr ::std::uintptr_t rva = 0x1DA24ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusyColor"; using Fn = Fn_get_BusyColor; };
    ::UnityEngine::Color get_BusyColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_BUSYCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_BUSYCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusyColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_BusyColor { static constexpr ::std::uintptr_t rva = 0x1DA24EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusyColor"; using Fn = Fn_set_BusyColor; };
    ::System::Void set_BusyColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_BUSYCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_BUSYCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IdleColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleColor { static constexpr ::std::uintptr_t rva = 0x1DA24F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleColor"; using Fn = Fn_get_IdleColor; };
    ::UnityEngine::Color get_IdleColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_IDLECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_IDLECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_IdleColor { static constexpr ::std::uintptr_t rva = 0x1DA24F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleColor"; using Fn = Fn_set_IdleColor; };
    ::System::Void set_IdleColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_IDLECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_IDLECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shape = ::InControl::TouchSpriteShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0x1DA24F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::InControl::TouchSpriteShape get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchSpriteShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shape = ::System::Void (*)(void*, ::InControl::TouchSpriteShape, const ::MethodInfo*);
    struct Hook_set_Shape { static constexpr ::std::uintptr_t rva = 0x1DA24FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shape"; using Fn = Fn_set_Shape; };
    ::System::Void set_Shape(::InControl::TouchSpriteShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchSpriteShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SizeUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SizeUnitType { static constexpr ::std::uintptr_t rva = 0x1DA24FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SizeUnitType"; using Fn = Fn_get_SizeUnitType; };
    ::InControl::TouchUnitType get_SizeUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_SIZEUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_SIZEUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SizeUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_SizeUnitType { static constexpr ::std::uintptr_t rva = 0x1DA24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SizeUnitType"; using Fn = Fn_set_SizeUnitType; };
    ::System::Void set_SizeUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_SIZEUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_SIZEUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x1DA24FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::UnityEngine::Vector2 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0x1DA24FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldSize { static constexpr ::std::uintptr_t rva = 0x1DA25030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldSize"; using Fn = Fn_get_WorldSize; };
    ::UnityEngine::Vector2 get_WorldSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_WORLDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_WORLDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1DA1E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x1DA1E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSPRITE_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSPRITE_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchSprite) == 0x78, "TouchSprite size mismatch");
static_assert(offsetof(TouchSprite, idleSprite) == 0x10, "TouchSprite.idleSprite offset mismatch");
static_assert(offsetof(TouchSprite, busySprite) == 0x18, "TouchSprite.busySprite offset mismatch");
static_assert(offsetof(TouchSprite, idleColor) == 0x20, "TouchSprite.idleColor offset mismatch");
static_assert(offsetof(TouchSprite, busyColor) == 0x30, "TouchSprite.busyColor offset mismatch");
static_assert(offsetof(TouchSprite, shape) == 0x40, "TouchSprite.shape offset mismatch");
static_assert(offsetof(TouchSprite, sizeUnitType) == 0x44, "TouchSprite.sizeUnitType offset mismatch");
static_assert(offsetof(TouchSprite, size) == 0x48, "TouchSprite.size offset mismatch");
static_assert(offsetof(TouchSprite, lockAspectRatio) == 0x50, "TouchSprite.lockAspectRatio offset mismatch");
static_assert(offsetof(TouchSprite, worldSize) == 0x54, "TouchSprite.worldSize offset mismatch");
static_assert(offsetof(TouchSprite, spriteGameObject) == 0x60, "TouchSprite.spriteGameObject offset mismatch");
static_assert(offsetof(TouchSprite, spriteRenderer) == 0x68, "TouchSprite.spriteRenderer offset mismatch");
static_assert(offsetof(TouchSprite, state) == 0x70, "TouchSprite.state offset mismatch");
static_assert(offsetof(TouchSprite, m_Dirty_k_u_BackingField) == 0x71, "TouchSprite.m_Dirty_k_u_BackingField offset mismatch");
static_assert(offsetof(TouchSprite, m_Ready_k_u_BackingField) == 0x72, "TouchSprite.m_Ready_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
