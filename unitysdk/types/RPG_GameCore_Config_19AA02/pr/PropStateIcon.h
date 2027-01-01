#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPropStateIconCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_GAMECORE_PROPSTATEICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA49410)
#define RPG_GAMECORE_PROPSTATEICON_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FA49420)
#define RPG_GAMECORE_PROPSTATEICON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA492C0)

namespace RPG::GameCore {
namespace offsets {
struct PropStateIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12978u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeRewindState = 0x10u;
    static constexpr ::std::size_t kField_AnchorKey = 0x18u;
    static constexpr ::std::size_t kField_Color = 0x20u;
    static constexpr ::std::size_t kField_State = 0x28u;
    static constexpr ::std::size_t kField_ColorInited = 0x2Cu;
    static constexpr ::std::size_t kField_ColorResult = 0x30u;
    static constexpr ::std::size_t kField_IconID = 0x40u;
    static constexpr ::std::size_t kField_Category = 0x44u;
    static constexpr ::std::uint32_t kStatic_INVALID = 0x3D130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA49410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FA49420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA492C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropStateIcon_TypeDefinitionIndex = 12978u;
#pragma pack(push, 1)
class PropStateIcon : public ::Il2CppObject {
public:
    ::System::String* TimeRewindState; // 0x10
    ::System::String* AnchorKey; // 0x18
    ::System::String* Color; // 0x20
    ::RPG::GameCore::PropState State; // 0x28
    ::System::Boolean ColorInited; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Color ColorResult; // 0x30
    ::System::UInt32 IconID; // 0x40
    ::RPG::GameCore::LevelPropStateIconCategory Category; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::PropStateIcon** StaticGet_INVALID() noexcept {
        return reinterpret_cast<::RPG::GameCore::PropStateIcon**>(::Il2CppClass::GetStaticFieldFromIndex(PropStateIcon_TypeDefinitionIndex, 0x3D130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA49410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FA49420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEICON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEICON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateIcon**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropStateIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSTATEICON_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropStateIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSTATEICON_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropStateIcon) == 0x48, "PropStateIcon size mismatch");
static_assert(offsetof(PropStateIcon, TimeRewindState) == 0x10, "PropStateIcon.TimeRewindState offset mismatch");
static_assert(offsetof(PropStateIcon, AnchorKey) == 0x18, "PropStateIcon.AnchorKey offset mismatch");
static_assert(offsetof(PropStateIcon, Color) == 0x20, "PropStateIcon.Color offset mismatch");
static_assert(offsetof(PropStateIcon, State) == 0x28, "PropStateIcon.State offset mismatch");
static_assert(offsetof(PropStateIcon, ColorInited) == 0x2C, "PropStateIcon.ColorInited offset mismatch");
static_assert(offsetof(PropStateIcon, ColorResult) == 0x30, "PropStateIcon.ColorResult offset mismatch");
static_assert(offsetof(PropStateIcon, IconID) == 0x40, "PropStateIcon.IconID offset mismatch");
static_assert(offsetof(PropStateIcon, Category) == 0x44, "PropStateIcon.Category offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
