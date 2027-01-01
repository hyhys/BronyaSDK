#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BD210)
#define RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_MKLKPDIMHNJ_OFFSET UNITYSDK_OFFSET(0xE1BD110)

namespace RPG::Client {
namespace offsets {
struct FABRIK_WeaponControl__OtherHand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71571u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ik = 0x10u;
    static constexpr ::std::size_t kField_handPoint = 0x18u;
    static constexpr ::std::size_t kField_handControlPoints = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BD210u;
    static constexpr ::std::uintptr_t kRva_MKLKPDIMHNJ = 0xE1BD110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABRIK_WeaponControl__OtherHand_TypeDefinitionIndex = 71571u;
#pragma pack(push, 1)
class FABRIK_WeaponControl__OtherHand : public ::Il2CppObject {
public:
    ::RPG::Client::FABRIK* ik; // 0x10
    ::UnityEngine::Transform* handPoint; // 0x18
    ::Il2CppArray<::UnityEngine::Transform*>* handControlPoints; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKLKPDIMHNJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MKLKPDIMHNJ { static constexpr ::std::uintptr_t rva = 0xE1BD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLKPDIMHNJ"; using Fn = Fn_MKLKPDIMHNJ; };
    ::System::String* MKLKPDIMHNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_MKLKPDIMHNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_WEAPONCONTROL_OTHERHAND_MKLKPDIMHNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABRIK_WeaponControl__OtherHand) == 0x28, "FABRIK_WeaponControl__OtherHand size mismatch");
static_assert(offsetof(FABRIK_WeaponControl__OtherHand, ik) == 0x10, "FABRIK_WeaponControl__OtherHand.ik offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__OtherHand, handPoint) == 0x18, "FABRIK_WeaponControl__OtherHand.handPoint offset mismatch");
static_assert(offsetof(FABRIK_WeaponControl__OtherHand, handControlPoints) == 0x20, "FABRIK_WeaponControl__OtherHand.handControlPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
