#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterCollisionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HITBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85D180)
#define RPG_GAMECORE_HITBOXCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85CF40)

namespace RPG::GameCore {
namespace offsets {
struct HitBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17105u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitBoxType = 0x10u;
    static constexpr ::std::size_t kField_HitBoxWidth = 0x14u;
    static constexpr ::std::size_t kField_HitBoxLength = 0x18u;
    static constexpr ::std::size_t kField_HitBoxHeight = 0x1Cu;
    static constexpr ::std::size_t kField_HitBoxOffset = 0x20u;
    static constexpr ::std::size_t kField_HitBoxAttachPoint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85D180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitBoxConfig_TypeDefinitionIndex = 17105u;
#pragma pack(push, 1)
class HitBoxConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterCollisionType HitBoxType; // 0x10
    ::System::Single HitBoxWidth; // 0x14
    ::System::Single HitBoxLength; // 0x18
    ::System::Single HitBoxHeight; // 0x1C
    ::RPG::MVector3 HitBoxOffset; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* HitBoxAttachPoint; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitBoxConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitBoxConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITBOXCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitBoxConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITBOXCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitBoxConfig) == 0x38, "HitBoxConfig size mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxType) == 0x10, "HitBoxConfig.HitBoxType offset mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxWidth) == 0x14, "HitBoxConfig.HitBoxWidth offset mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxLength) == 0x18, "HitBoxConfig.HitBoxLength offset mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxHeight) == 0x1C, "HitBoxConfig.HitBoxHeight offset mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxOffset) == 0x20, "HitBoxConfig.HitBoxOffset offset mismatch");
static_assert(offsetof(HitBoxConfig, HitBoxAttachPoint) == 0x30, "HitBoxConfig.HitBoxAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
