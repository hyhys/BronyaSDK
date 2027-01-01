#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCEREGIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C4720)
#define RPG_GAMECORE_PERFORMANCEREGIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9C45D0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRegionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceID = 0x10u;
    static constexpr ::std::size_t kField_Entries = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C4720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9C45D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRegionConfig_TypeDefinitionIndex = 20037u;
#pragma pack(push, 1)
class PerformanceRegionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PerformanceID; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CoverRegionList*>* Entries; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREGIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREGIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRegionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9C45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRegionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEREGIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRegionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEREGIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRegionConfig) == 0x20, "PerformanceRegionConfig size mismatch");
static_assert(offsetof(PerformanceRegionConfig, PerformanceID) == 0x10, "PerformanceRegionConfig.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceRegionConfig, Entries) == 0x18, "PerformanceRegionConfig.Entries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
