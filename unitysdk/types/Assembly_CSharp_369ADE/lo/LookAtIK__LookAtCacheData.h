#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtTargetData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8E0FD0)
#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xE8EAF00)
#define RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8EB240)

namespace RPG::Client {
namespace offsets {
struct LookAtIK__LookAtCacheData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71618u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtData = 0x10u;
    static constexpr ::std::size_t kField_m_SolverUniqueName = 0x98u;
    static constexpr ::std::size_t kField_LookAtTarget = 0xA0u;
    static constexpr ::std::size_t kField_LookAtConstraint = 0xA8u;
    static constexpr ::std::size_t kField_LookAtToTargetSpeed = 0xB0u;
    static constexpr ::std::size_t kField_OverrideLookAtFadeOutTime = 0xB4u;
    static constexpr ::std::size_t kField_LeftRightFilterIntensity = 0xB8u;
    static constexpr ::std::size_t kField_OverrideLookAtSpeed = 0xBCu;
    static constexpr ::std::size_t kField_PrevTracePos = 0xC0u;
    static constexpr ::std::size_t kField_UpDownFilterIntensity = 0xCCu;
    static constexpr ::std::size_t kField_FadeOutTime = 0xD0u;
    static constexpr ::std::size_t kField_OverrideLookAtFadeInTime = 0xD4u;
    static constexpr ::std::size_t kField_StopSpeed = 0xD8u;
    static constexpr ::std::size_t kField_Speed = 0xDCu;
    static constexpr ::std::size_t kField_FadeInTime = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8E0FD0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xE8EAF00u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE8EB240u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtIK__LookAtCacheData_TypeDefinitionIndex = 71618u;
#pragma pack(push, 1)
class LookAtIK__LookAtCacheData : public ::Il2CppObject {
public:
    ::RPG::Client::LookAtTargetData LookAtData; // 0x10
    ::System::String* m_SolverUniqueName; // 0x98
    ::UnityEngine::Transform* LookAtTarget; // 0xA0
    ::RPG::Client::LookAtTargetConstraint* LookAtConstraint; // 0xA8
    ::System::Single LookAtToTargetSpeed; // 0xB0
    ::System::Single OverrideLookAtFadeOutTime; // 0xB4
    ::System::Single LeftRightFilterIntensity; // 0xB8
    ::System::Single OverrideLookAtSpeed; // 0xBC
    ::UnityEngine::Vector3 PrevTracePos; // 0xC0
    ::System::Single UpDownFilterIntensity; // 0xCC
    ::System::Single FadeOutTime; // 0xD0
    ::System::Single OverrideLookAtFadeInTime; // 0xD4
    ::System::Single StopSpeed; // 0xD8
    ::System::Single Speed; // 0xDC
    ::System::Single FadeInTime; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LookAtIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8E0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LookAtIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LookAtIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xE8EAF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE8EB240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATIK_LOOKATCACHEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtIK__LookAtCacheData) == 0xE8, "LookAtIK__LookAtCacheData size mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, LookAtData) == 0x10, "LookAtIK__LookAtCacheData.LookAtData offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, m_SolverUniqueName) == 0x98, "LookAtIK__LookAtCacheData.m_SolverUniqueName offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, LookAtTarget) == 0xA0, "LookAtIK__LookAtCacheData.LookAtTarget offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, LookAtConstraint) == 0xA8, "LookAtIK__LookAtCacheData.LookAtConstraint offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, LookAtToTargetSpeed) == 0xB0, "LookAtIK__LookAtCacheData.LookAtToTargetSpeed offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, OverrideLookAtFadeOutTime) == 0xB4, "LookAtIK__LookAtCacheData.OverrideLookAtFadeOutTime offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, LeftRightFilterIntensity) == 0xB8, "LookAtIK__LookAtCacheData.LeftRightFilterIntensity offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, OverrideLookAtSpeed) == 0xBC, "LookAtIK__LookAtCacheData.OverrideLookAtSpeed offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, PrevTracePos) == 0xC0, "LookAtIK__LookAtCacheData.PrevTracePos offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, UpDownFilterIntensity) == 0xCC, "LookAtIK__LookAtCacheData.UpDownFilterIntensity offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, FadeOutTime) == 0xD0, "LookAtIK__LookAtCacheData.FadeOutTime offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, OverrideLookAtFadeInTime) == 0xD4, "LookAtIK__LookAtCacheData.OverrideLookAtFadeInTime offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, StopSpeed) == 0xD8, "LookAtIK__LookAtCacheData.StopSpeed offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, Speed) == 0xDC, "LookAtIK__LookAtCacheData.Speed offset mismatch");
static_assert(offsetof(LookAtIK__LookAtCacheData, FadeInTime) == 0xE0, "LookAtIK__LookAtCacheData.FadeInTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
