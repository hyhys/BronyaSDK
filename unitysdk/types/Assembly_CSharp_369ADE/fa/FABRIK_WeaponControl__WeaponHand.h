#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BD100)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_MKLKPDIMHNJ_OFFSET UNITYSDK_OFFSET(0xE1BD220)

namespace RPG::Client {
namespace offsets {
struct FABRIK_WeaponControl__WeaponHand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71570u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ik = 0x10u;
    static constexpr ::std::size_t kField_weaponPoint = 0x18u;
    static constexpr ::std::size_t kField_weaponControlPoint = 0x20u;
    static constexpr ::std::size_t kField_handControlPoint = 0x28u;
    static constexpr ::std::size_t kField_FollowHand = 0x30u;
    static constexpr ::std::size_t kField_LockPosition = 0x34u;
    static constexpr ::std::size_t kField_LockOffset = 0x40u;
    static constexpr ::std::size_t kField_LockOffsetMat = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BD100u;
    static constexpr ::std::uintptr_t kRva_MKLKPDIMHNJ = 0xE1BD220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABRIK_WeaponControl__WeaponHand_TypeDefinitionIndex = 71570u;
#pragma pack(push, 1)
class FABRIK_WeaponControl__WeaponHand : public ::Il2CppObject {
public:
    ::RPG::Client::FABRIK* ik; // 0x10
    ::UnityEngine::Transform* weaponPoint; // 0x18
    ::UnityEngine::Transform* weaponControlPoint; // 0x20
    ::UnityEngine::Transform* handControlPoint; // 0x28
    ::System::Boolean FollowHand; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 LockPosition; // 0x34
    ::UnityEngine::Vector3 LockOffset; // 0x40
    ::UnityEngine::Matrix4x4 LockOffsetMat; // 0x4C
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKLKPDIMHNJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MKLKPDIMHNJ { static constexpr ::std::uintptr_t rva = 0xE1BD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLKPDIMHNJ"; using Fn = Fn_MKLKPDIMHNJ; };
    ::System::String* MKLKPDIMHNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_MKLKPDIMHNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_WEAPONHAND_MKLKPDIMHNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABRIK_WeaponControl__WeaponHand) == 0x90, "FABRIK_WeaponControl__WeaponHand size mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, ik) == 0x10, "FABRIK_WeaponControl__WeaponHand.ik offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, weaponPoint) == 0x18, "FABRIK_WeaponControl__WeaponHand.weaponPoint offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, weaponControlPoint) == 0x20, "FABRIK_WeaponControl__WeaponHand.weaponControlPoint offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, handControlPoint) == 0x28, "FABRIK_WeaponControl__WeaponHand.handControlPoint offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, FollowHand) == 0x30, "FABRIK_WeaponControl__WeaponHand.FollowHand offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, LockPosition) == 0x34, "FABRIK_WeaponControl__WeaponHand.LockPosition offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, LockOffset) == 0x40, "FABRIK_WeaponControl__WeaponHand.LockOffset offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__WeaponHand, LockOffsetMat) == 0x4C, "FABRIK_WeaponControl__WeaponHand.LockOffsetMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
