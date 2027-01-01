#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSLIDERANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6BF60)
#define RPG_CLIENT_MONOSLIDERANIM_STARTANIM_OFFSET UNITYSDK_OFFSET(0xEC6B9D0)
#define RPG_CLIENT_MONOSLIDERANIM_SETVALUE_OFFSET UNITYSDK_OFFSET(0xEC6BAD0)
#define RPG_CLIENT_MONOSLIDERANIM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6BC30)
#define RPG_CLIENT_MONOSLIDERANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC6BE00)
#define RPG_CLIENT_MONOSLIDERANIM_SETFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xEC6BB30)

namespace RPG::Client {
namespace offsets {
struct MonoSliderAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75899u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slider = 0x18u;
    static constexpr ::std::size_t kField_m_SmoothMask = 0x20u;
    static constexpr ::std::size_t kField__from = 0x28u;
    static constexpr ::std::size_t kField__to = 0x2Cu;
    static constexpr ::std::size_t kField__delay = 0x30u;
    static constexpr ::std::size_t kField__duration = 0x34u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x38u;
    static constexpr ::std::size_t kField_m_AnimEndCallback = 0x40u;
    static constexpr ::std::size_t kField__updating = 0x48u;
    static constexpr ::std::size_t kField__startTime = 0x4Cu;
    static constexpr ::std::size_t kField_m_NeedEasing = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6BF60u;
    static constexpr ::std::uintptr_t kRva_StartAnim = 0xEC6B9D0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xEC6BAD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6BC30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC6BE00u;
    static constexpr ::std::uintptr_t kRva_m_SetFillAmount = 0xEC6BB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSliderAnim_TypeDefinitionIndex = 75899u;
#pragma pack(push, 1)
class MonoSliderAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Slider* m_Slider; // 0x18
    ::UnityEngine::UI::SmoothMask* m_SmoothMask; // 0x20
    ::System::Single _from; // 0x28
    ::System::Single _to; // 0x2C
    ::System::Single _delay; // 0x30
    ::System::Single _duration; // 0x34
    ::XLua::LuaTable* m_LuaTable; // 0x38
    ::Il2CppObject* m_AnimEndCallback; // 0x40
    ::System::Boolean _updating; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single _startTime; // 0x4C
    ::System::Boolean m_NeedEasing; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAnim = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartAnim { static constexpr ::std::uintptr_t rva = 0xEC6B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAnim"; using Fn = Fn_StartAnim; };
    ::System::Void StartAnim(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppObject* a5, ::XLua::LuaTable* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_STARTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_STARTANIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xEC6BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC6BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFillAmount { static constexpr ::std::uintptr_t rva = 0xEC6BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFillAmount"; using Fn = Fn_m_SetFillAmount; };
    ::System::Void m_SetFillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSLIDERANIM_SETFILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSLIDERANIM_SETFILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSliderAnim) == 0x58, "MonoSliderAnim size mismatch");
static_assert(offsetof(MonoSliderAnim, m_Slider) == 0x18, "MonoSliderAnim.m_Slider offset mismatch");
static_assert(offsetof(MonoSliderAnim, m_SmoothMask) == 0x20, "MonoSliderAnim.m_SmoothMask offset mismatch");
static_assert(offsetof(MonoSliderAnim, _from) == 0x28, "MonoSliderAnim._from offset mismatch");
static_assert(offsetof(MonoSliderAnim, _to) == 0x2C, "MonoSliderAnim._to offset mismatch");
static_assert(offsetof(MonoSliderAnim, _delay) == 0x30, "MonoSliderAnim._delay offset mismatch");
static_assert(offsetof(MonoSliderAnim, _duration) == 0x34, "MonoSliderAnim._duration offset mismatch");
static_assert(offsetof(MonoSliderAnim, m_LuaTable) == 0x38, "MonoSliderAnim.m_LuaTable offset mismatch");
static_assert(offsetof(MonoSliderAnim, m_AnimEndCallback) == 0x40, "MonoSliderAnim.m_AnimEndCallback offset mismatch");
static_assert(offsetof(MonoSliderAnim, _updating) == 0x48, "MonoSliderAnim._updating offset mismatch");
static_assert(offsetof(MonoSliderAnim, _startTime) == 0x4C, "MonoSliderAnim._startTime offset mismatch");
static_assert(offsetof(MonoSliderAnim, m_NeedEasing) == 0x50, "MonoSliderAnim.m_NeedEasing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
