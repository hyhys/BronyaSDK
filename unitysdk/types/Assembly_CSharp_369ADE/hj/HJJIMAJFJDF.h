#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HJJIMAJFJDF_CCTOR_OFFSET UNITYSDK_OFFSET(0x177F51E0)
#define HJJIMAJFJDF_ENMFNPKLILB_OFFSET UNITYSDK_OFFSET(0x177F3830)
#define HJJIMAJFJDF_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x177F38B0)
#define HJJIMAJFJDF_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x177F39E0)
#define HJJIMAJFJDF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x177F3AB0)
#define HJJIMAJFJDF_AFCKDCMFHDF_OFFSET UNITYSDK_OFFSET(0x177F3B70)
#define HJJIMAJFJDF_AECIFFENKOG_OFFSET UNITYSDK_OFFSET(0x177F4B10)
#define HJJIMAJFJDF_CPGIKNDHIHD_OFFSET UNITYSDK_OFFSET(0x177F40B0)
#define HJJIMAJFJDF_NBDJDHPOHMF_OFFSET UNITYSDK_OFFSET(0x177F4400)
#define HJJIMAJFJDF_OKJDEKLMCFB_OFFSET UNITYSDK_OFFSET(0x177F4D90)
#define HJJIMAJFJDF_HOCEMEKEIDK_OFFSET UNITYSDK_OFFSET(0x177F5000)
#define HJJIMAJFJDF_HINDNHIIMEM_OFFSET UNITYSDK_OFFSET(0x177F4D10)

namespace offsets {
struct HJJIMAJFJDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JEINNGHENIM = 0x78560u;
    static constexpr ::std::uint32_t kStatic_AMBOGOJCOBA = 0x78568u;
    static constexpr ::std::uint32_t kStatic_PDMOHLIKPCI = 0x78570u;
    static constexpr ::std::uint32_t kStatic_KKHALCLJGNJ = 0x78578u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177F51E0u;
    static constexpr ::std::uintptr_t kRva_ENMFNPKLILB = 0x177F3830u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x177F38B0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x177F39E0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x177F3AB0u;
    static constexpr ::std::uintptr_t kRva_AFCKDCMFHDF = 0x177F3B70u;
    static constexpr ::std::uintptr_t kRva_AECIFFENKOG = 0x177F4B10u;
    static constexpr ::std::uintptr_t kRva_CPGIKNDHIHD = 0x177F40B0u;
    static constexpr ::std::uintptr_t kRva_NBDJDHPOHMF = 0x177F4400u;
    static constexpr ::std::uintptr_t kRva_OKJDEKLMCFB = 0x177F4D90u;
    static constexpr ::std::uintptr_t kRva_HOCEMEKEIDK = 0x177F5000u;
    static constexpr ::std::uintptr_t kRva_HINDNHIIMEM = 0x177F4D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJJIMAJFJDF_TypeDefinitionIndex = 61431u;
#pragma pack(push, 1)
class HJJIMAJFJDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Collider*>** StaticGet_JEINNGHENIM() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(HJJIMAJFJDF_TypeDefinitionIndex, 0x78560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_AMBOGOJCOBA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HJJIMAJFJDF_TypeDefinitionIndex, 0x78568u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_PDMOHLIKPCI() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(HJJIMAJFJDF_TypeDefinitionIndex, 0x78570u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Collider*, ::NIKEBECEGKI*>** StaticGet_KKHALCLJGNJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Collider*, ::NIKEBECEGKI*>**>(::Il2CppClass::GetStaticFieldFromIndex(HJJIMAJFJDF_TypeDefinitionIndex, 0x78578u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177F51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ENMFNPKLILB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ENMFNPKLILB { static constexpr ::std::uintptr_t rva = 0x177F3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMFNPKLILB"; using Fn = Fn_ENMFNPKLILB; };
    static ::System::Boolean ENMFNPKLILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_ENMFNPKLILB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_ENMFNPKLILB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::NIKEBECEGKI*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x177F38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::NIKEBECEGKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NIKEBECEGKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(::NIKEBECEGKI*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x177F39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    static ::System::Void GNCJAGHKEPO(::NIKEBECEGKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NIKEBECEGKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_GNCJAGHKEPO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x177F3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AFCKDCMFHDF = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, const ::MethodInfo*);
    struct Hook_AFCKDCMFHDF { static constexpr ::std::uintptr_t rva = 0x177F3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCKDCMFHDF"; using Fn = Fn_AFCKDCMFHDF; };
    static ::System::Void AFCKDCMFHDF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_AFCKDCMFHDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_AFCKDCMFHDF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AECIFFENKOG = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AECIFFENKOG { static constexpr ::std::uintptr_t rva = 0x177F4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AECIFFENKOG"; using Fn = Fn_AECIFFENKOG; };
    static ::System::Void AECIFFENKOG(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_AECIFFENKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_AECIFFENKOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CPGIKNDHIHD = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPGIKNDHIHD { static constexpr ::std::uintptr_t rva = 0x177F40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGIKNDHIHD"; using Fn = Fn_CPGIKNDHIHD; };
    static ::System::Void CPGIKNDHIHD(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_CPGIKNDHIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_CPGIKNDHIHD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBDJDHPOHMF = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::AdventureAttackDetectCircleConfig*, const ::MethodInfo*);
    struct Hook_NBDJDHPOHMF { static constexpr ::std::uintptr_t rva = 0x177F4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDJDHPOHMF"; using Fn = Fn_NBDJDHPOHMF; };
    static ::System::Void NBDJDHPOHMF(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::RPG::GameCore::AdventureAttackDetectCircleConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_NBDJDHPOHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::AdventureAttackDetectCircleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_NBDJDHPOHMF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OKJDEKLMCFB = ::System::Boolean (*)(::UnityEngine::Collider*, ::NIKEBECEGKI**, const ::MethodInfo*);
    struct Hook_OKJDEKLMCFB { static constexpr ::std::uintptr_t rva = 0x177F4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJDEKLMCFB"; using Fn = Fn_OKJDEKLMCFB; };
    static ::System::Boolean OKJDEKLMCFB(::UnityEngine::Collider* a1, ::NIKEBECEGKI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_OKJDEKLMCFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, ::NIKEBECEGKI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_OKJDEKLMCFB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOCEMEKEIDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HOCEMEKEIDK { static constexpr ::std::uintptr_t rva = 0x177F5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCEMEKEIDK"; using Fn = Fn_HOCEMEKEIDK; };
    static ::System::Void HOCEMEKEIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_HOCEMEKEIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_HOCEMEKEIDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HINDNHIIMEM = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HINDNHIIMEM { static constexpr ::std::uintptr_t rva = 0x177F4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINDNHIIMEM"; using Fn = Fn_HINDNHIIMEM; };
    static ::System::Void HINDNHIIMEM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJIMAJFJDF_HINDNHIIMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJIMAJFJDF_HINDNHIIMEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJJIMAJFJDF) == 0x10, "HJJIMAJFJDF size mismatch");
UNITYSDK_DIAG_POP
