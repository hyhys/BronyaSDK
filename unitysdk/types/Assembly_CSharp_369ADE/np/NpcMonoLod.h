#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NPCMONOLOD_CTOR_OFFSET UNITYSDK_OFFSET(0xEE29A10)
#define RPG_CLIENT_NPCMONOLOD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE292A0)
#define RPG_CLIENT_NPCMONOLOD_UPDATELOD_OFFSET UNITYSDK_OFFSET(0xEE29310)
#define RPG_CLIENT_NPCMONOLOD_REGISTERLODLISTENER_OFFSET UNITYSDK_OFFSET(0xEE297B0)
#define RPG_CLIENT_NPCMONOLOD_UNREGISTERLODLISTENER_OFFSET UNITYSDK_OFFSET(0xEE29990)
#define RPG_CLIENT_NPCMONOLOD_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xEE29770)
#define RPG_CLIENT_NPCMONOLOD_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0xEE29A00)

namespace RPG::Client {
namespace offsets {
struct NpcMonoLod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGDHNDBBDCH = 0x18u;
    static constexpr ::std::size_t kField_PLOOECPBOEJ = 0x1Cu;
    static constexpr ::std::size_t kField_PAEMLLPLDPB = 0x20u;
    static constexpr ::std::size_t kField_PMBNNOOFAOM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE29A10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEE292A0u;
    static constexpr ::std::uintptr_t kRva_UpdateLod = 0xEE29310u;
    static constexpr ::std::uintptr_t kRva_RegisterLodListener = 0xEE297B0u;
    static constexpr ::std::uintptr_t kRva_UnregisterLodListener = 0xEE29990u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xEE29770u;
    static constexpr ::std::uintptr_t kRva_get_Initialized = 0xEE29A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcMonoLod_TypeDefinitionIndex = 71783u;
#pragma pack(push, 1)
class NpcMonoLod : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean CGDHNDBBDCH; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 PLOOECPBOEJ; // 0x1C
    ::RPG::GameCore::EntityLodDetail* PAEMLLPLDPB; // 0x20
    ::Il2CppList<::DFHHDHNCGPF*>* PMBNNOOFAOM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE29A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEE292A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLod = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*);
    struct Hook_UpdateLod { static constexpr ::std::uintptr_t rva = 0xEE29310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLod"; using Fn = Fn_UpdateLod; };
    ::System::Void UpdateLod(::System::Int32 a1, ::RPG::GameCore::EntityLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_UPDATELOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::EntityLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_UPDATELOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterLodListener = ::System::Void (*)(void*, ::DFHHDHNCGPF*, const ::MethodInfo*);
    struct Hook_RegisterLodListener { static constexpr ::std::uintptr_t rva = 0xEE297B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLodListener"; using Fn = Fn_RegisterLodListener; };
    ::System::Void RegisterLodListener(::DFHHDHNCGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_REGISTERLODLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHHDHNCGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_REGISTERLODLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterLodListener = ::System::Void (*)(void*, ::DFHHDHNCGPF*, const ::MethodInfo*);
    struct Hook_UnregisterLodListener { static constexpr ::std::uintptr_t rva = 0xEE29990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterLodListener"; using Fn = Fn_UnregisterLodListener; };
    ::System::Void UnregisterLodListener(::DFHHDHNCGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_UNREGISTERLODLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHHDHNCGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_UNREGISTERLODLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xEE29770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Initialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initialized { static constexpr ::std::uintptr_t rva = 0xEE29A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Initialized"; using Fn = Fn_get_Initialized; };
    ::System::Boolean get_Initialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMONOLOD_GET_INITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMONOLOD_GET_INITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcMonoLod) == 0x30, "NpcMonoLod size mismatch");
static_assert(offsetof(NpcMonoLod, CGDHNDBBDCH) == 0x18, "NpcMonoLod.CGDHNDBBDCH offset mismatch");
static_assert(offsetof(NpcMonoLod, PLOOECPBOEJ) == 0x1C, "NpcMonoLod.PLOOECPBOEJ offset mismatch");
static_assert(offsetof(NpcMonoLod, PAEMLLPLDPB) == 0x20, "NpcMonoLod.PAEMLLPLDPB offset mismatch");
static_assert(offsetof(NpcMonoLod, PMBNNOOFAOM) == 0x28, "NpcMonoLod.PMBNNOOFAOM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
