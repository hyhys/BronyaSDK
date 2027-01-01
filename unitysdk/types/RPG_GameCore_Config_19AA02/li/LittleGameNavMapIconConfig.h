#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D00D0)
#define RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D00A0)
#define RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D00E0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameNavMapIconConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19613u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMapIcon = 0x10u;
    static constexpr ::std::size_t kField_IconID = 0x14u;
    static constexpr ::std::size_t kField_MapInfoID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D00D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D00A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D00E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameNavMapIconConfig_TypeDefinitionIndex = 19613u;
#pragma pack(push, 1)
class LittleGameNavMapIconConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsMapIcon; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 IconID; // 0x14
    ::System::UInt32 MapInfoID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameNavMapIconConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavMapIconConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavMapIconConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameNavMapIconConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavMapIconConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMENAVMAPICONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameNavMapIconConfig) == 0x20, "LittleGameNavMapIconConfig size mismatch");
static_assert(offsetof(LittleGameNavMapIconConfig, IsMapIcon) == 0x10, "LittleGameNavMapIconConfig.IsMapIcon offset mismatch");
static_assert(offsetof(LittleGameNavMapIconConfig, IconID) == 0x14, "LittleGameNavMapIconConfig.IconID offset mismatch");
static_assert(offsetof(LittleGameNavMapIconConfig, MapInfoID) == 0x18, "LittleGameNavMapIconConfig.MapInfoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
