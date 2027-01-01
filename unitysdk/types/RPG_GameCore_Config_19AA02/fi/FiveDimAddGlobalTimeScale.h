#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74F710)
#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74F6B0)
#define RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74F740)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAddGlobalTimeScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22435u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeScaleKey = 0x18u;
    static constexpr ::std::size_t kField_TimeScale = 0x20u;
    static constexpr ::std::size_t kField_IgnoreEntityID = 0x28u;
    static constexpr ::std::size_t kField_IsPlayerIgnore = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74F710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74F6B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimAddGlobalTimeScale_TypeDefinitionIndex = 22435u;
#pragma pack(push, 1)
class FiveDimAddGlobalTimeScale : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* TimeScaleKey; // 0x18
    ::RPG::GameCore::DynamicFloat* TimeScale; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* IgnoreEntityID; // 0x28
    ::System::Boolean IsPlayerIgnore; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScale**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddGlobalTimeScale** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScale**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScale*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimAddGlobalTimeScale* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimAddGlobalTimeScale*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMADDGLOBALTIMESCALE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimAddGlobalTimeScale) == 0x38, "FiveDimAddGlobalTimeScale size mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScale, TimeScaleKey) == 0x18, "FiveDimAddGlobalTimeScale.TimeScaleKey offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScale, TimeScale) == 0x20, "FiveDimAddGlobalTimeScale.TimeScale offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScale, IgnoreEntityID) == 0x28, "FiveDimAddGlobalTimeScale.IgnoreEntityID offset mismatch");
static_assert(offsetof(FiveDimAddGlobalTimeScale, IsPlayerIgnore) == 0x30, "FiveDimAddGlobalTimeScale.IsPlayerIgnore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
