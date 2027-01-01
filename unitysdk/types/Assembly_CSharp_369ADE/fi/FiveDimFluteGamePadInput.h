#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimFluteGamePadInput__InputInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE867580)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_ADDINPUTHANDLER_OFFSET UNITYSDK_OFFSET(0xE866940)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_AWAKE_OFFSET UNITYSDK_OFFSET(0xE866990)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE866B80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE866BE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_TRYINVOKERCALLBACK_OFFSET UNITYSDK_OFFSET(0xE8672D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INITVIEW_OFFSET UNITYSDK_OFFSET(0xE8669E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE866F20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET UNITYSDK_OFFSET(0xE867340)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET_2 UNITYSDK_OFFSET(0xE867400)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteGamePadInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80801u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InputHandler = 0x18u;
    static constexpr ::std::size_t kField_m_WheelMark = 0x20u;
    static constexpr ::std::size_t kField_m_InputIdList = 0x28u;
    static constexpr ::std::size_t kField_m_LastInputId = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE867580u;
    static constexpr ::std::uintptr_t kRva_AddInputHandler = 0xE866940u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE866990u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE866B80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGamePadInput = 0xE866BE0u;
    static constexpr ::std::uintptr_t kRva_m_TryInvokerCallback = 0xE8672D0u;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xE8669E0u;
    static constexpr ::std::uintptr_t kRva_m_GetIncontrolLeftStickInputDirection = 0xE866F20u;
    static constexpr ::std::uintptr_t kRva_m_GetInputInfo = 0xE867340u;
    static constexpr ::std::uintptr_t kRva_m_GetInputInfo_2 = 0xE867400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteGamePadInput_TypeDefinitionIndex = 80801u;
#pragma pack(push, 1)
class FiveDimFluteGamePadInput : public ::UnityEngine::MonoBehaviour {
public:
    using InputInfo = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo;
    ::Il2CppObject* m_InputHandler; // 0x18
    ::UnityEngine::RectTransform* m_WheelMark; // 0x20
    ::Il2CppList<::System::UInt32>* m_InputIdList; // 0x28
    ::System::UInt32 m_LastInputId; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE867580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInputHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddInputHandler { static constexpr ::std::uintptr_t rva = 0xE866940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputHandler"; using Fn = Fn_AddInputHandler; };
    ::System::Void AddInputHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_ADDINPUTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_ADDINPUTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE866990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE866B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGamePadInput { static constexpr ::std::uintptr_t rva = 0xE866BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGamePadInput"; using Fn = Fn_m_UpdateGamePadInput; };
    ::System::Void m_UpdateGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInvokerCallback = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryInvokerCallback { static constexpr ::std::uintptr_t rva = 0xE8672D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInvokerCallback"; using Fn = Fn_m_TryInvokerCallback; };
    ::System::Void m_TryInvokerCallback(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_TRYINVOKERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_TRYINVOKERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xE8669E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIncontrolLeftStickInputDirection = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncontrolLeftStickInputDirection { static constexpr ::std::uintptr_t rva = 0xE866F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncontrolLeftStickInputDirection"; using Fn = Fn_m_GetIncontrolLeftStickInputDirection; };
    ::UnityEngine::Vector2 m_GetIncontrolLeftStickInputDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInputInfo = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetInputInfo { static constexpr ::std::uintptr_t rva = 0xE867340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputInfo"; using Fn = Fn_m_GetInputInfo; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo m_GetInputInfo(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInputInfo_2 = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetInputInfo_2 { static constexpr ::std::uintptr_t rva = 0xE867400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputInfo"; using Fn = Fn_m_GetInputInfo_2; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo m_GetInputInfo_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteGamePadInput__InputInfo (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_GETINPUTINFO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteGamePadInput) == 0x38, "FiveDimFluteGamePadInput size mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput, m_InputHandler) == 0x18, "FiveDimFluteGamePadInput.m_InputHandler offset mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput, m_WheelMark) == 0x20, "FiveDimFluteGamePadInput.m_WheelMark offset mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput, m_InputIdList) == 0x28, "FiveDimFluteGamePadInput.m_InputIdList offset mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput, m_LastInputId) == 0x30, "FiveDimFluteGamePadInput.m_LastInputId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
