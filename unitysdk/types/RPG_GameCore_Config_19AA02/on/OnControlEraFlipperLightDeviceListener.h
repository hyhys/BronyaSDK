#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A3650)
#define RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A3610)
#define RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A3660)

namespace RPG::GameCore {
namespace offsets {
struct OnControlEraFlipperLightDeviceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23407u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSelfGroupEnter = 0x18u;
    static constexpr ::std::size_t kField_OnOtherGroupEnter = 0x20u;
    static constexpr ::std::size_t kField_OnExit = 0x28u;
    static constexpr ::std::size_t kField_ListenCallbackLoop = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A3650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A3610u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A3660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnControlEraFlipperLightDeviceListener_TypeDefinitionIndex = 23407u;
#pragma pack(push, 1)
class OnControlEraFlipperLightDeviceListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSelfGroupEnter; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnOtherGroupEnter; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x28
    ::System::Boolean ListenCallbackLoop; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONCONTROLERAFLIPPERLIGHTDEVICELISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnControlEraFlipperLightDeviceListener) == 0x38, "OnControlEraFlipperLightDeviceListener size mismatch");
static_assert(offsetof(OnControlEraFlipperLightDeviceListener, OnSelfGroupEnter) == 0x18, "OnControlEraFlipperLightDeviceListener.OnSelfGroupEnter offset mismatch");
static_assert(offsetof(OnControlEraFlipperLightDeviceListener, OnOtherGroupEnter) == 0x20, "OnControlEraFlipperLightDeviceListener.OnOtherGroupEnter offset mismatch");
static_assert(offsetof(OnControlEraFlipperLightDeviceListener, OnExit) == 0x28, "OnControlEraFlipperLightDeviceListener.OnExit offset mismatch");
static_assert(offsetof(OnControlEraFlipperLightDeviceListener, ListenCallbackLoop) == 0x30, "OnControlEraFlipperLightDeviceListener.ListenCallbackLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
