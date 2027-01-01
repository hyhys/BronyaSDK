#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/DABGOCJPFBI.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/IPVersion.h"
#include "unitysdk/types/mscorlib_137265/sp/SpinLock.h"

#define ILCOCKHBCEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE43E00)
#define ILCOCKHBCEN_EJACOFEBELP_OFFSET UNITYSDK_OFFSET(0x1FE57A20)
#define ILCOCKHBCEN_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x1FE53080)
#define ILCOCKHBCEN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1FE53530)
#define ILCOCKHBCEN_GNPPNBHLKLC_OFFSET UNITYSDK_OFFSET(0x1FE53540)
#define ILCOCKHBCEN_LJMMANJODLN_OFFSET UNITYSDK_OFFSET(0x1FE57B60)
#define ILCOCKHBCEN_MLGCPAHPBMP_OFFSET UNITYSDK_OFFSET(0x1FE57A30)
#define ILCOCKHBCEN_COMPAREBYPING_B_12_0_OFFSET UNITYSDK_OFFSET(0x1FE57D00)

namespace offsets {
struct ILCOCKHBCEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45733u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOBJOHFGICK = 0x10u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x14u;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x18u;
    static constexpr ::std::size_t kField_PBBHGMLMBJL = 0x19u;
    static constexpr ::std::size_t kField_FIIKBKANNEB = 0x20u;
    static constexpr ::std::size_t kField_NNCJKDCPOPL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE43E00u;
    static constexpr ::std::uintptr_t kRva_EJACOFEBELP = 0x1FE57A20u;
    static constexpr int kSlot_EJACOFEBELP = 4;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x1FE53080u;
    static constexpr int kSlot_FHLALJENMHB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1FE53530u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_GNPPNBHLKLC = 0x1FE53540u;
    static constexpr int kSlot_GNPPNBHLKLC = 7;
    static constexpr ::std::uintptr_t kRva_LJMMANJODLN = 0x1FE57B60u;
    static constexpr ::std::uintptr_t kRva_MLGCPAHPBMP = 0x1FE57A30u;
    static constexpr ::std::uintptr_t kRva_u_u_CompareByPing_b_u_12_0 = 0x1FE57D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCOCKHBCEN_TypeDefinitionIndex = 45733u;
#pragma pack(push, 1)
class ILCOCKHBCEN : public ::DABGOCJPFBI {
public:
    ::System::Threading::SpinLock LOBJOHFGICK; // 0x10
    ::RPG::Client::IPVersion GNOEGILFEMD; // 0x14
    ::System::Boolean EGGNNPNDIDD; // 0x18
    ::System::Boolean PBBHGMLMBJL; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::UInt64 FIIKBKANNEB; // 0x20
    ::System::UInt64 NNCJKDCPOPL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE43E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJACOFEBELP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJACOFEBELP { static constexpr ::std::uintptr_t rva = 0x1FE57A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJACOFEBELP"; using Fn = Fn_EJACOFEBELP; };
    ::System::Boolean EJACOFEBELP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_EJACOFEBELP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_EJACOFEBELP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJACOFEBELP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x1FE53080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::EPFAOLJKOOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHLALJENMHB(::EPFAOLJKOOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1FE53530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GNPPNBHLKLC = ::System::Boolean (*)(void*, ::RPG::Client::IPVersion*, const ::MethodInfo*);
    struct Hook_GNPPNBHLKLC { static constexpr ::std::uintptr_t rva = 0x1FE53540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GNPPNBHLKLC"; using Fn = Fn_GNPPNBHLKLC; };
    ::System::Boolean GNPPNBHLKLC(::RPG::Client::IPVersion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_GNPPNBHLKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IPVersion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_GNPPNBHLKLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNPPNBHLKLC(::RPG::Client::IPVersion* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LJMMANJODLN = ::System::Void (*)(void*, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_LJMMANJODLN { static constexpr ::std::uintptr_t rva = 0x1FE57B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJMMANJODLN"; using Fn = Fn_LJMMANJODLN; };
    ::System::Void LJMMANJODLN(::System::Net::IPEndPoint* a1, ::System::Net::IPEndPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_LJMMANJODLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_LJMMANJODLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLGCPAHPBMP = ::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_MLGCPAHPBMP { static constexpr ::std::uintptr_t rva = 0x1FE57A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLGCPAHPBMP"; using Fn = Fn_MLGCPAHPBMP; };
    ::System::Void MLGCPAHPBMP(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_MLGCPAHPBMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_MLGCPAHPBMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CompareByPing_b_u_12_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CompareByPing_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1FE57D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompareByPing>b__12_0"; using Fn = Fn_u_u_CompareByPing_b_u_12_0; };
    ::System::Void u_u_CompareByPing_b_u_12_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCOCKHBCEN_COMPAREBYPING_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCOCKHBCEN_COMPAREBYPING_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCOCKHBCEN) == 0x30, "ILCOCKHBCEN size mismatch");
static_assert(offsetof(ILCOCKHBCEN, LOBJOHFGICK) == 0x10, "ILCOCKHBCEN.LOBJOHFGICK offset mismatch");
static_assert(offsetof(ILCOCKHBCEN, GNOEGILFEMD) == 0x14, "ILCOCKHBCEN.GNOEGILFEMD offset mismatch");
static_assert(offsetof(ILCOCKHBCEN, EGGNNPNDIDD) == 0x18, "ILCOCKHBCEN.EGGNNPNDIDD offset mismatch");
static_assert(offsetof(ILCOCKHBCEN, PBBHGMLMBJL) == 0x19, "ILCOCKHBCEN.PBBHGMLMBJL offset mismatch");
static_assert(offsetof(ILCOCKHBCEN, FIIKBKANNEB) == 0x20, "ILCOCKHBCEN.FIIKBKANNEB offset mismatch");
static_assert(offsetof(ILCOCKHBCEN, NNCJKDCPOPL) == 0x28, "ILCOCKHBCEN.NNCJKDCPOPL offset mismatch");
UNITYSDK_DIAG_POP
