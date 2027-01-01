#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoTriggerRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOTRIGGERREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC7C090)
#define RPG_CLIENT_MONOTRIGGERREGION_OVERLAP_OFFSET UNITYSDK_OFFSET(0xEC7B350)
#define RPG_CLIENT_MONOTRIGGERREGION_OVERLAPPOINT_OFFSET UNITYSDK_OFFSET(0xEC7B620)
#define RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC7BBC0)
#define RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEC7BCF0)
#define RPG_CLIENT_MONOTRIGGERREGION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC7BDB0)
#define RPG_CLIENT_MONOTRIGGERREGION_SETCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEC7BF60)
#define RPG_CLIENT_MONOTRIGGERREGION_ENABLECOLLIDER_OFFSET UNITYSDK_OFFSET(0xEC7BFB0)
#define RPG_CLIENT_MONOTRIGGERREGION_HGJAOCKKCBJ_OFFSET UNITYSDK_OFFSET(0xEC7BE00)
#define RPG_CLIENT_MONOTRIGGERREGION_ONGUESTCOLLIDERDISABLE_OFFSET UNITYSDK_OFFSET(0xEC7C010)
#define RPG_CLIENT_MONOTRIGGERREGION_GET_CORRESPONDCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEC7C080)

namespace RPG::Client {
namespace offsets {
struct MonoTriggerRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71772u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x20u;
    static constexpr ::std::size_t kField_AHHMLCPGGJH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC7C090u;
    static constexpr ::std::uintptr_t kRva_Overlap = 0xEC7B350u;
    static constexpr int kSlot_Overlap = 8;
    static constexpr ::std::uintptr_t kRva_OverlapPoint = 0xEC7B620u;
    static constexpr int kSlot_OverlapPoint = 6;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC7BBC0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEC7BCF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC7BDB0u;
    static constexpr ::std::uintptr_t kRva_SetCollider = 0xEC7BF60u;
    static constexpr ::std::uintptr_t kRva_EnableCollider = 0xEC7BFB0u;
    static constexpr ::std::uintptr_t kRva_HGJAOCKKCBJ = 0xEC7BE00u;
    static constexpr int kSlot_HGJAOCKKCBJ = 7;
    static constexpr ::std::uintptr_t kRva_OnGuestColliderDisable = 0xEC7C010u;
    static constexpr int kSlot_OnGuestColliderDisable = 9;
    static constexpr ::std::uintptr_t kRva_get_CorrespondCollider = 0xEC7C080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTriggerRegion_TypeDefinitionIndex = 71772u;
#pragma pack(push, 1)
class MonoTriggerRegion : public ::RPG::Client::BaseMonoTriggerRegion {
public:
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x20
    ::Il2CppList<::UnityEngine::Collider*>* AHHMLCPGGJH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC7C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Overlap = ::Il2CppList<::PDHLJJCMEDJ>* (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Overlap { static constexpr ::std::uintptr_t rva = 0xEC7B350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Overlap"; using Fn = Fn_Overlap; };
    ::Il2CppList<::PDHLJJCMEDJ>* Overlap(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_OVERLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_OVERLAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::PDHLJJCMEDJ>* CallVirtual_Overlap(::UnityEngine::LayerMask a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::PDHLJJCMEDJ>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OverlapPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverlapPoint { static constexpr ::std::uintptr_t rva = 0xEC7B620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OverlapPoint"; using Fn = Fn_OverlapPoint; };
    ::System::Boolean OverlapPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_OVERLAPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_OVERLAPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OverlapPoint(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC7BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEC7BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC7BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollider = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_SetCollider { static constexpr ::std::uintptr_t rva = 0xEC7BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollider"; using Fn = Fn_SetCollider; };
    ::System::Void SetCollider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_SETCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_SETCOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableCollider = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableCollider { static constexpr ::std::uintptr_t rva = 0xEC7BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCollider"; using Fn = Fn_EnableCollider; };
    ::System::Void EnableCollider(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_ENABLECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_ENABLECOLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGJAOCKKCBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGJAOCKKCBJ { static constexpr ::std::uintptr_t rva = 0xEC7BE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HGJAOCKKCBJ"; using Fn = Fn_HGJAOCKKCBJ; };
    ::System::Void HGJAOCKKCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_HGJAOCKKCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_HGJAOCKKCBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGJAOCKKCBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnGuestColliderDisable = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnGuestColliderDisable { static constexpr ::std::uintptr_t rva = 0xEC7C010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnGuestColliderDisable"; using Fn = Fn_OnGuestColliderDisable; };
    ::System::Void OnGuestColliderDisable(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_ONGUESTCOLLIDERDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_ONGUESTCOLLIDERDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGuestColliderDisable(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_CorrespondCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CorrespondCollider { static constexpr ::std::uintptr_t rva = 0xEC7C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CorrespondCollider"; using Fn = Fn_get_CorrespondCollider; };
    ::UnityEngine::Collider* get_CorrespondCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRIGGERREGION_GET_CORRESPONDCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRIGGERREGION_GET_CORRESPONDCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTriggerRegion) == 0x30, "MonoTriggerRegion size mismatch");
static_assert(offsetof(MonoTriggerRegion, GBDKBLPAHEL) == 0x20, "MonoTriggerRegion.GBDKBLPAHEL offset mismatch");
static_assert(offsetof(MonoTriggerRegion, AHHMLCPGGJH) == 0x28, "MonoTriggerRegion.AHHMLCPGGJH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
