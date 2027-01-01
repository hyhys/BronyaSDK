#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F448790)
#define RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F448760)
#define RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4487A0)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntitySetExtAnimLayerEnable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22036u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LayerName = 0x20u;
    static constexpr ::std::size_t kField_Enable = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_RequireHoyoTag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F448790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F448760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4487A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntitySetExtAnimLayerEnable_TypeDefinitionIndex = 22036u;
#pragma pack(push, 1)
class AdvEntitySetExtAnimLayerEnable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* LayerName; // 0x20
    ::System::Boolean Enable; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single Duration; // 0x2C
    ::System::String* RequireHoyoTag; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F448790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F448760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4487A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntitySetExtAnimLayerEnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYSETEXTANIMLAYERENABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntitySetExtAnimLayerEnable) == 0x38, "AdvEntitySetExtAnimLayerEnable size mismatch");
static_assert(offsetof(AdvEntitySetExtAnimLayerEnable, TargetType) == 0x18, "AdvEntitySetExtAnimLayerEnable.TargetType offset mismatch");
static_assert(offsetof(AdvEntitySetExtAnimLayerEnable, LayerName) == 0x20, "AdvEntitySetExtAnimLayerEnable.LayerName offset mismatch");
static_assert(offsetof(AdvEntitySetExtAnimLayerEnable, Enable) == 0x28, "AdvEntitySetExtAnimLayerEnable.Enable offset mismatch");
static_assert(offsetof(AdvEntitySetExtAnimLayerEnable, Duration) == 0x2C, "AdvEntitySetExtAnimLayerEnable.Duration offset mismatch");
static_assert(offsetof(AdvEntitySetExtAnimLayerEnable, RequireHoyoTag) == 0x30, "AdvEntitySetExtAnimLayerEnable.RequireHoyoTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
