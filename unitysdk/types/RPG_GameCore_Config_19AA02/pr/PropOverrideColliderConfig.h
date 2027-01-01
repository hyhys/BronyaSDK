#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA41560)
#define RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3B080)

namespace RPG::GameCore {
namespace offsets {
struct PropOverrideColliderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BottomOffset = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_Direction = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA41560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropOverrideColliderConfig_TypeDefinitionIndex = 18373u;
#pragma pack(push, 1)
class PropOverrideColliderConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 BottomOffset; // 0x10
    ::System::Single Height; // 0x1C
    ::System::Single Radius; // 0x20
    ::System::Int32 Direction; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA41560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropOverrideColliderConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropOverrideColliderConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropOverrideColliderConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOVERRIDECOLLIDERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropOverrideColliderConfig) == 0x28, "PropOverrideColliderConfig size mismatch");
static_assert(offsetof(PropOverrideColliderConfig, BottomOffset) == 0x10, "PropOverrideColliderConfig.BottomOffset offset mismatch");
static_assert(offsetof(PropOverrideColliderConfig, Height) == 0x1C, "PropOverrideColliderConfig.Height offset mismatch");
static_assert(offsetof(PropOverrideColliderConfig, Radius) == 0x20, "PropOverrideColliderConfig.Radius offset mismatch");
static_assert(offsetof(PropOverrideColliderConfig, Direction) == 0x24, "PropOverrideColliderConfig.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
