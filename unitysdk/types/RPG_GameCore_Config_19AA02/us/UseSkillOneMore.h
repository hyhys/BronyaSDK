#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_USESKILLONEMORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD36280)
#define RPG_GAMECORE_USESKILLONEMORE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD36240)
#define RPG_GAMECORE_USESKILLONEMORE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD362A0)

namespace RPG::GameCore {
namespace offsets {
struct UseSkillOneMore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23672u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillType = 0x18u;
    static constexpr ::std::size_t kField_ClearUltraSkillEffect = 0x1Cu;
    static constexpr ::std::size_t kField_ChildSkillIndex = 0x20u;
    static constexpr ::std::size_t kField_RefreshActionType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD36280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD36240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD362A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UseSkillOneMore_TypeDefinitionIndex = 23672u;
#pragma pack(push, 1)
class UseSkillOneMore : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ControlSkillType SkillType; // 0x18
    ::System::Boolean ClearUltraSkillEffect; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 ChildSkillIndex; // 0x20
    ::System::Boolean RefreshActionType; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD36280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_USESKILLONEMORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_USESKILLONEMORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UseSkillOneMore**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD36240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UseSkillOneMore** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_USESKILLONEMORE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UseSkillOneMore**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_USESKILLONEMORE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UseSkillOneMore*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD362A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::UseSkillOneMore* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_USESKILLONEMORE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UseSkillOneMore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_USESKILLONEMORE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UseSkillOneMore) == 0x28, "UseSkillOneMore size mismatch");
static_assert(offsetof(UseSkillOneMore, SkillType) == 0x18, "UseSkillOneMore.SkillType offset mismatch");
static_assert(offsetof(UseSkillOneMore, ClearUltraSkillEffect) == 0x1C, "UseSkillOneMore.ClearUltraSkillEffect offset mismatch");
static_assert(offsetof(UseSkillOneMore, ChildSkillIndex) == 0x20, "UseSkillOneMore.ChildSkillIndex offset mismatch");
static_assert(offsetof(UseSkillOneMore, RefreshActionType) == 0x24, "UseSkillOneMore.RefreshActionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
