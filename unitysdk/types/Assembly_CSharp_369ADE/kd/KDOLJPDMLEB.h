#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDOLJPDMLEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DE320)
#define KDOLJPDMLEB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2DE270)
#define KDOLJPDMLEB_GET_SURFACEID_OFFSET UNITYSDK_OFFSET(0xC2DE330)
#define KDOLJPDMLEB_SET_SURFACEID_OFFSET UNITYSDK_OFFSET(0xC2DE340)
#define KDOLJPDMLEB_GET_POSITIONINFACE_OFFSET UNITYSDK_OFFSET(0xC2DE350)
#define KDOLJPDMLEB_SET_POSITIONINFACE_OFFSET UNITYSDK_OFFSET(0xC2DE360)
#define KDOLJPDMLEB_GET_CYLINDERUNITANGLE_OFFSET UNITYSDK_OFFSET(0xC2DE370)
#define KDOLJPDMLEB_SET_CYLINDERUNITANGLE_OFFSET UNITYSDK_OFFSET(0xC2DE380)
#define KDOLJPDMLEB_GET_CYLINDERSTARTOFFSETANGLE_OFFSET UNITYSDK_OFFSET(0xC2DE390)
#define KDOLJPDMLEB_SET_CYLINDERSTARTOFFSETANGLE_OFFSET UNITYSDK_OFFSET(0xC2DE3A0)
#define KDOLJPDMLEB_CHBDNKMADFL_OFFSET UNITYSDK_OFFSET(0xC2DE3B0)

namespace offsets {
struct KDOLJPDMLEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_CylinderUnitAngle_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_PositionInFace_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_u_u_CylinderStartOffsetAngle_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SurfaceID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2DE320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2DE270u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceID = 0xC2DE330u;
    static constexpr int kSlot_get_SurfaceID = 4;
    static constexpr ::std::uintptr_t kRva_set_SurfaceID = 0xC2DE340u;
    static constexpr ::std::uintptr_t kRva_get_u_PositionInFace = 0xC2DE350u;
    static constexpr ::std::uintptr_t kRva_set_u_PositionInFace = 0xC2DE360u;
    static constexpr ::std::uintptr_t kRva_get_u_CylinderUnitAngle = 0xC2DE370u;
    static constexpr ::std::uintptr_t kRva_set_u_CylinderUnitAngle = 0xC2DE380u;
    static constexpr ::std::uintptr_t kRva_get_u_CylinderStartOffsetAngle = 0xC2DE390u;
    static constexpr ::std::uintptr_t kRva_set_u_CylinderStartOffsetAngle = 0xC2DE3A0u;
    static constexpr ::std::uintptr_t kRva_CHBDNKMADFL = 0xC2DE3B0u;
    static constexpr int kSlot_CHBDNKMADFL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDOLJPDMLEB_TypeDefinitionIndex = 78059u;
#pragma pack(push, 1)
class KDOLJPDMLEB : public ::Il2CppObject {
public:
    ::System::Single u_u_CylinderUnitAngle_k_u_BackingField; // 0x10
    ::RPG::MVector2 u_u_PositionInFace_k_u_BackingField; // 0x14
    ::System::Single u_u_CylinderStartOffsetAngle_k_u_BackingField; // 0x1C
    ::System::UInt32 m_SurfaceID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2DE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KDOLJPDMLEB* (*)(::RPG::GameCore::FiveDimMapSurfaceConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2DE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KDOLJPDMLEB* BPLPBPMEODA(::RPG::GameCore::FiveDimMapSurfaceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDOLJPDMLEB* (*)(::RPG::GameCore::FiveDimMapSurfaceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceID { static constexpr ::std::uintptr_t rva = 0xC2DE330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SurfaceID"; using Fn = Fn_get_SurfaceID; };
    ::System::UInt32 get_SurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_GET_SURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_GET_SURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SurfaceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurfaceID { static constexpr ::std::uintptr_t rva = 0xC2DE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceID"; using Fn = Fn_set_SurfaceID; };
    ::System::Void set_SurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_SET_SURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_SET_SURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PositionInFace = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PositionInFace { static constexpr ::std::uintptr_t rva = 0xC2DE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PositionInFace"; using Fn = Fn_get_u_PositionInFace; };
    ::RPG::MVector2 get_u_PositionInFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_GET_POSITIONINFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_GET_POSITIONINFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_PositionInFace = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_u_PositionInFace { static constexpr ::std::uintptr_t rva = 0xC2DE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__PositionInFace"; using Fn = Fn_set_u_PositionInFace; };
    ::System::Void set_u_PositionInFace(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_SET_POSITIONINFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_SET_POSITIONINFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CylinderUnitAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CylinderUnitAngle { static constexpr ::std::uintptr_t rva = 0xC2DE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CylinderUnitAngle"; using Fn = Fn_get_u_CylinderUnitAngle; };
    ::System::Single get_u_CylinderUnitAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_GET_CYLINDERUNITANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_GET_CYLINDERUNITANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CylinderUnitAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_u_CylinderUnitAngle { static constexpr ::std::uintptr_t rva = 0xC2DE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CylinderUnitAngle"; using Fn = Fn_set_u_CylinderUnitAngle; };
    ::System::Void set_u_CylinderUnitAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_SET_CYLINDERUNITANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_SET_CYLINDERUNITANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CylinderStartOffsetAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CylinderStartOffsetAngle { static constexpr ::std::uintptr_t rva = 0xC2DE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CylinderStartOffsetAngle"; using Fn = Fn_get_u_CylinderStartOffsetAngle; };
    ::System::Single get_u_CylinderStartOffsetAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_GET_CYLINDERSTARTOFFSETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_GET_CYLINDERSTARTOFFSETANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CylinderStartOffsetAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_u_CylinderStartOffsetAngle { static constexpr ::std::uintptr_t rva = 0xC2DE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CylinderStartOffsetAngle"; using Fn = Fn_set_u_CylinderStartOffsetAngle; };
    ::System::Void set_u_CylinderStartOffsetAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_SET_CYLINDERSTARTOFFSETANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_SET_CYLINDERSTARTOFFSETANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBDNKMADFL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CHBDNKMADFL { static constexpr ::std::uintptr_t rva = 0xC2DE3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHBDNKMADFL"; using Fn = Fn_CHBDNKMADFL; };
    ::UnityEngine::Vector3 CHBDNKMADFL(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Int16 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOLJPDMLEB_CHBDNKMADFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Int16, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOLJPDMLEB_CHBDNKMADFL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_CHBDNKMADFL(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Int16 a3, ::UnityEngine::Vector2 a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDOLJPDMLEB) == 0x28, "KDOLJPDMLEB size mismatch");
static_assert(offsetof(KDOLJPDMLEB, u_u_CylinderUnitAngle_k_u_BackingField) == 0x10, "KDOLJPDMLEB.u_u_CylinderUnitAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(KDOLJPDMLEB, u_u_PositionInFace_k_u_BackingField) == 0x14, "KDOLJPDMLEB.u_u_PositionInFace_k_u_BackingField offset mismatch");
static_assert(offsetof(KDOLJPDMLEB, u_u_CylinderStartOffsetAngle_k_u_BackingField) == 0x1C, "KDOLJPDMLEB.u_u_CylinderStartOffsetAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(KDOLJPDMLEB, m_SurfaceID_k_u_BackingField) == 0x20, "KDOLJPDMLEB.m_SurfaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
