#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DCEA0)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DCE70)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DCEB0)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_SetAttributeFixPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttributeName = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DCEA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DCE70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DCEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_SetAttributeFixPoint_TypeDefinitionIndex = 10603u;
#pragma pack(push, 1)
class RoadRashGameModifier_SetAttributeFixPoint : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::System::String* AttributeName; // 0x18
    ::RPG::GameCore::FixPoint Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SETATTRIBUTEFIXPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_SetAttributeFixPoint) == 0x28, "RoadRashGameModifier_SetAttributeFixPoint size mismatch");
static_assert(offsetof(RoadRashGameModifier_SetAttributeFixPoint, AttributeName) == 0x18, "RoadRashGameModifier_SetAttributeFixPoint.AttributeName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SetAttributeFixPoint, Value) == 0x20, "RoadRashGameModifier_SetAttributeFixPoint.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
