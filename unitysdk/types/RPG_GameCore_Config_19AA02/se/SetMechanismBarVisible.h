#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMECHANISMBARVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB72FA0)
#define RPG_GAMECORE_SETMECHANISMBARVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB72F60)
#define RPG_GAMECORE_SETMECHANISMBARVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB72FB0)

namespace RPG::GameCore {
namespace offsets {
struct SetMechanismBarVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Visible = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB72FA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB72F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB72FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMechanismBarVisible_TypeDefinitionIndex = 21507u;
#pragma pack(push, 1)
class SetMechanismBarVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ID; // 0x18
    ::System::Boolean Visible; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB72FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMECHANISMBARVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMECHANISMBARVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMechanismBarVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB72F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMechanismBarVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMECHANISMBARVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMechanismBarVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMECHANISMBARVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMechanismBarVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB72FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMechanismBarVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMECHANISMBARVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMechanismBarVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMECHANISMBARVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMechanismBarVisible) == 0x20, "SetMechanismBarVisible size mismatch");
static_assert(offsetof(SetMechanismBarVisible, ID) == 0x18, "SetMechanismBarVisible.ID offset mismatch");
static_assert(offsetof(SetMechanismBarVisible, Visible) == 0x1C, "SetMechanismBarVisible.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
