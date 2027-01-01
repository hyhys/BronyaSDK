#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwitchMascotSection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9D970)
#define RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9D930)
#define RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9D980)

namespace RPG::GameCore {
namespace offsets {
struct SwitchMascotSetSectionVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23038u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Section = 0x18u;
    static constexpr ::std::size_t kField_Visible = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9D970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9D930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9D980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMascotSetSectionVisible_TypeDefinitionIndex = 23038u;
#pragma pack(push, 1)
class SwitchMascotSetSectionVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::SwitchMascotSection Section; // 0x18
    ::System::Boolean Visible; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotSetSectionVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMascotSetSectionVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotSetSectionVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotSetSectionVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMascotSetSectionVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotSetSectionVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTSETSECTIONVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMascotSetSectionVisible) == 0x20, "SwitchMascotSetSectionVisible size mismatch");
static_assert(offsetof(SwitchMascotSetSectionVisible, Section) == 0x18, "SwitchMascotSetSectionVisible.Section offset mismatch");
static_assert(offsetof(SwitchMascotSetSectionVisible, Visible) == 0x1C, "SwitchMascotSetSectionVisible.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
