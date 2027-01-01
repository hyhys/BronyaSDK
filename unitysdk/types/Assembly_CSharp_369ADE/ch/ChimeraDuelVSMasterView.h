#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE3D00)
#define RPG_CLIENT_CHIMERADUELVSMASTERVIEW_LOAD_OFFSET UNITYSDK_OFFSET(0xDDE3340)
#define RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0xDDE3820)
#define RPG_CLIENT_CHIMERADUELVSMASTERVIEW_PLAYFREESTYLE_OFFSET UNITYSDK_OFFSET(0xDDE3B20)
#define RPG_CLIENT_CHIMERADUELVSMASTERVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDE3BC0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelVSMasterView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE3D00u;
    static constexpr ::std::uintptr_t kRva_Load = 0xDDE3340u;
    static constexpr ::std::uintptr_t kRva_m_CreateEntity = 0xDDE3820u;
    static constexpr ::std::uintptr_t kRva_PlayFreeStyle = 0xDDE3B20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDE3BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelVSMasterView_TypeDefinitionIndex = 71799u;
#pragma pack(push, 1)
class ChimeraDuelVSMasterView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xDDE3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELVSMASTERVIEW_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELVSMASTERVIEW_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateEntity { static constexpr ::std::uintptr_t rva = 0xDDE3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEntity"; using Fn = Fn_m_CreateEntity; };
    ::RPG::GameCore::GameEntity* m_CreateEntity(::RPG::Client::ChimeraDuelMasterData* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CREATEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::ChimeraDuelMasterData*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELVSMASTERVIEW_CREATEENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayFreeStyle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayFreeStyle { static constexpr ::std::uintptr_t rva = 0xDDE3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFreeStyle"; using Fn = Fn_PlayFreeStyle; };
    ::System::Void PlayFreeStyle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELVSMASTERVIEW_PLAYFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELVSMASTERVIEW_PLAYFREESTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDE3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELVSMASTERVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELVSMASTERVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelVSMasterView) == 0x20, "ChimeraDuelVSMasterView size mismatch");
static_assert(offsetof(ChimeraDuelVSMasterView, m_Entity) == 0x18, "ChimeraDuelVSMasterView.m_Entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
