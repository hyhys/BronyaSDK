#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_CTOR_OFFSET UNITYSDK_OFFSET(0xBA4FBB0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xBA54580)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xBA545A0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xBA545B0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0xBA545C0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_INITIATE_OFFSET UNITYSDK_OFFSET(0xBA4FDF0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYTO_OFFSET UNITYSDK_OFFSET(0xBA4ED50)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBA4EF40)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESET_OFFSET UNITYSDK_OFFSET(0xBA51A10)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA4F2D0)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBA4F240)
#define ROOTMOTION_FINALIK_GROUNDING_PELVIS_PROCESS_OFFSET UNITYSDK_OFFSET(0xBA51720)

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__Pelvis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47868u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_grounding = 0x10u;
    static constexpr ::std::size_t kField__heightOffset_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_lastTime = 0x1Cu;
    static constexpr ::std::size_t kField_initiated = 0x20u;
    static constexpr ::std::size_t kField_damperF = 0x24u;
    static constexpr ::std::size_t kField_m_IKOffset_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_lastRootPosition = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA4FBB0u;
    static constexpr ::std::uintptr_t kRva_get_IKOffset = 0xBA54580u;
    static constexpr ::std::uintptr_t kRva_set_IKOffset = 0xBA545A0u;
    static constexpr ::std::uintptr_t kRva_get_heightOffset = 0xBA545B0u;
    static constexpr ::std::uintptr_t kRva_set_heightOffset = 0xBA545C0u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xBA4FDF0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xBA4ED50u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xBA4EF40u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xBA51A10u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xBA4F2D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBA4F240u;
    static constexpr ::std::uintptr_t kRva_Process = 0xBA51720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounding__Pelvis_TypeDefinitionIndex = 47868u;
#pragma pack(push, 1)
class Grounding__Pelvis : public ::Il2CppObject {
public:
    ::RootMotion::FinalIK::Grounding* grounding; // 0x10
    ::System::Single _heightOffset_k_u_BackingField; // 0x18
    ::System::Single lastTime; // 0x1C
    ::System::Boolean initiated; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single damperF; // 0x24
    ::UnityEngine::Vector3 m_IKOffset_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 lastRootPosition; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA4FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IKOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKOffset { static constexpr ::std::uintptr_t rva = 0xBA54580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKOffset"; using Fn = Fn_get_IKOffset; };
    ::UnityEngine::Vector3 get_IKOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_IKOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_IKOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IKOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_IKOffset { static constexpr ::std::uintptr_t rva = 0xBA545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IKOffset"; using Fn = Fn_set_IKOffset; };
    ::System::Void set_IKOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_IKOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_IKOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_heightOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_heightOffset { static constexpr ::std::uintptr_t rva = 0xBA545B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightOffset"; using Fn = Fn_get_heightOffset; };
    ::System::Single get_heightOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_HEIGHTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_GET_HEIGHTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_heightOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_heightOffset { static constexpr ::std::uintptr_t rva = 0xBA545C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_heightOffset"; using Fn = Fn_set_heightOffset; };
    ::System::Void set_heightOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_HEIGHTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_SET_HEIGHTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xBA4FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(::RootMotion::FinalIK::Grounding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::Grounding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_INITIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Pelvis*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xBA4ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RootMotion::FinalIK::GroundingThread__Pelvis* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Pelvis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Pelvis*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xBA4EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RootMotion::FinalIK::GroundingThread__Pelvis* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::FinalIK::GroundingThread__Pelvis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xBA51A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xBA4F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBA4F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xBA51720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDING_PELVIS_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDING_PELVIS_PROCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounding__Pelvis) == 0x40, "Grounding__Pelvis size mismatch");
static_assert(offsetof(Grounding__Pelvis, grounding) == 0x10, "Grounding__Pelvis.grounding offset mismatch");
static_assert(offsetof(Grounding__Pelvis, _heightOffset_k_u_BackingField) == 0x18, "Grounding__Pelvis._heightOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Pelvis, lastTime) == 0x1C, "Grounding__Pelvis.lastTime offset mismatch");
static_assert(offsetof(Grounding__Pelvis, initiated) == 0x20, "Grounding__Pelvis.initiated offset mismatch");
static_assert(offsetof(Grounding__Pelvis, damperF) == 0x24, "Grounding__Pelvis.damperF offset mismatch");
static_assert(offsetof(Grounding__Pelvis, m_IKOffset_k_u_BackingField) == 0x28, "Grounding__Pelvis.m_IKOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounding__Pelvis, lastRootPosition) == 0x34, "Grounding__Pelvis.lastRootPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
