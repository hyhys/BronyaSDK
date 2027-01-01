#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActiveVirtualCamera.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTargetType.h"

#define RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F3200)
#define RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F31B0)
#define RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F3230)

namespace RPG::GameCore {
namespace offsets {
struct ActiveMarbleVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23097u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowObject = 0xF0u;
    static constexpr ::std::size_t kField_FollowPoint = 0xF8u;
    static constexpr ::std::size_t kField_LookAtObject = 0x100u;
    static constexpr ::std::size_t kField_LookAtPoint = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F3200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F31B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F3230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveMarbleVirtualCamera_TypeDefinitionIndex = 23097u;
#pragma pack(push, 1)
class ActiveMarbleVirtualCamera : public ::RPG::GameCore::ActiveVirtualCamera {
public:
    ::RPG::GameCore::MarbleTargetType FollowObject; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::String* FollowPoint; // 0xF8
    ::RPG::GameCore::MarbleTargetType LookAtObject; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::System::String* LookAtPoint; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveMarbleVirtualCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveMarbleVirtualCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveMarbleVirtualCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveMarbleVirtualCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveMarbleVirtualCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveMarbleVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVEMARBLEVIRTUALCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveMarbleVirtualCamera) == 0x110, "ActiveMarbleVirtualCamera size mismatch");
static_assert(offsetof(ActiveMarbleVirtualCamera, FollowObject) == 0xF0, "ActiveMarbleVirtualCamera.FollowObject offset mismatch");
static_assert(offsetof(ActiveMarbleVirtualCamera, FollowPoint) == 0xF8, "ActiveMarbleVirtualCamera.FollowPoint offset mismatch");
static_assert(offsetof(ActiveMarbleVirtualCamera, LookAtObject) == 0x100, "ActiveMarbleVirtualCamera.LookAtObject offset mismatch");
static_assert(offsetof(ActiveMarbleVirtualCamera, LookAtPoint) == 0x108, "ActiveMarbleVirtualCamera.LookAtPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
