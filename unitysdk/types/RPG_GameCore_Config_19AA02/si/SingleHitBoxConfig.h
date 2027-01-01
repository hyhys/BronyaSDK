#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SINGLEHITBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC44E50)
#define RPG_GAMECORE_SINGLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC44CC0)

namespace RPG::GameCore {
namespace offsets {
struct SingleHitBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21371u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitBoxAttachPoint = 0x10u;
    static constexpr ::std::size_t kField_SelectPointAttachPoint = 0x18u;
    static constexpr ::std::size_t kField_OnBeHit = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC44E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC44CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleHitBoxConfig_TypeDefinitionIndex = 21371u;
#pragma pack(push, 1)
class SingleHitBoxConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* HitBoxAttachPoint; // 0x10
    ::System::String* SelectPointAttachPoint; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeHit; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC44E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEHITBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEHITBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleHitBoxConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC44CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleHitBoxConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleHitBoxConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleHitBoxConfig) == 0x28, "SingleHitBoxConfig size mismatch");
static_assert(offsetof(SingleHitBoxConfig, HitBoxAttachPoint) == 0x10, "SingleHitBoxConfig.HitBoxAttachPoint offset mismatch");
static_assert(offsetof(SingleHitBoxConfig, SelectPointAttachPoint) == 0x18, "SingleHitBoxConfig.SelectPointAttachPoint offset mismatch");
static_assert(offsetof(SingleHitBoxConfig, OnBeHit) == 0x20, "SingleHitBoxConfig.OnBeHit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
