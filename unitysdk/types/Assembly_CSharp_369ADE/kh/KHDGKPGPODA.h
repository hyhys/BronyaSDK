#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KHDGKPGPODA_CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A0)
#define KHDGKPGPODA_GET_EFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KHDGKPGPODA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1B860)
#define KHDGKPGPODA_GET_WORLDROTATION_OFFSET UNITYSDK_OFFSET(0x1B880)
#define KHDGKPGPODA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x1B890)

namespace offsets {
struct KHDGKPGPODA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82812u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_WorldRotation_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1B8A0u;
    static constexpr ::std::uintptr_t kRva_get_EffectPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x1B860u;
    static constexpr ::std::uintptr_t kRva_get_WorldRotation = 0x1B880u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0x1B890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDGKPGPODA_TypeDefinitionIndex = 82812u;
#pragma pack(push, 1)
struct KHDGKPGPODA {
    ::System::String* m_EffectPath_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x8
    ::UnityEngine::Quaternion m_WorldRotation_k_u_BackingField; // 0x14
    ::System::Single m_Scale_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDGKPGPODA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDGKPGPODA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectPath"; using Fn = Fn_get_EffectPath; };
    ::System::String* get_EffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDGKPGPODA_GET_EFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDGKPGPODA_GET_EFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDGKPGPODA_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDGKPGPODA_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldRotation { static constexpr ::std::uintptr_t rva = 0x1B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldRotation"; using Fn = Fn_get_WorldRotation; };
    ::UnityEngine::Quaternion get_WorldRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDGKPGPODA_GET_WORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDGKPGPODA_GET_WORLDROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDGKPGPODA_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDGKPGPODA_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDGKPGPODA) == 0x28, "KHDGKPGPODA size mismatch");
static_assert(offsetof(KHDGKPGPODA, m_EffectPath_k_u_BackingField) == 0x0, "KHDGKPGPODA.m_EffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDGKPGPODA, m_WorldPosition_k_u_BackingField) == 0x8, "KHDGKPGPODA.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDGKPGPODA, m_WorldRotation_k_u_BackingField) == 0x14, "KHDGKPGPODA.m_WorldRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(KHDGKPGPODA, m_Scale_k_u_BackingField) == 0x24, "KHDGKPGPODA.m_Scale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
