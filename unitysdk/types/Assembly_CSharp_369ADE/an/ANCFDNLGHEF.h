#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ANCFDNLGHEF_CTOR_OFFSET UNITYSDK_OFFSET(0x170AEB20)
#define ANCFDNLGHEF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170AEAB0)
#define ANCFDNLGHEF_GET_SURFACEID_OFFSET UNITYSDK_OFFSET(0x170AEB30)
#define ANCFDNLGHEF_SET_SURFACEID_OFFSET UNITYSDK_OFFSET(0x170AEB40)
#define ANCFDNLGHEF_GET_POSITIONINFACE_OFFSET UNITYSDK_OFFSET(0x170AEB50)
#define ANCFDNLGHEF_SET_POSITIONINFACE_OFFSET UNITYSDK_OFFSET(0x170AEB60)
#define ANCFDNLGHEF_CHBDNKMADFL_OFFSET UNITYSDK_OFFSET(0x170AEB70)

namespace offsets {
struct ANCFDNLGHEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SurfaceID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_PositionInFace_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AEB20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170AEAB0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceID = 0x170AEB30u;
    static constexpr int kSlot_get_SurfaceID = 4;
    static constexpr ::std::uintptr_t kRva_set_SurfaceID = 0x170AEB40u;
    static constexpr ::std::uintptr_t kRva_get_u_PositionInFace = 0x170AEB50u;
    static constexpr ::std::uintptr_t kRva_set_u_PositionInFace = 0x170AEB60u;
    static constexpr ::std::uintptr_t kRva_CHBDNKMADFL = 0x170AEB70u;
    static constexpr int kSlot_CHBDNKMADFL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANCFDNLGHEF_TypeDefinitionIndex = 78058u;
#pragma pack(push, 1)
class ANCFDNLGHEF : public ::Il2CppObject {
public:
    ::System::UInt32 m_SurfaceID_k_u_BackingField; // 0x10
    ::RPG::MVector2 u_u_PositionInFace_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ANCFDNLGHEF* (*)(::RPG::GameCore::FiveDimMapSurfaceConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170AEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ANCFDNLGHEF* BPLPBPMEODA(::RPG::GameCore::FiveDimMapSurfaceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANCFDNLGHEF* (*)(::RPG::GameCore::FiveDimMapSurfaceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceID { static constexpr ::std::uintptr_t rva = 0x170AEB30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SurfaceID"; using Fn = Fn_get_SurfaceID; };
    ::System::UInt32 get_SurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_GET_SURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_GET_SURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SurfaceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurfaceID { static constexpr ::std::uintptr_t rva = 0x170AEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceID"; using Fn = Fn_set_SurfaceID; };
    ::System::Void set_SurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_SET_SURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_SET_SURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PositionInFace = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PositionInFace { static constexpr ::std::uintptr_t rva = 0x170AEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PositionInFace"; using Fn = Fn_get_u_PositionInFace; };
    ::RPG::MVector2 get_u_PositionInFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_GET_POSITIONINFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_GET_POSITIONINFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PositionInFace = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_u_PositionInFace { static constexpr ::std::uintptr_t rva = 0x170AEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PositionInFace"; using Fn = Fn_set_u_PositionInFace; };
    ::System::Void set_u_PositionInFace(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_SET_POSITIONINFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_SET_POSITIONINFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBDNKMADFL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CHBDNKMADFL { static constexpr ::std::uintptr_t rva = 0x170AEB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHBDNKMADFL"; using Fn = Fn_CHBDNKMADFL; };
    ::UnityEngine::Vector3 CHBDNKMADFL(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Int16 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANCFDNLGHEF_CHBDNKMADFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANCFDNLGHEF_CHBDNKMADFL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CHBDNKMADFL(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Int16 a3, ::UnityEngine::Vector2 a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANCFDNLGHEF) == 0x20, "ANCFDNLGHEF size mismatch");
static_assert(offsetof(ANCFDNLGHEF, m_SurfaceID_k_u_BackingField) == 0x10, "ANCFDNLGHEF.m_SurfaceID_k_u_BackingField offset mismatch");
static_assert(offsetof(ANCFDNLGHEF, u_u_PositionInFace_k_u_BackingField) == 0x14, "ANCFDNLGHEF.u_u_PositionInFace_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
