#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB37570)
#define RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB374B0)
#define RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB37580)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_ElfWaiterSuperEventReady_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22559u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB37570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB374B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB37580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_ElfWaiterSuperEventReady_TypeDefinitionIndex = 22559u;
#pragma pack(push, 1)
class ST_Main_ElfWaiterSuperEventReady : public ::RPG::GameCore::STTaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB37570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB374B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB37580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterSuperEventReady*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERSUPEREVENTREADY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_ElfWaiterSuperEventReady) == 0x18, "ST_Main_ElfWaiterSuperEventReady size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
