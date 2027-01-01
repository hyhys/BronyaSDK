#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC421C0)
#define RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC42190)
#define RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC421D0)

namespace RPG::GameCore {
namespace offsets {
struct ShowWorldShop4ThUpgradeHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22980u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OfferingTypeID = 0x18u;
    static constexpr ::std::size_t kField_PhaseID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC421C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC42190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC421D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowWorldShop4ThUpgradeHint_TypeDefinitionIndex = 22980u;
#pragma pack(push, 1)
class ShowWorldShop4ThUpgradeHint : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 OfferingTypeID; // 0x18
    ::System::UInt32 PhaseID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC42190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC421D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowWorldShop4ThUpgradeHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWWORLDSHOP4THUPGRADEHINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowWorldShop4ThUpgradeHint) == 0x20, "ShowWorldShop4ThUpgradeHint size mismatch");
static_assert(offsetof(ShowWorldShop4ThUpgradeHint, OfferingTypeID) == 0x18, "ShowWorldShop4ThUpgradeHint.OfferingTypeID offset mismatch");
static_assert(offsetof(ShowWorldShop4ThUpgradeHint, PhaseID) == 0x1C, "ShowWorldShop4ThUpgradeHint.PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
