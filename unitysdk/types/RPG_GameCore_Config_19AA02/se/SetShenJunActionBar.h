#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSHENJUNACTIONBAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7A530)
#define RPG_GAMECORE_SETSHENJUNACTIONBAR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7A500)
#define RPG_GAMECORE_SETSHENJUNACTIONBAR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7A540)

namespace RPG::GameCore {
namespace offsets {
struct SetShenJunActionBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level1LayerCount = 0x18u;
    static constexpr ::std::size_t kField_Level2LayerCount = 0x1Cu;
    static constexpr ::std::size_t kField_Level3LayerCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7A530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7A500u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetShenJunActionBar_TypeDefinitionIndex = 24006u;
#pragma pack(push, 1)
class SetShenJunActionBar : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 Level1LayerCount; // 0x18
    ::System::UInt32 Level2LayerCount; // 0x1C
    ::System::UInt32 Level3LayerCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSHENJUNACTIONBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSHENJUNACTIONBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetShenJunActionBar**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetShenJunActionBar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSHENJUNACTIONBAR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetShenJunActionBar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSHENJUNACTIONBAR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetShenJunActionBar*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetShenJunActionBar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSHENJUNACTIONBAR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetShenJunActionBar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSHENJUNACTIONBAR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetShenJunActionBar) == 0x28, "SetShenJunActionBar size mismatch");
static_assert(offsetof(SetShenJunActionBar, Level1LayerCount) == 0x18, "SetShenJunActionBar.Level1LayerCount offset mismatch");
static_assert(offsetof(SetShenJunActionBar, Level2LayerCount) == 0x1C, "SetShenJunActionBar.Level2LayerCount offset mismatch");
static_assert(offsetof(SetShenJunActionBar, Level3LayerCount) == 0x20, "SetShenJunActionBar.Level3LayerCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
