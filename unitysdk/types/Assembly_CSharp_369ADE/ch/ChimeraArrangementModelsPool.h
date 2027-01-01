#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xF09B970)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xF09BA10)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0xF09BD50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementModelsPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83097u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_Root = 0x18u;
    static constexpr ::std::size_t kField_m_Prefab = 0x20u;
    static constexpr ::std::size_t kField_m_ChimeraInstances = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09B970u;
    static constexpr ::std::uintptr_t kRva_Acquire = 0xF09BA10u;
    static constexpr ::std::uintptr_t kRva_Release = 0xF09BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementModelsPool_TypeDefinitionIndex = 83097u;
#pragma pack(push, 1)
class ChimeraArrangementModelsPool : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config* m_Config; // 0x10
    ::UnityEngine::Transform* m_Root; // 0x18
    ::UnityEngine::GameObject* m_Prefab; // 0x20
    ::Il2CppObject* m_ChimeraInstances; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Acquire = ::RPG::Client::Prop::ChimeraArrangementModelInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Acquire { static constexpr ::std::uintptr_t rva = 0xF09BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire; };
    ::RPG::Client::Prop::ChimeraArrangementModelInstance* Acquire(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_ACQUIRE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraArrangementModelInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_ACQUIRE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xF09BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::RPG::Client::Prop::ChimeraArrangementModelInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELSPOOL_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementModelsPool) == 0x30, "ChimeraArrangementModelsPool size mismatch");
static_assert(offsetof(ChimeraArrangementModelsPool, m_Config) == 0x10, "ChimeraArrangementModelsPool.m_Config offset mismatch");
static_assert(offsetof(ChimeraArrangementModelsPool, m_Root) == 0x18, "ChimeraArrangementModelsPool.m_Root offset mismatch");
static_assert(offsetof(ChimeraArrangementModelsPool, m_Prefab) == 0x20, "ChimeraArrangementModelsPool.m_Prefab offset mismatch");
static_assert(offsetof(ChimeraArrangementModelsPool, m_ChimeraInstances) == 0x28, "ChimeraArrangementModelsPool.m_ChimeraInstances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
