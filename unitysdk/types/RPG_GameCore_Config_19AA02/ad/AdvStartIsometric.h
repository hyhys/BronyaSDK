#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSTARTISOMETRIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46DF50)
#define RPG_GAMECORE_ADVSTARTISOMETRIC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46DF20)
#define RPG_GAMECORE_ADVSTARTISOMETRIC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46DF60)

namespace RPG::GameCore {
namespace offsets {
struct AdvStartIsometric_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23258u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoomOffsetUp = 0x18u;
    static constexpr ::std::size_t kField_ZoomOffsetDown = 0x20u;
    static constexpr ::std::size_t kField_ZoomOffsetLeft = 0x28u;
    static constexpr ::std::size_t kField_ZoomOffsetRight = 0x30u;
    static constexpr ::std::size_t kField_OriginAnchorKey = 0x38u;
    static constexpr ::std::size_t kField_MaxCameraSize = 0x40u;
    static constexpr ::std::size_t kField_FollowAnchorKey = 0x48u;
    static constexpr ::std::size_t kField_SwipeAnchorKey = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46DF50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46DF20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46DF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvStartIsometric_TypeDefinitionIndex = 23258u;
#pragma pack(push, 1)
class AdvStartIsometric : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ZoomOffsetUp; // 0x18
    ::RPG::GameCore::DynamicFloat* ZoomOffsetDown; // 0x20
    ::RPG::GameCore::DynamicFloat* ZoomOffsetLeft; // 0x28
    ::RPG::GameCore::DynamicFloat* ZoomOffsetRight; // 0x30
    ::RPG::GameCore::DynamicString* OriginAnchorKey; // 0x38
    ::RPG::GameCore::DynamicFloat* MaxCameraSize; // 0x40
    ::RPG::GameCore::DynamicString* FollowAnchorKey; // 0x48
    ::RPG::GameCore::DynamicString* SwipeAnchorKey; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTISOMETRIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTISOMETRIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartIsometric**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvStartIsometric** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTISOMETRIC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartIsometric**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTISOMETRIC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartIsometric*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvStartIsometric* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSTARTISOMETRIC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvStartIsometric*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSTARTISOMETRIC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvStartIsometric) == 0x58, "AdvStartIsometric size mismatch");
static_assert(offsetof(AdvStartIsometric, ZoomOffsetUp) == 0x18, "AdvStartIsometric.ZoomOffsetUp offset mismatch");
static_assert(offsetof(AdvStartIsometric, ZoomOffsetDown) == 0x20, "AdvStartIsometric.ZoomOffsetDown offset mismatch");
static_assert(offsetof(AdvStartIsometric, ZoomOffsetLeft) == 0x28, "AdvStartIsometric.ZoomOffsetLeft offset mismatch");
static_assert(offsetof(AdvStartIsometric, ZoomOffsetRight) == 0x30, "AdvStartIsometric.ZoomOffsetRight offset mismatch");
static_assert(offsetof(AdvStartIsometric, OriginAnchorKey) == 0x38, "AdvStartIsometric.OriginAnchorKey offset mismatch");
static_assert(offsetof(AdvStartIsometric, MaxCameraSize) == 0x40, "AdvStartIsometric.MaxCameraSize offset mismatch");
static_assert(offsetof(AdvStartIsometric, FollowAnchorKey) == 0x48, "AdvStartIsometric.FollowAnchorKey offset mismatch");
static_assert(offsetof(AdvStartIsometric, SwipeAnchorKey) == 0x50, "AdvStartIsometric.SwipeAnchorKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
