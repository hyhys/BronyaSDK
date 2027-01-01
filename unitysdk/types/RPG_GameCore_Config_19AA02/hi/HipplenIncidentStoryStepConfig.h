#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenIncidentStepConfig.h"

#define RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85B110)
#define RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85B2A0)
#define RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85B120)

namespace RPG::GameCore {
namespace offsets {
struct HipplenIncidentStoryStepConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_DialogID = 0x18u;
    static constexpr ::std::size_t kField_Next = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85B110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85B2A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85B120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenIncidentStoryStepConfig_TypeDefinitionIndex = 17586u;
#pragma pack(push, 1)
class HipplenIncidentStoryStepConfig : public ::RPG::GameCore::HipplenIncidentStepConfig {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 DialogID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::HipplenIncidentStepConfig* Next; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentStoryStepConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentStoryStepConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentStoryStepConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentStoryStepConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentStoryStepConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentStoryStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSTORYSTEPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenIncidentStoryStepConfig) == 0x28, "HipplenIncidentStoryStepConfig size mismatch");
static_assert(offsetof(HipplenIncidentStoryStepConfig, ImagePath) == 0x10, "HipplenIncidentStoryStepConfig.ImagePath offset mismatch");
static_assert(offsetof(HipplenIncidentStoryStepConfig, DialogID) == 0x18, "HipplenIncidentStoryStepConfig.DialogID offset mismatch");
static_assert(offsetof(HipplenIncidentStoryStepConfig, Next) == 0x20, "HipplenIncidentStoryStepConfig.Next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
