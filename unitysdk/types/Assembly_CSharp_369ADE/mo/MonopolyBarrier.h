#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C33F0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xF7C30A0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_IAEKGMHHAAI_OFFSET UNITYSDK_OFFSET(0xF7C3120)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETICON_OFFSET UNITYSDK_OFFSET(0xF7C3260)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETMATERIALCOLOR_OFFSET UNITYSDK_OFFSET(0xF7C3330)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyBarrier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79382u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C33F0u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xF7C30A0u;
    static constexpr int kSlot_InitializeView = 15;
    static constexpr ::std::uintptr_t kRva_IAEKGMHHAAI = 0xF7C3120u;
    static constexpr ::std::uintptr_t kRva_SetIcon = 0xF7C3260u;
    static constexpr int kSlot_SetIcon = 20;
    static constexpr ::std::uintptr_t kRva_SetMaterialColor = 0xF7C3330u;
    static constexpr int kSlot_SetMaterialColor = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyBarrier_TypeDefinitionIndex = 79382u;
#pragma pack(push, 1)
class MonopolyBarrier : public ::RPG::Client::UI3DGame::MonoUI3DGameView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xF7C30A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_IAEKGMHHAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAEKGMHHAAI { static constexpr ::std::uintptr_t rva = 0xF7C3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKGMHHAAI"; using Fn = Fn_IAEKGMHHAAI; };
    ::System::Void IAEKGMHHAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_IAEKGMHHAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_IAEKGMHHAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIcon { static constexpr ::std::uintptr_t rva = 0xF7C3260u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetIcon"; using Fn = Fn_SetIcon; };
    ::System::Void SetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetIcon(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_SetMaterialColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetMaterialColor { static constexpr ::std::uintptr_t rva = 0xF7C3330u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetMaterialColor"; using Fn = Fn_SetMaterialColor; };
    ::System::Void SetMaterialColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETMATERIALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBARRIER_SETMATERIALCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialColor(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyBarrier) == 0x30, "MonopolyBarrier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
