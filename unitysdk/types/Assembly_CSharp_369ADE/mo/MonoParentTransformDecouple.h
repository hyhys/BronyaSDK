#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5D9E0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC5C690)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_PROCESS_OFFSET UNITYSDK_OFFSET(0xEC5C6D0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEC5D2B0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEC5D2C0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC5D3F0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC5D430)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xEC5D480)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_DHILKAEINEC_OFFSET UNITYSDK_OFFSET(0xEC5C810)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_JCIKJANEFDB_OFFSET UNITYSDK_OFFSET(0xEC5C8F0)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GIPLJDHBHDM_OFFSET UNITYSDK_OFFSET(0xEC5D510)
#define RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_ENBEPCIGLHN_OFFSET UNITYSDK_OFFSET(0xEC5D850)

namespace RPG::Client {
namespace offsets {
struct MonoParentTransformDecouple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71763u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecouplePositionX = 0x18u;
    static constexpr ::std::size_t kField_DecouplePositionY = 0x19u;
    static constexpr ::std::size_t kField_DecouplePositionZ = 0x1Au;
    static constexpr ::std::size_t kField_DecoupleRoationX = 0x1Bu;
    static constexpr ::std::size_t kField_DecoupleRoationY = 0x1Cu;
    static constexpr ::std::size_t kField_DecoupleRoationZ = 0x1Du;
    static constexpr ::std::size_t kField_JOGJOKJICKP = 0x20u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x24u;
    static constexpr ::std::size_t kField_FMEFHCHJOLP = 0x28u;
    static constexpr ::std::size_t kField_GECCGPMGGHJ = 0x34u;
    static constexpr ::std::size_t kField_KCLBCNGCLHJ = 0x44u;
    static constexpr ::std::size_t kField_HJKJOLPBAOO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5D9E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC5C690u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_Process = 0xEC5C6D0u;
    static constexpr int kSlot_Process = 7;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEC5D2B0u;
    static constexpr int kSlot_get_Priority = 6;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEC5D2C0u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Spawned = 0xEC5D3F0u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Despawned = 0xEC5D430u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xEC5D480u;
    static constexpr ::std::uintptr_t kRva_DHILKAEINEC = 0xEC5C810u;
    static constexpr ::std::uintptr_t kRva_JCIKJANEFDB = 0xEC5C8F0u;
    static constexpr ::std::uintptr_t kRva_GIPLJDHBHDM = 0xEC5D510u;
    static constexpr ::std::uintptr_t kRva_ENBEPCIGLHN = 0xEC5D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParentTransformDecouple_TypeDefinitionIndex = 71763u;
#pragma pack(push, 1)
class MonoParentTransformDecouple : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean DecouplePositionX; // 0x18
    ::System::Boolean DecouplePositionY; // 0x19
    ::System::Boolean DecouplePositionZ; // 0x1A
    ::System::Boolean DecoupleRoationX; // 0x1B
    ::System::Boolean DecoupleRoationY; // 0x1C
    ::System::Boolean DecoupleRoationZ; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single JOGJOKJICKP; // 0x20
    ::System::Boolean MHEAIOMEGCA; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Vector3 FMEFHCHJOLP; // 0x28
    ::UnityEngine::Quaternion GECCGPMGGHJ; // 0x34
    ::System::Single KCLBCNGCLHJ; // 0x44
    ::System::Single HJKJOLPBAOO; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC5C690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xEC5C6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEC5D2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEC5D2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::COKICPIHPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::COKICPIHPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RPG_Client_IPoolableComponent_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Spawned { static constexpr ::std::uintptr_t rva = 0xEC5D3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Spawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Spawned; };
    ::System::Void RPG_Client_IPoolableComponent_Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_IPoolableComponent_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Despawned { static constexpr ::std::uintptr_t rva = 0xEC5D430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Despawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Despawned; };
    ::System::Void RPG_Client_IPoolableComponent_Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xEC5D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_SETENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHILKAEINEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DHILKAEINEC { static constexpr ::std::uintptr_t rva = 0xEC5C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHILKAEINEC"; using Fn = Fn_DHILKAEINEC; };
    ::System::Void DHILKAEINEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_DHILKAEINEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_DHILKAEINEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCIKJANEFDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCIKJANEFDB { static constexpr ::std::uintptr_t rva = 0xEC5C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIKJANEFDB"; using Fn = Fn_JCIKJANEFDB; };
    ::System::Void JCIKJANEFDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_JCIKJANEFDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_JCIKJANEFDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIPLJDHBHDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIPLJDHBHDM { static constexpr ::std::uintptr_t rva = 0xEC5D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIPLJDHBHDM"; using Fn = Fn_GIPLJDHBHDM; };
    ::System::Void GIPLJDHBHDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GIPLJDHBHDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_GIPLJDHBHDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENBEPCIGLHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENBEPCIGLHN { static constexpr ::std::uintptr_t rva = 0xEC5D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBEPCIGLHN"; using Fn = Fn_ENBEPCIGLHN; };
    ::System::Void ENBEPCIGLHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_ENBEPCIGLHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPARENTTRANSFORMDECOUPLE_ENBEPCIGLHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParentTransformDecouple) == 0x50, "MonoParentTransformDecouple size mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecouplePositionX) == 0x18, "MonoParentTransformDecouple.DecouplePositionX offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecouplePositionY) == 0x19, "MonoParentTransformDecouple.DecouplePositionY offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecouplePositionZ) == 0x1A, "MonoParentTransformDecouple.DecouplePositionZ offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecoupleRoationX) == 0x1B, "MonoParentTransformDecouple.DecoupleRoationX offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecoupleRoationY) == 0x1C, "MonoParentTransformDecouple.DecoupleRoationY offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, DecoupleRoationZ) == 0x1D, "MonoParentTransformDecouple.DecoupleRoationZ offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, JOGJOKJICKP) == 0x20, "MonoParentTransformDecouple.JOGJOKJICKP offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, MHEAIOMEGCA) == 0x24, "MonoParentTransformDecouple.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, FMEFHCHJOLP) == 0x28, "MonoParentTransformDecouple.FMEFHCHJOLP offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, GECCGPMGGHJ) == 0x34, "MonoParentTransformDecouple.GECCGPMGGHJ offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, KCLBCNGCLHJ) == 0x44, "MonoParentTransformDecouple.KCLBCNGCLHJ offset mismatch");
static_assert(offsetof(MonoParentTransformDecouple, HJKJOLPBAOO) == 0x48, "MonoParentTransformDecouple.HJKJOLPBAOO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
