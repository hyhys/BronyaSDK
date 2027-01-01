#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimBodyCollisionSensor.h"

#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6F800)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xEB6F6D0)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ADD_ONSTAY_OFFSET UNITYSDK_OFFSET(0xEB6F740)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_REMOVE_ONSTAY_OFFSET UNITYSDK_OFFSET(0xEB6F7A0)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimBodyCollisionSensorWithStay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79593u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnStay = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6F800u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay = 0xEB6F6D0u;
    static constexpr ::std::uintptr_t kRva_add_OnStay = 0xEB6F740u;
    static constexpr ::std::uintptr_t kRva_remove_OnStay = 0xEB6F7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBodyCollisionSensorWithStay_TypeDefinitionIndex = 79593u;
#pragma pack(push, 1)
class FiveDimBodyCollisionSensorWithStay : public ::RPG::Client::Mono::FiveDimBodyCollisionSensor {
public:
    ::Il2CppObject* OnStay; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionStay = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionStay { static constexpr ::std::uintptr_t rva = 0xEB6F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay"; using Fn = Fn_OnCollisionStay; };
    ::System::Void OnCollisionStay(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ONCOLLISIONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ONCOLLISIONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnStay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnStay { static constexpr ::std::uintptr_t rva = 0xEB6F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnStay"; using Fn = Fn_add_OnStay; };
    ::System::Void add_OnStay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ADD_ONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_ADD_ONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnStay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnStay { static constexpr ::std::uintptr_t rva = 0xEB6F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnStay"; using Fn = Fn_remove_OnStay; };
    ::System::Void remove_OnStay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_REMOVE_ONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSORWITHSTAY_REMOVE_ONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBodyCollisionSensorWithStay) == 0x30, "FiveDimBodyCollisionSensorWithStay size mismatch");
static_assert(offsetof(FiveDimBodyCollisionSensorWithStay, OnStay) == 0x28, "FiveDimBodyCollisionSensorWithStay.OnStay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
