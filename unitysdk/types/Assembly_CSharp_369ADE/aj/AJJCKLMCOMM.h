#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJJCKLMCOMM_CTOR_OFFSET UNITYSDK_OFFSET(0x12A54290)
#define AJJCKLMCOMM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x12A54A10)
#define AJJCKLMCOMM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x12A54B50)
#define AJJCKLMCOMM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x12A55440)
#define AJJCKLMCOMM_TEARDOWN_OFFSET_2 UNITYSDK_OFFSET(0x12A55660)
#define AJJCKLMCOMM_NEGGAENIDLL_OFFSET UNITYSDK_OFFSET(0x12A54830)
#define AJJCKLMCOMM_HOHBJOJLFMI_OFFSET UNITYSDK_OFFSET(0x12A55820)
#define AJJCKLMCOMM_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x12A55B70)
#define AJJCKLMCOMM_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x12A55BD0)
#define AJJCKLMCOMM_ADDEVENTEMITTER_OFFSET UNITYSDK_OFFSET(0x12A55C30)
#define AJJCKLMCOMM_REMOVEEVENTEMITTER_OFFSET UNITYSDK_OFFSET(0x12A56500)
#define AJJCKLMCOMM_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0x12A56640)
#define AJJCKLMCOMM_CECGDNNKGGL_OFFSET UNITYSDK_OFFSET(0x12A54DA0)
#define AJJCKLMCOMM_NPJLJOCKBKP_OFFSET UNITYSDK_OFFSET(0x12A55900)
#define AJJCKLMCOMM_EBOKNNMHCKN_OFFSET UNITYSDK_OFFSET(0x12A56070)
#define AJJCKLMCOMM_EBDLGPLDJLD_OFFSET UNITYSDK_OFFSET(0x12A561A0)
#define AJJCKLMCOMM_EGANLHMBBMA_OFFSET UNITYSDK_OFFSET(0x12A562D0)
#define AJJCKLMCOMM_POJDHPCCBFH_OFFSET UNITYSDK_OFFSET(0x12A56700)
#define AJJCKLMCOMM_CILFPIOIIEH_OFFSET UNITYSDK_OFFSET(0x12A57040)
#define AJJCKLMCOMM_FLGMELHIOBD_OFFSET UNITYSDK_OFFSET(0x12A568F0)

namespace offsets {
struct AJJCKLMCOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80669u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJGEEMIIAEF = 0x50u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x58u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A54290u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x12A54A10u;
    static constexpr int kSlot_Initialize = 7;
    static constexpr ::std::uintptr_t kRva_Execute = 0x12A54B50u;
    static constexpr int kSlot_Execute = 8;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x12A55440u;
    static constexpr int kSlot_TearDown = 9;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0x12A55660u;
    static constexpr int kSlot_m_TearDown = 10;
    static constexpr ::std::uintptr_t kRva_NEGGAENIDLL = 0x12A54830u;
    static constexpr ::std::uintptr_t kRva_HOHBJOJLFMI = 0x12A55820u;
    static constexpr ::std::uintptr_t kRva_GetEntityByRuntimeID = 0x12A55B70u;
    static constexpr int kSlot_GetEntityByRuntimeID = 11;
    static constexpr ::std::uintptr_t kRva_DestroyEntity = 0x12A55BD0u;
    static constexpr int kSlot_DestroyEntity = 12;
    static constexpr ::std::uintptr_t kRva_m_AddEventEmitter = 0x12A55C30u;
    static constexpr int kSlot_m_AddEventEmitter = 13;
    static constexpr ::std::uintptr_t kRva_m_RemoveEventEmitter = 0x12A56500u;
    static constexpr int kSlot_m_RemoveEventEmitter = 14;
    static constexpr ::std::uintptr_t kRva_m_GetDeltaTime = 0x12A56640u;
    static constexpr int kSlot_m_GetDeltaTime = 16;
    static constexpr ::std::uintptr_t kRva_CECGDNNKGGL = 0x12A54DA0u;
    static constexpr ::std::uintptr_t kRva_NPJLJOCKBKP = 0x12A55900u;
    static constexpr ::std::uintptr_t kRva_EBOKNNMHCKN = 0x12A56070u;
    static constexpr ::std::uintptr_t kRva_EBDLGPLDJLD = 0x12A561A0u;
    static constexpr ::std::uintptr_t kRva_EGANLHMBBMA = 0x12A562D0u;
    static constexpr ::std::uintptr_t kRva_POJDHPCCBFH = 0x12A56700u;
    static constexpr ::std::uintptr_t kRva_CILFPIOIIEH = 0x12A57040u;
    static constexpr ::std::uintptr_t kRva_FLGMELHIOBD = 0x12A568F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJCKLMCOMM_TypeDefinitionIndex = 80669u;
#pragma pack(push, 1)
class AJJCKLMCOMM : public ::Il2CppObject {
public:
    using u_u_c = ::AJJCKLMCOMM__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::AJJCKLMCOMM__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::AJJCKLMCOMM__u_u_c_u_DisplayClass15_0;
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppObject* CJGEEMIIAEF; // 0x50
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x58
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A54290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x12A54A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x12A54B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x12A55440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0x12A55660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_TEARDOWN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_TEARDOWN_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NEGGAENIDLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEGGAENIDLL { static constexpr ::std::uintptr_t rva = 0x12A54830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGGAENIDLL"; using Fn = Fn_NEGGAENIDLL; };
    ::System::Void NEGGAENIDLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_NEGGAENIDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_NEGGAENIDLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOHBJOJLFMI = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_HOHBJOJLFMI { static constexpr ::std::uintptr_t rva = 0x12A55820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOHBJOJLFMI"; using Fn = Fn_HOHBJOJLFMI; };
    ::System::Void HOHBJOJLFMI(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_HOHBJOJLFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_HOHBJOJLFMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEntityByRuntimeID = ::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0x12A55B70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEntityByRuntimeID"; using Fn = Fn_GetEntityByRuntimeID; };
    ::HIOEAKHGILF* GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DestroyEntity = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DestroyEntity { static constexpr ::std::uintptr_t rva = 0x12A55BD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DestroyEntity"; using Fn = Fn_DestroyEntity; };
    ::System::Void DestroyEntity(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_DESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyEntity(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_AddEventEmitter = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_AddEventEmitter { static constexpr ::std::uintptr_t rva = 0x12A55C30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_AddEventEmitter"; using Fn = Fn_m_AddEventEmitter; };
    ::System::Void m_AddEventEmitter(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_ADDEVENTEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_ADDEVENTEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddEventEmitter(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_RemoveEventEmitter = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_RemoveEventEmitter { static constexpr ::std::uintptr_t rva = 0x12A56500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_RemoveEventEmitter"; using Fn = Fn_m_RemoveEventEmitter; };
    ::System::Void m_RemoveEventEmitter(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_REMOVEEVENTEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_REMOVEEVENTEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveEventEmitter(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_GetDeltaTime = ::System::Single (*)(void*, ::HIOEAKHGILF*, ::KMGHEKCKAAP*, const ::MethodInfo*);
    struct Hook_m_GetDeltaTime { static constexpr ::std::uintptr_t rva = 0x12A56640u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_GetDeltaTime"; using Fn = Fn_m_GetDeltaTime; };
    ::System::Single m_GetDeltaTime(::HIOEAKHGILF* a1, ::KMGHEKCKAAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_GETDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, ::KMGHEKCKAAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_GETDELTATIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_m_GetDeltaTime(::HIOEAKHGILF* a1, ::KMGHEKCKAAP* a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_CECGDNNKGGL = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_CECGDNNKGGL { static constexpr ::std::uintptr_t rva = 0x12A54DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECGDNNKGGL"; using Fn = Fn_CECGDNNKGGL; };
    ::System::Void CECGDNNKGGL(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_CECGDNNKGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_CECGDNNKGGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPJLJOCKBKP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NPJLJOCKBKP { static constexpr ::std::uintptr_t rva = 0x12A55900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJLJOCKBKP"; using Fn = Fn_NPJLJOCKBKP; };
    ::System::Void NPJLJOCKBKP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_NPJLJOCKBKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_NPJLJOCKBKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBOKNNMHCKN = ::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*);
    struct Hook_EBOKNNMHCKN { static constexpr ::std::uintptr_t rva = 0x12A56070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBOKNNMHCKN"; using Fn = Fn_EBOKNNMHCKN; };
    ::Il2CppObject* EBOKNNMHCKN(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_EBOKNNMHCKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_EBOKNNMHCKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBDLGPLDJLD = ::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*);
    struct Hook_EBDLGPLDJLD { static constexpr ::std::uintptr_t rva = 0x12A561A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDLGPLDJLD"; using Fn = Fn_EBDLGPLDJLD; };
    ::Il2CppObject* EBDLGPLDJLD(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_EBDLGPLDJLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_EBDLGPLDJLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGANLHMBBMA = ::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerTargetType, const ::MethodInfo*);
    struct Hook_EGANLHMBBMA { static constexpr ::std::uintptr_t rva = 0x12A562D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGANLHMBBMA"; using Fn = Fn_EGANLHMBBMA; };
    ::Il2CppObject* EGANLHMBBMA(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimTriggerTargetType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_EGANLHMBBMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_EGANLHMBBMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POJDHPCCBFH = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_POJDHPCCBFH { static constexpr ::std::uintptr_t rva = 0x12A56700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJDHPCCBFH"; using Fn = Fn_POJDHPCCBFH; };
    ::System::Void POJDHPCCBFH(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_POJDHPCCBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_POJDHPCCBFH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CILFPIOIIEH = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CILFPIOIIEH { static constexpr ::std::uintptr_t rva = 0x12A57040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILFPIOIIEH"; using Fn = Fn_CILFPIOIIEH; };
    ::System::Void CILFPIOIIEH(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_CILFPIOIIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_CILFPIOIIEH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FLGMELHIOBD = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, ::RPG::GameCore::FiveDimTriggerTargetType, const ::MethodInfo*);
    struct Hook_FLGMELHIOBD { static constexpr ::std::uintptr_t rva = 0x12A568F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGMELHIOBD"; using Fn = Fn_FLGMELHIOBD; };
    ::System::Boolean FLGMELHIOBD(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, ::RPG::GameCore::FiveDimTriggerTargetType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_FLGMELHIOBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, ::RPG::GameCore::FiveDimTriggerTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_FLGMELHIOBD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJCKLMCOMM) == 0x68, "AJJCKLMCOMM size mismatch");
static_assert(offsetof(AJJCKLMCOMM, CJGEEMIIAEF) == 0x50, "AJJCKLMCOMM.CJGEEMIIAEF offset mismatch");
static_assert(offsetof(AJJCKLMCOMM, FKINCGODJEP) == 0x58, "AJJCKLMCOMM.FKINCGODJEP offset mismatch");
static_assert(offsetof(AJJCKLMCOMM, PDENFEFCAGN) == 0x60, "AJJCKLMCOMM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
