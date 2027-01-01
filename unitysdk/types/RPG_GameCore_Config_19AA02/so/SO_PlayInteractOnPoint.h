#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"

#define RPG_GAMECORE_SO_PLAYINTERACTONPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB29FB0)
#define RPG_GAMECORE_SO_PLAYINTERACTONPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A8A0)
#define RPG_GAMECORE_SO_PLAYINTERACTONPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB29FC0)

namespace RPG::GameCore {
namespace offsets {
struct SO_PlayInteractOnPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21045u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceStartMotion = 0x18u;
    static constexpr ::std::size_t kField_ForceAtPosition = 0x19u;
    static constexpr ::std::size_t kField_AlignRotation = 0x1Au;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_MotionID = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB29FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB29FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_PlayInteractOnPoint_TypeDefinitionIndex = 21045u;
#pragma pack(push, 1)
class SO_PlayInteractOnPoint : public ::RPG::GameCore::SOTaskConfig {
public:
    ::System::Boolean ForceStartMotion; // 0x18
    ::System::Boolean ForceAtPosition; // 0x19
    ::System::Boolean AlignRotation; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::System::String* CharacterID; // 0x20
    ::System::UInt32 MotionID; // 0x28
    ::System::Single Duration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB29FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYINTERACTONPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYINTERACTONPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayInteractOnPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_PlayInteractOnPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYINTERACTONPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayInteractOnPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYINTERACTONPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayInteractOnPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB29FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_PlayInteractOnPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_PLAYINTERACTONPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_PlayInteractOnPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_PLAYINTERACTONPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_PlayInteractOnPoint) == 0x30, "SO_PlayInteractOnPoint size mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, ForceStartMotion) == 0x18, "SO_PlayInteractOnPoint.ForceStartMotion offset mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, ForceAtPosition) == 0x19, "SO_PlayInteractOnPoint.ForceAtPosition offset mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, AlignRotation) == 0x1A, "SO_PlayInteractOnPoint.AlignRotation offset mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, CharacterID) == 0x20, "SO_PlayInteractOnPoint.CharacterID offset mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, MotionID) == 0x28, "SO_PlayInteractOnPoint.MotionID offset mismatch");
static_assert(offsetof(SO_PlayInteractOnPoint, Duration) == 0x2C, "SO_PlayInteractOnPoint.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
