#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoChenLingGameBoyInputBtn__InputInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_CTOR_OFFSET UNITYSDK_OFFSET(0xE883BE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_ADDINPUTHANDLER_OFFSET UNITYSDK_OFFSET(0xE8831B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_AWAKE_OFFSET UNITYSDK_OFFSET(0xE883200)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATE_OFFSET UNITYSDK_OFFSET(0xE883240)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATEGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE8832A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET UNITYSDK_OFFSET(0xE883970)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET_2 UNITYSDK_OFFSET(0xE883A50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE883530)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_TRYINVOKERCALLBACK_OFFSET UNITYSDK_OFFSET(0xE8838E0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoChenLingGameBoyInputBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80809u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InputIdList = 0x18u;
    static constexpr ::std::size_t kField_m_LastInputKey = 0x20u;
    static constexpr ::std::size_t kField_m_InputHandler = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE883BE0u;
    static constexpr ::std::uintptr_t kRva_AddInputHandler = 0xE8831B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE883200u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE883240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGamePadInput = 0xE8832A0u;
    static constexpr ::std::uintptr_t kRva_m_GetInputInfo = 0xE883970u;
    static constexpr ::std::uintptr_t kRva_m_GetInputInfo_2 = 0xE883A50u;
    static constexpr ::std::uintptr_t kRva_m_GetIncontrolLeftStickInputDirection = 0xE883530u;
    static constexpr ::std::uintptr_t kRva_m_TryInvokerCallback = 0xE8838E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoChenLingGameBoyInputBtn_TypeDefinitionIndex = 80809u;
#pragma pack(push, 1)
class MonoChenLingGameBoyInputBtn : public ::UnityEngine::MonoBehaviour {
public:
    using InputInfo = ::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo;
    ::Il2CppList<::System::String*>* m_InputIdList; // 0x18
    ::System::String* m_LastInputKey; // 0x20
    ::Il2CppObject* m_InputHandler; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE883BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInputHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddInputHandler { static constexpr ::std::uintptr_t rva = 0xE8831B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputHandler"; using Fn = Fn_AddInputHandler; };
    ::System::Void AddInputHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_ADDINPUTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_ADDINPUTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE883200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE883240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGamePadInput { static constexpr ::std::uintptr_t rva = 0xE8832A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGamePadInput"; using Fn = Fn_m_UpdateGamePadInput; };
    ::System::Void m_UpdateGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATEGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_UPDATEGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInputInfo = ::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetInputInfo { static constexpr ::std::uintptr_t rva = 0xE883970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputInfo"; using Fn = Fn_m_GetInputInfo; };
    ::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo m_GetInputInfo(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInputInfo_2 = ::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetInputInfo_2 { static constexpr ::std::uintptr_t rva = 0xE883A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputInfo"; using Fn = Fn_m_GetInputInfo_2; };
    ::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo m_GetInputInfo_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MonoChenLingGameBoyInputBtn__InputInfo (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINPUTINFO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIncontrolLeftStickInputDirection = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncontrolLeftStickInputDirection { static constexpr ::std::uintptr_t rva = 0xE883530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncontrolLeftStickInputDirection"; using Fn = Fn_m_GetIncontrolLeftStickInputDirection; };
    ::UnityEngine::Vector2 m_GetIncontrolLeftStickInputDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInvokerCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryInvokerCallback { static constexpr ::std::uintptr_t rva = 0xE8838E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInvokerCallback"; using Fn = Fn_m_TryInvokerCallback; };
    ::System::Void m_TryInvokerCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_TRYINVOKERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOCHENLINGGAMEBOYINPUTBTN_TRYINVOKERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoChenLingGameBoyInputBtn) == 0x30, "MonoChenLingGameBoyInputBtn size mismatch");
static_assert(offsetof(MonoChenLingGameBoyInputBtn, m_InputIdList) == 0x18, "MonoChenLingGameBoyInputBtn.m_InputIdList offset mismatch");
static_assert(offsetof(MonoChenLingGameBoyInputBtn, m_LastInputKey) == 0x20, "MonoChenLingGameBoyInputBtn.m_LastInputKey offset mismatch");
static_assert(offsetof(MonoChenLingGameBoyInputBtn, m_InputHandler) == 0x28, "MonoChenLingGameBoyInputBtn.m_InputHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
