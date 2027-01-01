#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define OPPNAOHPNGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C23D0)
#define OPPNAOHPNGO_START_OFFSET UNITYSDK_OFFSET(0xD0C23E0)
#define OPPNAOHPNGO_STOP_OFFSET UNITYSDK_OFFSET(0xD0C25C0)
#define OPPNAOHPNGO_APFIJHBLLBD_OFFSET UNITYSDK_OFFSET(0xD0C2610)
#define OPPNAOHPNGO_MHDDKHBMIPC_OFFSET UNITYSDK_OFFSET(0xD0C28A0)
#define OPPNAOHPNGO_IKJHJCPCJAO_OFFSET UNITYSDK_OFFSET(0xD0C2430)
#define OPPNAOHPNGO_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xD0C2520)
#define OPPNAOHPNGO_BNHLOEBOEII_OFFSET UNITYSDK_OFFSET(0xD0C2AE0)
#define OPPNAOHPNGO_MKEAFHKEKND_OFFSET UNITYSDK_OFFSET(0xD0C2B60)
#define OPPNAOHPNGO_AKNBPNDKNDB_OFFSET UNITYSDK_OFFSET(0xD0C2BF0)
#define OPPNAOHPNGO_SENDTEAMTOWERSGETDATACSREQ_B_3_0_OFFSET UNITYSDK_OFFSET(0xD0C2C50)

namespace offsets {
struct OPPNAOHPNGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83728u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHPMLDMEHFO = 0x20u;
    static constexpr ::std::size_t kField_GAPPADJGFCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C23D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD0C23E0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD0C25C0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_APFIJHBLLBD = 0xD0C2610u;
    static constexpr ::std::uintptr_t kRva_MHDDKHBMIPC = 0xD0C28A0u;
    static constexpr ::std::uintptr_t kRva_IKJHJCPCJAO = 0xD0C2430u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xD0C2520u;
    static constexpr ::std::uintptr_t kRva_BNHLOEBOEII = 0xD0C2AE0u;
    static constexpr ::std::uintptr_t kRva_MKEAFHKEKND = 0xD0C2B60u;
    static constexpr ::std::uintptr_t kRva_AKNBPNDKNDB = 0xD0C2BF0u;
    static constexpr ::std::uintptr_t kRva_m_SendTeamTowersGetDataCsReq_b_u_3_0 = 0xD0C2C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPPNAOHPNGO_TypeDefinitionIndex = 83728u;
#pragma pack(push, 1)
class OPPNAOHPNGO : public ::BHPMNMMGLHI {
public:
    using u_u_c_u_DisplayClass4_0 = ::OPPNAOHPNGO__u_u_c_u_DisplayClass4_0;
    ::HCOGFOGPKHI* IHPMLDMEHFO; // 0x20
    ::BJDOCGAJBOK* GAPPADJGFCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCOGFOGPKHI*, ::BJDOCGAJBOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCOGFOGPKHI* a1, ::BJDOCGAJBOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCOGFOGPKHI*, ::BJDOCGAJBOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD0C23E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD0C25C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_APFIJHBLLBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APFIJHBLLBD { static constexpr ::std::uintptr_t rva = 0xD0C2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFIJHBLLBD"; using Fn = Fn_APFIJHBLLBD; };
    ::System::Void APFIJHBLLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_APFIJHBLLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_APFIJHBLLBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHDDKHBMIPC = ::Il2CppObject* (*)(void*, ::HMFFHLKHOMJ*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MHDDKHBMIPC { static constexpr ::std::uintptr_t rva = 0xD0C28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDDKHBMIPC"; using Fn = Fn_MHDDKHBMIPC; };
    ::Il2CppObject* MHDDKHBMIPC(::HMFFHLKHOMJ* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_MHDDKHBMIPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HMFFHLKHOMJ*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_MHDDKHBMIPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKJHJCPCJAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKJHJCPCJAO { static constexpr ::std::uintptr_t rva = 0xD0C2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJHJCPCJAO"; using Fn = Fn_IKJHJCPCJAO; };
    ::System::Void IKJHJCPCJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_IKJHJCPCJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_IKJHJCPCJAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xD0C2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHLOEBOEII = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNHLOEBOEII { static constexpr ::std::uintptr_t rva = 0xD0C2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHLOEBOEII"; using Fn = Fn_BNHLOEBOEII; };
    ::System::Void BNHLOEBOEII(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_BNHLOEBOEII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_BNHLOEBOEII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKEAFHKEKND = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKEAFHKEKND { static constexpr ::std::uintptr_t rva = 0xD0C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKEAFHKEKND"; using Fn = Fn_MKEAFHKEKND; };
    ::System::Void MKEAFHKEKND(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_MKEAFHKEKND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_MKEAFHKEKND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKNBPNDKNDB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKNBPNDKNDB { static constexpr ::std::uintptr_t rva = 0xD0C2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNBPNDKNDB"; using Fn = Fn_AKNBPNDKNDB; };
    ::System::Void AKNBPNDKNDB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_AKNBPNDKNDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_AKNBPNDKNDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendTeamTowersGetDataCsReq_b_u_3_0 = ::System::Void (*)(void*, ::GNNAEMBFINJ*, const ::MethodInfo*);
    struct Hook_m_SendTeamTowersGetDataCsReq_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD0C2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendTeamTowersGetDataCsReq>b__3_0"; using Fn = Fn_m_SendTeamTowersGetDataCsReq_b_u_3_0; };
    ::System::Void m_SendTeamTowersGetDataCsReq_b_u_3_0(::GNNAEMBFINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_SENDTEAMTOWERSGETDATACSREQ_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNNAEMBFINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_SENDTEAMTOWERSGETDATACSREQ_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPPNAOHPNGO) == 0x30, "OPPNAOHPNGO size mismatch");
static_assert(offsetof(OPPNAOHPNGO, IHPMLDMEHFO) == 0x20, "OPPNAOHPNGO.IHPMLDMEHFO offset mismatch");
static_assert(offsetof(OPPNAOHPNGO, GAPPADJGFCG) == 0x28, "OPPNAOHPNGO.GAPPADJGFCG offset mismatch");
UNITYSDK_DIAG_POP
