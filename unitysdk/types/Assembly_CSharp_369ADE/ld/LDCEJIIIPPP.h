#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingDeploymentPresentation.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define LDCEJIIIPPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F690)
#define LDCEJIIIPPP_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x1D30)
#define LDCEJIIIPPP_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1F670)
#define LDCEJIIIPPP_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xB300)
#define LDCEJIIIPPP_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xB320)

namespace offsets {
struct LDCEJIIIPPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82604u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Evaluation_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Parameters_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Presentation_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F690u;
    static constexpr ::std::uintptr_t kRva_get_Evaluation = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x1F670u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_Presentation = 0xB320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDCEJIIIPPP_TypeDefinitionIndex = 82604u;
#pragma pack(push, 1)
struct LDCEJIIIPPP {
    ::ECDAHDIMKAN* m_Evaluation_k_u_BackingField; // 0x0
    ::DAPPLLICPIN m_Identity_k_u_BackingField; // 0x8
    ::Il2CppObject* m_Parameters_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation m_Presentation_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECDAHDIMKAN*, ::DAPPLLICPIN, ::Il2CppObject*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECDAHDIMKAN* a1, ::DAPPLLICPIN a2, ::Il2CppObject* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEJIIIPPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECDAHDIMKAN*, ::DAPPLLICPIN, ::Il2CppObject*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEJIIIPPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Evaluation = ::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Evaluation { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Evaluation"; using Fn = Fn_get_Evaluation; };
    ::ECDAHDIMKAN* get_Evaluation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEJIIIPPP_GET_EVALUATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEJIIIPPP_GET_EVALUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identity = ::DAPPLLICPIN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x1F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::DAPPLLICPIN get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEJIIIPPP_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DAPPLLICPIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEJIIIPPP_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::Il2CppObject* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEJIIIPPP_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEJIIIPPP_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Presentation = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presentation { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presentation"; using Fn = Fn_get_Presentation; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation get_Presentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDCEJIIIPPP_GET_PRESENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDCEJIIIPPP_GET_PRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDCEJIIIPPP) == 0x30, "LDCEJIIIPPP size mismatch");
static_assert(offsetof(LDCEJIIIPPP, m_Evaluation_k_u_BackingField) == 0x0, "LDCEJIIIPPP.m_Evaluation_k_u_BackingField offset mismatch");
static_assert(offsetof(LDCEJIIIPPP, m_Identity_k_u_BackingField) == 0x8, "LDCEJIIIPPP.m_Identity_k_u_BackingField offset mismatch");
static_assert(offsetof(LDCEJIIIPPP, m_Parameters_k_u_BackingField) == 0x20, "LDCEJIIIPPP.m_Parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(LDCEJIIIPPP, m_Presentation_k_u_BackingField) == 0x28, "LDCEJIIIPPP.m_Presentation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
