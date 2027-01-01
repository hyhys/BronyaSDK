#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F757480)
#define RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F757450)
#define RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F757490)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCrystalChangeHPAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19561u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_DelayDisableCollider = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F757480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F757450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F757490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCrystalChangeHPAction_TypeDefinitionIndex = 19561u;
#pragma pack(push, 1)
class FiveDimCrystalChangeHPAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Int32 Value; // 0x10
    ::System::Boolean DelayDisableCollider; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F757480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalChangeHPAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F757450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCrystalChangeHPAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalChangeHPAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalChangeHPAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F757490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCrystalChangeHPAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCrystalChangeHPAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCRYSTALCHANGEHPACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCrystalChangeHPAction) == 0x18, "FiveDimCrystalChangeHPAction size mismatch");
static_assert(offsetof(FiveDimCrystalChangeHPAction, Value) == 0x10, "FiveDimCrystalChangeHPAction.Value offset mismatch");
static_assert(offsetof(FiveDimCrystalChangeHPAction, DelayDisableCollider) == 0x14, "FiveDimCrystalChangeHPAction.DelayDisableCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
