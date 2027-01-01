#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAC540)
#define RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCAC4F0)
#define RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCAC550)

namespace RPG::GameCore {
namespace offsets {
struct TRFCameraComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19689u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_MoveRange = 0x28u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAC540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCAC4F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCAC550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TRFCameraComponentConfig_TypeDefinitionIndex = 19689u;
#pragma pack(push, 1)
class TRFCameraComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::RPG::MVector3 Rotation; // 0x1C
    ::RPG::MVector3 MoveRange; // 0x28
    ::System::Single OrthographicSize; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFCameraComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCAC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFCameraComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFCameraComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFCameraComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCAC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFCameraComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFCameraComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFCAMERACOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TRFCameraComponentConfig) == 0x38, "TRFCameraComponentConfig size mismatch");
static_assert(offsetof(TRFCameraComponentConfig, Position) == 0x10, "TRFCameraComponentConfig.Position offset mismatch");
static_assert(offsetof(TRFCameraComponentConfig, Rotation) == 0x1C, "TRFCameraComponentConfig.Rotation offset mismatch");
static_assert(offsetof(TRFCameraComponentConfig, MoveRange) == 0x28, "TRFCameraComponentConfig.MoveRange offset mismatch");
static_assert(offsetof(TRFCameraComponentConfig, OrthographicSize) == 0x34, "TRFCameraComponentConfig.OrthographicSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
