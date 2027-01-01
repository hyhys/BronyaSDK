#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenPickingGoodsDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85CA80)
#define RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85C8C0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenRequireGoodsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayType = 0x10u;
    static constexpr ::std::size_t kField_DisplayParam = 0x14u;
    static constexpr ::std::size_t kField_GoodsID = 0x18u;
    static constexpr ::std::size_t kField_Amount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85CA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85C8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenRequireGoodsConfig_TypeDefinitionIndex = 17579u;
#pragma pack(push, 1)
class HipplenRequireGoodsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HipplenPickingGoodsDisplayType DisplayType; // 0x10
    ::System::Single DisplayParam; // 0x14
    ::System::UInt32 GoodsID; // 0x18
    ::System::UInt32 Amount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenRequireGoodsConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenRequireGoodsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenRequireGoodsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENREQUIREGOODSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenRequireGoodsConfig) == 0x20, "HipplenRequireGoodsConfig size mismatch");
static_assert(offsetof(HipplenRequireGoodsConfig, DisplayType) == 0x10, "HipplenRequireGoodsConfig.DisplayType offset mismatch");
static_assert(offsetof(HipplenRequireGoodsConfig, DisplayParam) == 0x14, "HipplenRequireGoodsConfig.DisplayParam offset mismatch");
static_assert(offsetof(HipplenRequireGoodsConfig, GoodsID) == 0x18, "HipplenRequireGoodsConfig.GoodsID offset mismatch");
static_assert(offsetof(HipplenRequireGoodsConfig, Amount) == 0x1C, "HipplenRequireGoodsConfig.Amount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
