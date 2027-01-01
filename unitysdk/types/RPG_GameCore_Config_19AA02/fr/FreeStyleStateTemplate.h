#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FREESTYLESTATETEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F794A70)
#define RPG_GAMECORE_FREESTYLESTATETEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F794710)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleStateTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16907u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartMotion = 0x10u;
    static constexpr ::std::size_t kField_IsLoop = 0x18u;
    static constexpr ::std::size_t kField_CanTransitToState = 0x19u;
    static constexpr ::std::size_t kField_CanUseInDS = 0x1Au;
    static constexpr ::std::size_t kField_EntranceFreeStyleIDList = 0x20u;
    static constexpr ::std::size_t kField_SameAsMotionIDOnLoop = 0x28u;
    static constexpr ::std::size_t kField_Position = 0x30u;
    static constexpr ::std::size_t kField_IsBase = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F794A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F794710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleStateTemplate_TypeDefinitionIndex = 16907u;
#pragma pack(push, 1)
class FreeStyleStateTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StartMotion; // 0x10
    ::System::Boolean IsLoop; // 0x18
    ::System::Boolean CanTransitToState; // 0x19
    ::System::Boolean CanUseInDS; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::Il2CppArray<::System::String*>* EntranceFreeStyleIDList; // 0x20
    ::System::String* SameAsMotionIDOnLoop; // 0x28
    ::RPG::MVector2 Position; // 0x30
    ::System::Boolean IsBase; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F794A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLESTATETEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLESTATETEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleStateTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F794710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleStateTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLESTATETEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleStateTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLESTATETEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleStateTemplate) == 0x40, "FreeStyleStateTemplate size mismatch");
static_assert(offsetof(FreeStyleStateTemplate, StartMotion) == 0x10, "FreeStyleStateTemplate.StartMotion offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, IsLoop) == 0x18, "FreeStyleStateTemplate.IsLoop offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, CanTransitToState) == 0x19, "FreeStyleStateTemplate.CanTransitToState offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, CanUseInDS) == 0x1A, "FreeStyleStateTemplate.CanUseInDS offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, EntranceFreeStyleIDList) == 0x20, "FreeStyleStateTemplate.EntranceFreeStyleIDList offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, SameAsMotionIDOnLoop) == 0x28, "FreeStyleStateTemplate.SameAsMotionIDOnLoop offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, Position) == 0x30, "FreeStyleStateTemplate.Position offset mismatch");
static_assert(offsetof(FreeStyleStateTemplate, IsBase) == 0x38, "FreeStyleStateTemplate.IsBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
