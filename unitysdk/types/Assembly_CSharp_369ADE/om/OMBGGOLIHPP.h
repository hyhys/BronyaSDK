#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OMBGGOLIHPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0191D0)
#define OMBGGOLIHPP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD019200)
#define OMBGGOLIHPP_OMFCCPNDDLB_OFFSET UNITYSDK_OFFSET(0xD019250)
#define OMBGGOLIHPP_NNDEDGOMIBE_OFFSET UNITYSDK_OFFSET(0xD019A40)

namespace offsets {
struct OMBGGOLIHPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0191D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD019200u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OMFCCPNDDLB = 0xD019250u;
    static constexpr ::std::uintptr_t kRva_NNDEDGOMIBE = 0xD019A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBGGOLIHPP_TypeDefinitionIndex = 60427u;
#pragma pack(push, 1)
class OMBGGOLIHPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePropInTargetFront*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreatePropInTargetFront* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBGGOLIHPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePropInTargetFront*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBGGOLIHPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD019200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBGGOLIHPP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBGGOLIHPP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMFCCPNDDLB = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OMFCCPNDDLB { static constexpr ::std::uintptr_t rva = 0xD019250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFCCPNDDLB"; using Fn = Fn_OMFCCPNDDLB; };
    ::System::Void OMFCCPNDDLB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBGGOLIHPP_OMFCCPNDDLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBGGOLIHPP_OMFCCPNDDLB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNDEDGOMIBE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NNDEDGOMIBE { static constexpr ::std::uintptr_t rva = 0xD019A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDEDGOMIBE"; using Fn = Fn_NNDEDGOMIBE; };
    ::System::Void NNDEDGOMIBE(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBGGOLIHPP_NNDEDGOMIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBGGOLIHPP_NNDEDGOMIBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
