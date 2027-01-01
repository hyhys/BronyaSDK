#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define AMAGEEBFDBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1708DD70)
#define AMAGEEBFDBG_GET_CONFIGINFO_OFFSET UNITYSDK_OFFSET(0x1708D530)
#define AMAGEEBFDBG_SET_CONFIGINFO_OFFSET UNITYSDK_OFFSET(0x1708D540)
#define AMAGEEBFDBG_GET_PRIZEINFO_OFFSET UNITYSDK_OFFSET(0x1708D550)
#define AMAGEEBFDBG_SET_PRIZEINFO_OFFSET UNITYSDK_OFFSET(0x1708D560)
#define AMAGEEBFDBG_GET_ACTIVESEASON_OFFSET UNITYSDK_OFFSET(0x1708D570)
#define AMAGEEBFDBG_SET_ACTIVESEASON_OFFSET UNITYSDK_OFFSET(0x1708D580)
#define AMAGEEBFDBG_GET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0x1708D590)
#define AMAGEEBFDBG_SET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0x1708D5A0)
#define AMAGEEBFDBG_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0x1708D5B0)
#define AMAGEEBFDBG_SET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0x1708D5C0)
#define AMAGEEBFDBG_INIT_OFFSET UNITYSDK_OFFSET(0x1708D5D0)
#define AMAGEEBFDBG_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x1708D800)
#define AMAGEEBFDBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1708D8D0)
#define AMAGEEBFDBG_NNJLFIONLFH_OFFSET UNITYSDK_OFFSET(0x1708D990)
#define AMAGEEBFDBG_OKMFJHJEFBE_OFFSET UNITYSDK_OFFSET(0x1708DB10)
#define AMAGEEBFDBG_MHCNPJPBPKO_OFFSET UNITYSDK_OFFSET(0x1708DCC0)
#define AMAGEEBFDBG_INIT_B_21_0_OFFSET UNITYSDK_OFFSET(0x1708DD90)

namespace offsets {
struct AMAGEEBFDBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63957u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrizeInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CAKJBCNLCFC = 0x18u;
    static constexpr ::std::size_t kField_m_ConfigInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActiveSeason_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NetworkService_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsDataReady_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708DD70u;
    static constexpr ::std::uintptr_t kRva_get_ConfigInfo = 0x1708D530u;
    static constexpr ::std::uintptr_t kRva_set_ConfigInfo = 0x1708D540u;
    static constexpr ::std::uintptr_t kRva_get_PrizeInfo = 0x1708D550u;
    static constexpr ::std::uintptr_t kRva_set_PrizeInfo = 0x1708D560u;
    static constexpr ::std::uintptr_t kRva_get_ActiveSeason = 0x1708D570u;
    static constexpr ::std::uintptr_t kRva_set_ActiveSeason = 0x1708D580u;
    static constexpr ::std::uintptr_t kRva_get_NetworkService = 0x1708D590u;
    static constexpr ::std::uintptr_t kRva_set_NetworkService = 0x1708D5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0x1708D5B0u;
    static constexpr ::std::uintptr_t kRva_set_IsDataReady = 0x1708D5C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1708D5D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x1708D800u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1708D8D0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_NNJLFIONLFH = 0x1708D990u;
    static constexpr ::std::uintptr_t kRva_OKMFJHJEFBE = 0x1708DB10u;
    static constexpr ::std::uintptr_t kRva_MHCNPJPBPKO = 0x1708DCC0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_21_0 = 0x1708DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAGEEBFDBG_TypeDefinitionIndex = 63957u;
#pragma pack(push, 1)
class AMAGEEBFDBG : public ::RPG::Client::BaseModule {
public:
    ::AFMMLCHNCDM* m_PrizeInfo_k_u_BackingField; // 0x10
    ::RPG::Client::Promises::Promise* CAKJBCNLCFC; // 0x18
    ::IDBHBJKEBLK* m_ConfigInfo_k_u_BackingField; // 0x20
    ::DBNGNLBAOAG* m_ActiveSeason_k_u_BackingField; // 0x28
    ::PKBDEEGKBLK* m_NetworkService_k_u_BackingField; // 0x30
    ::System::Boolean m_IsDataReady_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigInfo = ::IDBHBJKEBLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigInfo { static constexpr ::std::uintptr_t rva = 0x1708D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigInfo"; using Fn = Fn_get_ConfigInfo; };
    ::IDBHBJKEBLK* get_ConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_GET_CONFIGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDBHBJKEBLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_GET_CONFIGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigInfo = ::System::Void (*)(void*, ::IDBHBJKEBLK*, const ::MethodInfo*);
    struct Hook_set_ConfigInfo { static constexpr ::std::uintptr_t rva = 0x1708D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigInfo"; using Fn = Fn_set_ConfigInfo; };
    ::System::Void set_ConfigInfo(::IDBHBJKEBLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_SET_CONFIGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDBHBJKEBLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_SET_CONFIGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrizeInfo = ::AFMMLCHNCDM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrizeInfo { static constexpr ::std::uintptr_t rva = 0x1708D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrizeInfo"; using Fn = Fn_get_PrizeInfo; };
    ::AFMMLCHNCDM* get_PrizeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_GET_PRIZEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFMMLCHNCDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_GET_PRIZEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrizeInfo = ::System::Void (*)(void*, ::AFMMLCHNCDM*, const ::MethodInfo*);
    struct Hook_set_PrizeInfo { static constexpr ::std::uintptr_t rva = 0x1708D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrizeInfo"; using Fn = Fn_set_PrizeInfo; };
    ::System::Void set_PrizeInfo(::AFMMLCHNCDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_SET_PRIZEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFMMLCHNCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_SET_PRIZEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveSeason = ::DBNGNLBAOAG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveSeason { static constexpr ::std::uintptr_t rva = 0x1708D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveSeason"; using Fn = Fn_get_ActiveSeason; };
    ::DBNGNLBAOAG* get_ActiveSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_GET_ACTIVESEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBNGNLBAOAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_GET_ACTIVESEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveSeason = ::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*);
    struct Hook_set_ActiveSeason { static constexpr ::std::uintptr_t rva = 0x1708D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveSeason"; using Fn = Fn_set_ActiveSeason; };
    ::System::Void set_ActiveSeason(::DBNGNLBAOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_SET_ACTIVESEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBNGNLBAOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_SET_ACTIVESEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NetworkService = ::PKBDEEGKBLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NetworkService { static constexpr ::std::uintptr_t rva = 0x1708D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetworkService"; using Fn = Fn_get_NetworkService; };
    ::PKBDEEGKBLK* get_NetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_GET_NETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKBDEEGKBLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_GET_NETWORKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NetworkService = ::System::Void (*)(void*, ::PKBDEEGKBLK*, const ::MethodInfo*);
    struct Hook_set_NetworkService { static constexpr ::std::uintptr_t rva = 0x1708D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NetworkService"; using Fn = Fn_set_NetworkService; };
    ::System::Void set_NetworkService(::PKBDEEGKBLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_SET_NETWORKSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKBDEEGKBLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_SET_NETWORKSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0x1708D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDataReady { static constexpr ::std::uintptr_t rva = 0x1708D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDataReady"; using Fn = Fn_set_IsDataReady; };
    ::System::Void set_IsDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_SET_ISDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_SET_ISDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1708D5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x1708D800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1708D8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NNJLFIONLFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNJLFIONLFH { static constexpr ::std::uintptr_t rva = 0x1708D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJLFIONLFH"; using Fn = Fn_NNJLFIONLFH; };
    ::System::Void NNJLFIONLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_NNJLFIONLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_NNJLFIONLFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKMFJHJEFBE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKMFJHJEFBE { static constexpr ::std::uintptr_t rva = 0x1708DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMFJHJEFBE"; using Fn = Fn_OKMFJHJEFBE; };
    ::System::Void OKMFJHJEFBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_OKMFJHJEFBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_OKMFJHJEFBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHCNPJPBPKO = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_MHCNPJPBPKO { static constexpr ::std::uintptr_t rva = 0x1708DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCNPJPBPKO"; using Fn = Fn_MHCNPJPBPKO; };
    ::RPG::Client::Promises::IPromise* MHCNPJPBPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_MHCNPJPBPKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_MHCNPJPBPKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1708DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__21_0"; using Fn = Fn_m_Init_b_u_21_0; };
    ::System::Void m_Init_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAGEEBFDBG_INIT_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAGEEBFDBG_INIT_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAGEEBFDBG) == 0x40, "AMAGEEBFDBG size mismatch");
static_assert(offsetof(AMAGEEBFDBG, m_PrizeInfo_k_u_BackingField) == 0x10, "AMAGEEBFDBG.m_PrizeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(AMAGEEBFDBG, CAKJBCNLCFC) == 0x18, "AMAGEEBFDBG.CAKJBCNLCFC offset mismatch");
static_assert(offsetof(AMAGEEBFDBG, m_ConfigInfo_k_u_BackingField) == 0x20, "AMAGEEBFDBG.m_ConfigInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(AMAGEEBFDBG, m_ActiveSeason_k_u_BackingField) == 0x28, "AMAGEEBFDBG.m_ActiveSeason_k_u_BackingField offset mismatch");
static_assert(offsetof(AMAGEEBFDBG, m_NetworkService_k_u_BackingField) == 0x30, "AMAGEEBFDBG.m_NetworkService_k_u_BackingField offset mismatch");
static_assert(offsetof(AMAGEEBFDBG, m_IsDataReady_k_u_BackingField) == 0x38, "AMAGEEBFDBG.m_IsDataReady_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
