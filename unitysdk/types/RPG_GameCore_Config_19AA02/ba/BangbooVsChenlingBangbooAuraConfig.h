#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAuraConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8340)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F7FA0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8130)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingBangbooAuraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDs = 0x18u;
    static constexpr ::std::size_t kField_Star = 0x20u;
    static constexpr ::std::size_t kField_IncludeTag = 0x24u;
    static constexpr ::std::size_t kField_ExcludeTag = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F8340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F7FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F8130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBangbooAuraConfig_TypeDefinitionIndex = 17213u;
#pragma pack(push, 1)
class BangbooVsChenlingBangbooAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig {
public:
    ::Il2CppArray<::System::UInt32>* IDs; // 0x18
    ::System::UInt32 Star; // 0x20
    ::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x24
    ::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x26
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooAuraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOAURACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBangbooAuraConfig) == 0x28, "BangbooVsChenlingBangbooAuraConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooAuraConfig, IDs) == 0x18, "BangbooVsChenlingBangbooAuraConfig.IDs offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooAuraConfig, Star) == 0x20, "BangbooVsChenlingBangbooAuraConfig.Star offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooAuraConfig, IncludeTag) == 0x24, "BangbooVsChenlingBangbooAuraConfig.IncludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooAuraConfig, ExcludeTag) == 0x26, "BangbooVsChenlingBangbooAuraConfig.ExcludeTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
