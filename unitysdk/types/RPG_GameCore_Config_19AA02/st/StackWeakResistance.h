#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StackWeakResistanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKWEAKRESISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5E750)
#define RPG_GAMECORE_STACKWEAKRESISTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5E720)
#define RPG_GAMECORE_STACKWEAKRESISTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5E760)

namespace RPG::GameCore {
namespace offsets {
struct StackWeakResistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24150u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StackType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_StackResistanceList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5E750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5E720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackWeakResistance_TypeDefinitionIndex = 24150u;
#pragma pack(push, 1)
class StackWeakResistance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::StackWeakResistanceType StackType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::ResistanceItem*>* StackResistanceList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKRESISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKRESISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakResistance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackWeakResistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKRESISTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakResistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKRESISTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakResistance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackWeakResistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKRESISTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakResistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKRESISTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackWeakResistance) == 0x30, "StackWeakResistance size mismatch");
static_assert(offsetof(StackWeakResistance, StackType) == 0x18, "StackWeakResistance.StackType offset mismatch");
static_assert(offsetof(StackWeakResistance, TargetType) == 0x20, "StackWeakResistance.TargetType offset mismatch");
static_assert(offsetof(StackWeakResistance, StackResistanceList) == 0x28, "StackWeakResistance.StackResistanceList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
