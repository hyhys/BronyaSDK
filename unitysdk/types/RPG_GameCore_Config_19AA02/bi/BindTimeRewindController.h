#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52C430)
#define RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52C400)
#define RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F52C440)

namespace RPG::GameCore {
namespace offsets {
struct BindTimeRewindController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21632u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlProps = 0x18u;
    static constexpr ::std::size_t kField_OpenDistrictGroupID = 0x20u;
    static constexpr ::std::size_t kField_OpenDistrictID = 0x28u;
    static constexpr ::std::size_t kField_EffectDistrictGroupID = 0x30u;
    static constexpr ::std::size_t kField_EffectDistrictID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52C430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52C400u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F52C440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindTimeRewindController_TypeDefinitionIndex = 21632u;
#pragma pack(push, 1)
class BindTimeRewindController : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* ControlProps; // 0x18
    ::RPG::GameCore::DynamicFloat* OpenDistrictGroupID; // 0x20
    ::RPG::GameCore::DynamicFloat* OpenDistrictID; // 0x28
    ::RPG::GameCore::DynamicFloat* EffectDistrictGroupID; // 0x30
    ::RPG::GameCore::DynamicFloat* EffectDistrictID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindController**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindTimeRewindController** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindController**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindController*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F52C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindTimeRewindController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDCONTROLLER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindTimeRewindController) == 0x40, "BindTimeRewindController size mismatch");
static_assert(offsetof(BindTimeRewindController, ControlProps) == 0x18, "BindTimeRewindController.ControlProps offset mismatch");
static_assert(offsetof(BindTimeRewindController, OpenDistrictGroupID) == 0x20, "BindTimeRewindController.OpenDistrictGroupID offset mismatch");
static_assert(offsetof(BindTimeRewindController, OpenDistrictID) == 0x28, "BindTimeRewindController.OpenDistrictID offset mismatch");
static_assert(offsetof(BindTimeRewindController, EffectDistrictGroupID) == 0x30, "BindTimeRewindController.EffectDistrictGroupID offset mismatch");
static_assert(offsetof(BindTimeRewindController, EffectDistrictID) == 0x38, "BindTimeRewindController.EffectDistrictID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
