#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriorityGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AD620)
#define RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AD5E0)
#define RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9AD640)

namespace RPG::GameCore {
namespace offsets {
struct PPFilterStackEffectUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21246u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_AssetPath = 0x20u;
    static constexpr ::std::size_t kField_PriorityGroup = 0x28u;
    static constexpr ::std::size_t kField_StartRate = 0x2Cu;
    static constexpr ::std::size_t kField_TargetRate = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AD620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AD5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9AD640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStackEffectUpdate_TypeDefinitionIndex = 21246u;
#pragma pack(push, 1)
class PPFilterStackEffectUpdate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AssetPath; // 0x20
    ::RPG::GameCore::PPEffectFilterPriorityGroup PriorityGroup; // 0x28
    ::System::Single StartRate; // 0x2C
    ::System::Single TargetRate; // 0x30
    ::System::Single Duration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffectUpdate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PPFilterStackEffectUpdate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffectUpdate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffectUpdate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9AD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PPFilterStackEffectUpdate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PPFilterStackEffectUpdate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PPFILTERSTACKEFFECTUPDATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStackEffectUpdate) == 0x38, "PPFilterStackEffectUpdate size mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, HiendOnly) == 0x18, "PPFilterStackEffectUpdate.HiendOnly offset mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, AssetPath) == 0x20, "PPFilterStackEffectUpdate.AssetPath offset mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, PriorityGroup) == 0x28, "PPFilterStackEffectUpdate.PriorityGroup offset mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, StartRate) == 0x2C, "PPFilterStackEffectUpdate.StartRate offset mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, TargetRate) == 0x30, "PPFilterStackEffectUpdate.TargetRate offset mismatch");
static_assert(offsetof(PPFilterStackEffectUpdate, Duration) == 0x34, "PPFilterStackEffectUpdate.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
