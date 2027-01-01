#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AFAJNBEALGP_HFFJLDPLBPG_CTOR_OFFSET UNITYSDK_OFFSET(0x29100)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_PREFABSCALE_OFFSET UNITYSDK_OFFSET(0x1B860)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0x9AF0)

namespace offsets {
struct AFAJNBEALGP__HFFJLDPLBPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameObject_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_PrefabScale_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_UnitView_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x29100u;
    static constexpr ::std::uintptr_t kRva_get_GameObject = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_PrefabScale = 0x1B860u;
    static constexpr ::std::uintptr_t kRva_get_UnitView = 0x9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFAJNBEALGP__HFFJLDPLBPG_TypeDefinitionIndex = 82762u;
#pragma pack(push, 1)
struct AFAJNBEALGP__HFFJLDPLBPG {
    ::UnityEngine::GameObject* m_GameObject_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 m_PrefabScale_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* m_UnitView_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x29100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAJNBEALGP_HFFJLDPLBPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAJNBEALGP_HFFJLDPLBPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameObject { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameObject"; using Fn = Fn_get_GameObject; };
    ::UnityEngine::GameObject* get_GameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAJNBEALGP_HFFJLDPLBPG_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAJNBEALGP_HFFJLDPLBPG_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabScale { static constexpr ::std::uintptr_t rva = 0x1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabScale"; using Fn = Fn_get_PrefabScale; };
    ::UnityEngine::Vector3 get_PrefabScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAJNBEALGP_HFFJLDPLBPG_GET_PREFABSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAJNBEALGP_HFFJLDPLBPG_GET_PREFABSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitView = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitView { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitView"; using Fn = Fn_get_UnitView; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAJNBEALGP_HFFJLDPLBPG_GET_UNITVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAJNBEALGP_HFFJLDPLBPG_GET_UNITVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFAJNBEALGP__HFFJLDPLBPG) == 0x20, "AFAJNBEALGP__HFFJLDPLBPG size mismatch");
static_assert(offsetof(AFAJNBEALGP__HFFJLDPLBPG, m_GameObject_k_u_BackingField) == 0x0, "AFAJNBEALGP__HFFJLDPLBPG.m_GameObject_k_u_BackingField offset mismatch");
static_assert(offsetof(AFAJNBEALGP__HFFJLDPLBPG, m_PrefabScale_k_u_BackingField) == 0x8, "AFAJNBEALGP__HFFJLDPLBPG.m_PrefabScale_k_u_BackingField offset mismatch");
static_assert(offsetof(AFAJNBEALGP__HFFJLDPLBPG, m_UnitView_k_u_BackingField) == 0x18, "AFAJNBEALGP__HFFJLDPLBPG.m_UnitView_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
