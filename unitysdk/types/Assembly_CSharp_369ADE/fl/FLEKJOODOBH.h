#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLEKJOODOBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1728DBD0)
#define FLEKJOODOBH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1728E0D0)
#define FLEKJOODOBH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1728E210)
#define FLEKJOODOBH_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x1728E4A0)
#define FLEKJOODOBH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1728E4E0)
#define FLEKJOODOBH_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1728E7D0)
#define FLEKJOODOBH_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x1728E910)
#define FLEKJOODOBH_ADDEVENTEMITTER_OFFSET UNITYSDK_OFFSET(0x1728E970)
#define FLEKJOODOBH_POJDHPCCBFH_OFFSET UNITYSDK_OFFSET(0x1728EB80)
#define FLEKJOODOBH_CILFPIOIIEH_OFFSET UNITYSDK_OFFSET(0x1728EC60)

namespace offsets {
struct FLEKJOODOBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80334u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x50u;
    static constexpr ::std::size_t kField_BEIOPDMNDIN = 0x58u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728DBD0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1728E0D0u;
    static constexpr int kSlot_Initialize = 7;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1728E210u;
    static constexpr int kSlot_Execute = 8;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x1728E4A0u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0x1728E4E0u;
    static constexpr int kSlot_m_TearDown = 10;
    static constexpr ::std::uintptr_t kRva_GetEntityByRuntimeID = 0x1728E7D0u;
    static constexpr int kSlot_GetEntityByRuntimeID = 11;
    static constexpr ::std::uintptr_t kRva_DestroyEntity = 0x1728E910u;
    static constexpr int kSlot_DestroyEntity = 12;
    static constexpr ::std::uintptr_t kRva_m_AddEventEmitter = 0x1728E970u;
    static constexpr int kSlot_m_AddEventEmitter = 13;
    static constexpr ::std::uintptr_t kRva_POJDHPCCBFH = 0x1728EB80u;
    static constexpr ::std::uintptr_t kRva_CILFPIOIIEH = 0x1728EC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLEKJOODOBH_TypeDefinitionIndex = 80334u;
#pragma pack(push, 1)
class FLEKJOODOBH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::FLEKJOODOBH__u_u_c_u_DisplayClass7_0;
    ::std::uint8_t _pad_0x10[0x40];
    ::BABNOKHOBCF* FKINCGODJEP; // 0x50
    ::Il2CppObject* BEIOPDMNDIN; // 0x58
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1728E0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1728E210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x1728E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0x1728E4E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetEntityByRuntimeID = ::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0x1728E7D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEntityByRuntimeID"; using Fn = Fn_GetEntityByRuntimeID; };
    ::INMMPMDELKE* GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::INMMPMDELKE* CallVirtual_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::INMMPMDELKE*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DestroyEntity = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_DestroyEntity { static constexpr ::std::uintptr_t rva = 0x1728E910u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DestroyEntity"; using Fn = Fn_DestroyEntity; };
    ::System::Void DestroyEntity(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_DESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_DESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyEntity(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_AddEventEmitter = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_AddEventEmitter { static constexpr ::std::uintptr_t rva = 0x1728E970u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_AddEventEmitter"; using Fn = Fn_m_AddEventEmitter; };
    ::System::Void m_AddEventEmitter(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_ADDEVENTEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_ADDEVENTEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddEventEmitter(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_POJDHPCCBFH = ::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_POJDHPCCBFH { static constexpr ::std::uintptr_t rva = 0x1728EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJDHPCCBFH"; using Fn = Fn_POJDHPCCBFH; };
    ::System::Void POJDHPCCBFH(::INMMPMDELKE* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_POJDHPCCBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_POJDHPCCBFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CILFPIOIIEH = ::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_CILFPIOIIEH { static constexpr ::std::uintptr_t rva = 0x1728EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILFPIOIIEH"; using Fn = Fn_CILFPIOIIEH; };
    ::System::Void CILFPIOIIEH(::INMMPMDELKE* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEKJOODOBH_CILFPIOIIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEKJOODOBH_CILFPIOIIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLEKJOODOBH) == 0x68, "FLEKJOODOBH size mismatch");
static_assert(offsetof(FLEKJOODOBH, FKINCGODJEP) == 0x50, "FLEKJOODOBH.FKINCGODJEP offset mismatch");
static_assert(offsetof(FLEKJOODOBH, BEIOPDMNDIN) == 0x58, "FLEKJOODOBH.BEIOPDMNDIN offset mismatch");
static_assert(offsetof(FLEKJOODOBH, PDENFEFCAGN) == 0x60, "FLEKJOODOBH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
