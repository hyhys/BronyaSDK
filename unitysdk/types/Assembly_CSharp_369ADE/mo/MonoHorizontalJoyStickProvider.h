#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoJoyStickProvider.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3CCF0)
#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET UNITYSDK_OFFSET(0xEC3C740)
#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_INDIRECTIONANGLERANGE_OFFSET UNITYSDK_OFFSET(0xEC3C890)
#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_SETHINTTRANSANGLE_OFFSET UNITYSDK_OFFSET(0xEC3C9D0)
#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYENABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xEC3C900)
#define RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYDISABLEPRESSHINTIMAGE_OFFSET UNITYSDK_OFFSET(0xEC3CAC0)

namespace RPG::Client {
namespace offsets {
struct MonoHorizontalJoyStickProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63861u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RightAngleRange = 0xC0u;
    static constexpr ::std::size_t kField_m_LeftAngleRange = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3CCF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePressDragHintView = 0xEC3C740u;
    static constexpr int kSlot_m_UpdatePressDragHintView = 15;
    static constexpr ::std::uintptr_t kRva_m_InDirectionAngleRange = 0xEC3C890u;
    static constexpr ::std::uintptr_t kRva_m_SetHintTransAngle = 0xEC3C9D0u;
    static constexpr ::std::uintptr_t kRva_m_TryEnablePressHintImage = 0xEC3C900u;
    static constexpr ::std::uintptr_t kRva_m_TryDisablePressHintImage = 0xEC3CAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHorizontalJoyStickProvider_TypeDefinitionIndex = 63861u;
#pragma pack(push, 1)
class MonoHorizontalJoyStickProvider : public ::RPG::Client::MonoJoyStickProvider {
public:
    ::UnityEngine::Vector2 m_RightAngleRange; // 0xC0
    ::UnityEngine::Vector2 m_LeftAngleRange; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePressDragHintView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePressDragHintView { static constexpr ::std::uintptr_t rva = 0xEC3C740u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_UpdatePressDragHintView"; using Fn = Fn_m_UpdatePressDragHintView; };
    ::System::Void m_UpdatePressDragHintView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_UPDATEPRESSDRAGHINTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdatePressDragHintView(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_InDirectionAngleRange = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_InDirectionAngleRange { static constexpr ::std::uintptr_t rva = 0xEC3C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InDirectionAngleRange"; using Fn = Fn_m_InDirectionAngleRange; };
    ::System::Boolean m_InDirectionAngleRange(::UnityEngine::Vector2* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_INDIRECTIONANGLERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_INDIRECTIONANGLERANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetHintTransAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetHintTransAngle { static constexpr ::std::uintptr_t rva = 0xEC3C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetHintTransAngle"; using Fn = Fn_m_SetHintTransAngle; };
    ::System::Void m_SetHintTransAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_SETHINTTRANSANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_SETHINTTRANSANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryEnablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryEnablePressHintImage { static constexpr ::std::uintptr_t rva = 0xEC3C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryEnablePressHintImage"; using Fn = Fn_m_TryEnablePressHintImage; };
    ::System::Void m_TryEnablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYENABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYENABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryDisablePressHintImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDisablePressHintImage { static constexpr ::std::uintptr_t rva = 0xEC3CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDisablePressHintImage"; using Fn = Fn_m_TryDisablePressHintImage; };
    ::System::Void m_TryDisablePressHintImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYDISABLEPRESSHINTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHORIZONTALJOYSTICKPROVIDER_TRYDISABLEPRESSHINTIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHorizontalJoyStickProvider) == 0xD0, "MonoHorizontalJoyStickProvider size mismatch");
static_assert(offsetof(MonoHorizontalJoyStickProvider, m_RightAngleRange) == 0xC0, "MonoHorizontalJoyStickProvider.m_RightAngleRange offset mismatch");
static_assert(offsetof(MonoHorizontalJoyStickProvider, m_LeftAngleRange) == 0xC8, "MonoHorizontalJoyStickProvider.m_LeftAngleRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
