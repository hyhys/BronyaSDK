#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B9630)
#define RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B9600)
#define RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B9640)

namespace RPG::GameCore {
namespace offsets {
struct GlobalOverrideTimeRewindSpecialControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Override = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B9630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B9600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B9640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalOverrideTimeRewindSpecialControlMode_TypeDefinitionIndex = 21661u;
#pragma pack(push, 1)
class GlobalOverrideTimeRewindSpecialControlMode : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Override; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalOverrideTimeRewindSpecialControlMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALOVERRIDETIMEREWINDSPECIALCONTROLMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalOverrideTimeRewindSpecialControlMode) == 0x20, "GlobalOverrideTimeRewindSpecialControlMode size mismatch");
static_assert(offsetof(GlobalOverrideTimeRewindSpecialControlMode, Override) == 0x18, "GlobalOverrideTimeRewindSpecialControlMode.Override offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
