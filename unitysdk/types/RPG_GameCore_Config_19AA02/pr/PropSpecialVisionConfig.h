#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPSPECIALVISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA48440)
#define RPG_GAMECORE_PROPSPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA481F0)

namespace RPG::GameCore {
namespace offsets {
struct PropSpecialVisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21493u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_GroupPropID = 0x18u;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x20u;
    static constexpr ::std::size_t kField_PropKey = 0x28u;
    static constexpr ::std::size_t kField_StencilRefGBuffer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA48440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA481F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSpecialVisionConfig_TypeDefinitionIndex = 21493u;
#pragma pack(push, 1)
class PropSpecialVisionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x10
    ::RPG::GameCore::DynamicFloat* GroupPropID; // 0x18
    ::System::Boolean TargetIsOwner; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicString* PropKey; // 0x28
    ::System::UInt32 StencilRefGBuffer; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA48440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSPECIALVISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSPECIALVISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSpecialVisionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA481F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSpecialVisionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSpecialVisionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSpecialVisionConfig) == 0x38, "PropSpecialVisionConfig size mismatch");
static_assert(offsetof(PropSpecialVisionConfig, GroupID) == 0x10, "PropSpecialVisionConfig.GroupID offset mismatch");
static_assert(offsetof(PropSpecialVisionConfig, GroupPropID) == 0x18, "PropSpecialVisionConfig.GroupPropID offset mismatch");
static_assert(offsetof(PropSpecialVisionConfig, TargetIsOwner) == 0x20, "PropSpecialVisionConfig.TargetIsOwner offset mismatch");
static_assert(offsetof(PropSpecialVisionConfig, PropKey) == 0x28, "PropSpecialVisionConfig.PropKey offset mismatch");
static_assert(offsetof(PropSpecialVisionConfig, StencilRefGBuffer) == 0x30, "PropSpecialVisionConfig.StencilRefGBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
