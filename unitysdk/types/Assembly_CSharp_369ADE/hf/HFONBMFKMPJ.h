#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HFONBMFKMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17748CB0)
#define HFONBMFKMPJ_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x17748C20)
#define HFONBMFKMPJ_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x17748C30)
#define HFONBMFKMPJ_GET_RUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x17748C40)
#define HFONBMFKMPJ_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x17748C50)
#define HFONBMFKMPJ_MAMDDODKFGO_OFFSET UNITYSDK_OFFSET(0x17748D00)
#define HFONBMFKMPJ_BKKILEOFBPH_OFFSET UNITYSDK_OFFSET(0x17748DD0)
#define HFONBMFKMPJ_PMGGPCDDHGL_OFFSET UNITYSDK_OFFSET(0x17748E70)
#define HFONBMFKMPJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17748FF0)

namespace offsets {
struct HFONBMFKMPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77138u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PCCMGIGEIIF = 0x20u;
    static constexpr ::std::size_t kField_HGIMOKOOLEK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17748CB0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x17748C20u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x17748C30u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeData = 0x17748C40u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x17748C50u;
    static constexpr ::std::uintptr_t kRva_MAMDDODKFGO = 0x17748D00u;
    static constexpr ::std::uintptr_t kRva_BKKILEOFBPH = 0x17748DD0u;
    static constexpr ::std::uintptr_t kRva_PMGGPCDDHGL = 0x17748E70u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17748FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFONBMFKMPJ_TypeDefinitionIndex = 77138u;
#pragma pack(push, 1)
class HFONBMFKMPJ : public ::Il2CppObject {
public:
    ::JCPHHMANKBM* m_RuntimeData_k_u_BackingField; // 0x10
    ::UnityEngine::Transform* m_Target_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 PCCMGIGEIIF; // 0x20
    ::UnityEngine::Quaternion HGIMOKOOLEK; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::DriftComponentData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17748CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::RPG::GameCore::DriftComponentData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::DriftComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x17748C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::Transform* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x17748C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeData = ::JCPHHMANKBM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeData { static constexpr ::std::uintptr_t rva = 0x17748C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeData"; using Fn = Fn_get_RuntimeData; };
    ::JCPHHMANKBM* get_RuntimeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_GET_RUNTIMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCPHHMANKBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_GET_RUNTIMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x17748C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMDDODKFGO = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MAMDDODKFGO { static constexpr ::std::uintptr_t rva = 0x17748D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMDDODKFGO"; using Fn = Fn_MAMDDODKFGO; };
    ::System::Void MAMDDODKFGO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_MAMDDODKFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_MAMDDODKFGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKKILEOFBPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKKILEOFBPH { static constexpr ::std::uintptr_t rva = 0x17748DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKILEOFBPH"; using Fn = Fn_BKKILEOFBPH; };
    ::System::Void BKKILEOFBPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_BKKILEOFBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_BKKILEOFBPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMGGPCDDHGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMGGPCDDHGL { static constexpr ::std::uintptr_t rva = 0x17748E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMGGPCDDHGL"; using Fn = Fn_PMGGPCDDHGL; };
    ::System::Void PMGGPCDDHGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_PMGGPCDDHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_PMGGPCDDHGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17748FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFONBMFKMPJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFONBMFKMPJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFONBMFKMPJ) == 0x40, "HFONBMFKMPJ size mismatch");
static_assert(offsetof(HFONBMFKMPJ, m_RuntimeData_k_u_BackingField) == 0x10, "HFONBMFKMPJ.m_RuntimeData_k_u_BackingField offset mismatch");
static_assert(offsetof(HFONBMFKMPJ, m_Target_k_u_BackingField) == 0x18, "HFONBMFKMPJ.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(HFONBMFKMPJ, PCCMGIGEIIF) == 0x20, "HFONBMFKMPJ.PCCMGIGEIIF offset mismatch");
static_assert(offsetof(HFONBMFKMPJ, HGIMOKOOLEK) == 0x2C, "HFONBMFKMPJ.HGIMOKOOLEK offset mismatch");
UNITYSDK_DIAG_POP
