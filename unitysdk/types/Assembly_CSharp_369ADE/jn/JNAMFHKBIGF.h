#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwipeCameraInputMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwipeCameraStateEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JNAMFHKBIGF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1908F0)
#define JNAMFHKBIGF_KIHPPIJMMJA_OFFSET UNITYSDK_OFFSET(0xC190940)
#define JNAMFHKBIGF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC190990)
#define JNAMFHKBIGF_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xC191620)
#define JNAMFHKBIGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC191670)
#define JNAMFHKBIGF_JOACGNDEHOE_OFFSET UNITYSDK_OFFSET(0xC1916C0)
#define JNAMFHKBIGF_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xC191730)
#define JNAMFHKBIGF_FDBDECPJEKF_OFFSET UNITYSDK_OFFSET(0xC191210)
#define JNAMFHKBIGF_NJBJFELDKOA_OFFSET UNITYSDK_OFFSET(0xC191280)
#define JNAMFHKBIGF_IBIGDKBPLHG_OFFSET UNITYSDK_OFFSET(0xC191AE0)
#define JNAMFHKBIGF_CCEKDDJDBKF_OFFSET UNITYSDK_OFFSET(0xC190A40)
#define JNAMFHKBIGF_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xC191EC0)
#define JNAMFHKBIGF_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0xC191ED0)

namespace offsets {
struct JNAMFHKBIGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72830u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_JBFNBBEBCAC = 0x18u;
    static constexpr ::std::size_t kField_HNDKOOLOJAE = 0x20u;
    static constexpr ::std::size_t kField_m_Enable_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_HLPDFEJJBGL = 0x2Du;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x30u;
    static constexpr ::std::size_t kField_PDDOGMKKBIF = 0x34u;
    static constexpr ::std::size_t kField_IILLNMHABDM = 0x38u;
    static constexpr ::std::size_t kField_MGFPJOHOGNE = 0x44u;
    static constexpr ::std::size_t kField_GLPIDDAPHKC = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1908F0u;
    static constexpr ::std::uintptr_t kRva_KIHPPIJMMJA = 0xC190940u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC190990u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xC191620u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC191670u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_JOACGNDEHOE = 0xC1916C0u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xC191730u;
    static constexpr ::std::uintptr_t kRva_FDBDECPJEKF = 0xC191210u;
    static constexpr ::std::uintptr_t kRva_NJBJFELDKOA = 0xC191280u;
    static constexpr ::std::uintptr_t kRva_IBIGDKBPLHG = 0xC191AE0u;
    static constexpr ::std::uintptr_t kRva_CCEKDDJDBKF = 0xC190A40u;
    static constexpr ::std::uintptr_t kRva_get_Enable = 0xC191EC0u;
    static constexpr ::std::uintptr_t kRva_set_Enable = 0xC191ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNAMFHKBIGF_TypeDefinitionIndex = 72830u;
#pragma pack(push, 1)
class JNAMFHKBIGF : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeDragCameraConfig* IGHAHBNLIJA; // 0x10
    ::UnityEngine::Vector2 JBFNBBEBCAC; // 0x18
    ::UnityEngine::Vector3 HNDKOOLOJAE; // 0x20
    ::System::Boolean m_Enable_k_u_BackingField; // 0x2C
    ::System::Boolean HLPDFEJJBGL; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::RPG::Client::SwipeCameraStateEnum DLNIGFGLPLJ; // 0x30
    ::RPG::Client::SwipeCameraInputMode PDDOGMKKBIF; // 0x34
    ::UnityEngine::Vector3 IILLNMHABDM; // 0x38
    ::UnityEngine::Vector3 MGFPJOHOGNE; // 0x44
    ::UnityEngine::Vector3 GLPIDDAPHKC; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1908F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIHPPIJMMJA = ::System::Void (*)(void*, ::RPG::GameCore::MazeDragCameraConfig*, const ::MethodInfo*);
    struct Hook_KIHPPIJMMJA { static constexpr ::std::uintptr_t rva = 0xC190940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHPPIJMMJA"; using Fn = Fn_KIHPPIJMMJA; };
    ::System::Void KIHPPIJMMJA(::RPG::GameCore::MazeDragCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_KIHPPIJMMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazeDragCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_KIHPPIJMMJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC190990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::Cinemachine::CameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xC191620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC191670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JOACGNDEHOE = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_JOACGNDEHOE { static constexpr ::std::uintptr_t rva = 0xC1916C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOACGNDEHOE"; using Fn = Fn_JOACGNDEHOE; };
    ::System::Void JOACGNDEHOE(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_JOACGNDEHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_JOACGNDEHOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xC191730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::Cinemachine::CameraState* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDBDECPJEKF = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_FDBDECPJEKF { static constexpr ::std::uintptr_t rva = 0xC191210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBDECPJEKF"; using Fn = Fn_FDBDECPJEKF; };
    ::System::Void FDBDECPJEKF(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_FDBDECPJEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_FDBDECPJEKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBJFELDKOA = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_NJBJFELDKOA { static constexpr ::std::uintptr_t rva = 0xC191280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBJFELDKOA"; using Fn = Fn_NJBJFELDKOA; };
    ::System::Void NJBJFELDKOA(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_NJBJFELDKOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_NJBJFELDKOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBIGDKBPLHG = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_IBIGDKBPLHG { static constexpr ::std::uintptr_t rva = 0xC191AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIGDKBPLHG"; using Fn = Fn_IBIGDKBPLHG; };
    ::System::Void IBIGDKBPLHG(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_IBIGDKBPLHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_IBIGDKBPLHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCEKDDJDBKF = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_CCEKDDJDBKF { static constexpr ::std::uintptr_t rva = 0xC190A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEKDDJDBKF"; using Fn = Fn_CCEKDDJDBKF; };
    ::System::Void CCEKDDJDBKF(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_CCEKDDJDBKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_CCEKDDJDBKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enable { static constexpr ::std::uintptr_t rva = 0xC191EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enable"; using Fn = Fn_get_Enable; };
    ::System::Boolean get_Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_GET_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_GET_ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enable { static constexpr ::std::uintptr_t rva = 0xC191ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enable"; using Fn = Fn_set_Enable; };
    ::System::Void set_Enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNAMFHKBIGF_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNAMFHKBIGF_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNAMFHKBIGF) == 0x60, "JNAMFHKBIGF size mismatch");
static_assert(offsetof(JNAMFHKBIGF, IGHAHBNLIJA) == 0x10, "JNAMFHKBIGF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, JBFNBBEBCAC) == 0x18, "JNAMFHKBIGF.JBFNBBEBCAC offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, HNDKOOLOJAE) == 0x20, "JNAMFHKBIGF.HNDKOOLOJAE offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, m_Enable_k_u_BackingField) == 0x2C, "JNAMFHKBIGF.m_Enable_k_u_BackingField offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, HLPDFEJJBGL) == 0x2D, "JNAMFHKBIGF.HLPDFEJJBGL offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, DLNIGFGLPLJ) == 0x30, "JNAMFHKBIGF.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, PDDOGMKKBIF) == 0x34, "JNAMFHKBIGF.PDDOGMKKBIF offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, IILLNMHABDM) == 0x38, "JNAMFHKBIGF.IILLNMHABDM offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, MGFPJOHOGNE) == 0x44, "JNAMFHKBIGF.MGFPJOHOGNE offset mismatch");
static_assert(offsetof(JNAMFHKBIGF, GLPIDDAPHKC) == 0x50, "JNAMFHKBIGF.GLPIDDAPHKC offset mismatch");
UNITYSDK_DIAG_POP
