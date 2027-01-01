#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A9DC0)
#define RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A9D90)
#define RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A9DD0)

namespace RPG::GameCore {
namespace offsets {
struct OverrideCustomDroneFuncBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23188u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideIconPath = 0x18u;
    static constexpr ::std::size_t kField_OverrideBtnName = 0x20u;
    static constexpr ::std::size_t kField_OverrideActionCustomString = 0x30u;
    static constexpr ::std::size_t kField_ResetOverrride = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A9DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A9D90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A9DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideCustomDroneFuncBtn_TypeDefinitionIndex = 23188u;
#pragma pack(push, 1)
class OverrideCustomDroneFuncBtn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OverrideIconPath; // 0x18
    ::RPG::Client::TextID OverrideBtnName; // 0x20
    ::System::String* OverrideActionCustomString; // 0x30
    ::System::Boolean ResetOverrride; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCustomDroneFuncBtn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideCustomDroneFuncBtn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCustomDroneFuncBtn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCustomDroneFuncBtn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideCustomDroneFuncBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideCustomDroneFuncBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDECUSTOMDRONEFUNCBTN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideCustomDroneFuncBtn) == 0x40, "OverrideCustomDroneFuncBtn size mismatch");
static_assert(offsetof(OverrideCustomDroneFuncBtn, OverrideIconPath) == 0x18, "OverrideCustomDroneFuncBtn.OverrideIconPath offset mismatch");
static_assert(offsetof(OverrideCustomDroneFuncBtn, OverrideBtnName) == 0x20, "OverrideCustomDroneFuncBtn.OverrideBtnName offset mismatch");
static_assert(offsetof(OverrideCustomDroneFuncBtn, OverrideActionCustomString) == 0x30, "OverrideCustomDroneFuncBtn.OverrideActionCustomString offset mismatch");
static_assert(offsetof(OverrideCustomDroneFuncBtn, ResetOverrride) == 0x38, "OverrideCustomDroneFuncBtn.ResetOverrride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
