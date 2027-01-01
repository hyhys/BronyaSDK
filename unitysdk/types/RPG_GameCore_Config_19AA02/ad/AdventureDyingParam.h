#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureDyingStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREDYINGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F482840)
#define RPG_GAMECORE_ADVENTUREDYINGPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F482730)

namespace RPG::GameCore {
namespace offsets {
struct AdventureDyingParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21199u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DyingStyle = 0x10u;
    static constexpr ::std::size_t kField_FreezeDuration = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F482840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F482730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureDyingParam_TypeDefinitionIndex = 21199u;
#pragma pack(push, 1)
class AdventureDyingParam : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AdventureDyingStyle DyingStyle; // 0x10
    ::System::Single FreezeDuration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F482840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREDYINGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREDYINGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureDyingParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F482730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureDyingParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREDYINGPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureDyingParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREDYINGPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureDyingParam) == 0x18, "AdventureDyingParam size mismatch");
static_assert(offsetof(AdventureDyingParam, DyingStyle) == 0x10, "AdventureDyingParam.DyingStyle offset mismatch");
static_assert(offsetof(AdventureDyingParam, FreezeDuration) == 0x14, "AdventureDyingParam.FreezeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
