#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingDeploymentPresentation.h"

#define HFNMNPLDJJH_CTOR_OFFSET UNITYSDK_OFFSET(0x17747F00)
#define HFNMNPLDJJH_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x17747EC0)
#define HFNMNPLDJJH_GET_AUTOSUPPORTS_OFFSET UNITYSDK_OFFSET(0x17747ED0)
#define HFNMNPLDJJH_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17747EE0)
#define HFNMNPLDJJH_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0x17747EF0)

namespace offsets {
struct HFNMNPLDJJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82605u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Evaluation_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AutoSupports_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Presentation_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17747F00u;
    static constexpr ::std::uintptr_t kRva_get_Evaluation = 0x17747EC0u;
    static constexpr ::std::uintptr_t kRva_get_AutoSupports = 0x17747ED0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x17747EE0u;
    static constexpr ::std::uintptr_t kRva_get_Presentation = 0x17747EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFNMNPLDJJH_TypeDefinitionIndex = 82605u;
#pragma pack(push, 1)
class HFNMNPLDJJH : public ::Il2CppObject {
public:
    ::ECDAHDIMKAN* m_Evaluation_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AutoSupports_k_u_BackingField; // 0x18
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation m_Presentation_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECDAHDIMKAN*, ::Il2CppObject*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17747F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECDAHDIMKAN* a1, ::Il2CppObject* a2, ::AOPFJGOELGI* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNMNPLDJJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECDAHDIMKAN*, ::Il2CppObject*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNMNPLDJJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Evaluation = ::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Evaluation { static constexpr ::std::uintptr_t rva = 0x17747EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Evaluation"; using Fn = Fn_get_Evaluation; };
    ::ECDAHDIMKAN* get_Evaluation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNMNPLDJJH_GET_EVALUATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECDAHDIMKAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNMNPLDJJH_GET_EVALUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoSupports = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSupports { static constexpr ::std::uintptr_t rva = 0x17747ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSupports"; using Fn = Fn_get_AutoSupports; };
    ::Il2CppObject* get_AutoSupports(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNMNPLDJJH_GET_AUTOSUPPORTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNMNPLDJJH_GET_AUTOSUPPORTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x17747EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNMNPLDJJH_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNMNPLDJJH_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Presentation = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presentation { static constexpr ::std::uintptr_t rva = 0x17747EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presentation"; using Fn = Fn_get_Presentation; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation get_Presentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNMNPLDJJH_GET_PRESENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingDeploymentPresentation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNMNPLDJJH_GET_PRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFNMNPLDJJH) == 0x30, "HFNMNPLDJJH size mismatch");
static_assert(offsetof(HFNMNPLDJJH, m_Evaluation_k_u_BackingField) == 0x10, "HFNMNPLDJJH.m_Evaluation_k_u_BackingField offset mismatch");
static_assert(offsetof(HFNMNPLDJJH, m_AutoSupports_k_u_BackingField) == 0x18, "HFNMNPLDJJH.m_AutoSupports_k_u_BackingField offset mismatch");
static_assert(offsetof(HFNMNPLDJJH, m_Entity_k_u_BackingField) == 0x20, "HFNMNPLDJJH.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(HFNMNPLDJJH, m_Presentation_k_u_BackingField) == 0x28, "HFNMNPLDJJH.m_Presentation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
