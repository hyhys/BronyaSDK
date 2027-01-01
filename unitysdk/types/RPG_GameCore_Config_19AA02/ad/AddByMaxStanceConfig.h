#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADDBYMAXSTANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F430710)
#define RPG_GAMECORE_ADDBYMAXSTANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F430300)

namespace RPG::GameCore {
namespace offsets {
struct AddByMaxStanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18965u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddedRatio = 0x10u;
    static constexpr ::std::size_t kField_AddedValue = 0x18u;
    static constexpr ::std::size_t kField_MaxStance = 0x20u;
    static constexpr ::std::size_t kField_MinStance = 0x28u;
    static constexpr ::std::size_t kField_IsForceMatchWeakness = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F430710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F430300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddByMaxStanceConfig_TypeDefinitionIndex = 18965u;
#pragma pack(push, 1)
class AddByMaxStanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* AddedRatio; // 0x10
    ::RPG::GameCore::DynamicFloat* AddedValue; // 0x18
    ::RPG::GameCore::DynamicFloat* MaxStance; // 0x20
    ::RPG::GameCore::DynamicFloat* MinStance; // 0x28
    ::System::Boolean IsForceMatchWeakness; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F430710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDBYMAXSTANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDBYMAXSTANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddByMaxStanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F430300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddByMaxStanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDBYMAXSTANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddByMaxStanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDBYMAXSTANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddByMaxStanceConfig) == 0x38, "AddByMaxStanceConfig size mismatch");
static_assert(offsetof(AddByMaxStanceConfig, AddedRatio) == 0x10, "AddByMaxStanceConfig.AddedRatio offset mismatch");
static_assert(offsetof(AddByMaxStanceConfig, AddedValue) == 0x18, "AddByMaxStanceConfig.AddedValue offset mismatch");
static_assert(offsetof(AddByMaxStanceConfig, MaxStance) == 0x20, "AddByMaxStanceConfig.MaxStance offset mismatch");
static_assert(offsetof(AddByMaxStanceConfig, MinStance) == 0x28, "AddByMaxStanceConfig.MinStance offset mismatch");
static_assert(offsetof(AddByMaxStanceConfig, IsForceMatchWeakness) == 0x30, "AddByMaxStanceConfig.IsForceMatchWeakness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
