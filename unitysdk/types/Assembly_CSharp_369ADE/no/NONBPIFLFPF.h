#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NONBPIFLFPF_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA0CE0)
#define NONBPIFLFPF_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0xCDA0D30)
#define NONBPIFLFPF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCDA0D70)
#define NONBPIFLFPF_START_B_2_0_OFFSET UNITYSDK_OFFSET(0xCDA0F40)

namespace offsets {
struct NONBPIFLFPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83061u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_LEKGODGIMCH = 0x28u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA0CE0u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0xCDA0D30u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCDA0D70u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_2_0 = 0xCDA0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NONBPIFLFPF_TypeDefinitionIndex = 83061u;
#pragma pack(push, 1)
class NONBPIFLFPF : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::RPG::GameCore::ChimeraTriggerWorkPerformance* IGHAHBNLIJA; // 0x20
    ::System::UInt32 LEKGODGIMCH; // 0x28
    ::System::UInt32 AJLJMGEEKOJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraTriggerWorkPerformance*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraTriggerWorkPerformance* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONBPIFLFPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraTriggerWorkPerformance*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONBPIFLFPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0xCDA0D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONBPIFLFPF_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONBPIFLFPF_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCDA0D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONBPIFLFPF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONBPIFLFPF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Start_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCDA0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__2_0"; using Fn = Fn_m_Start_b_u_2_0; };
    ::System::Void m_Start_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NONBPIFLFPF_START_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NONBPIFLFPF_START_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NONBPIFLFPF) == 0x30, "NONBPIFLFPF size mismatch");
static_assert(offsetof(NONBPIFLFPF, PNMFAOJNNIC) == 0x10, "NONBPIFLFPF.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(NONBPIFLFPF, KKHPFDBFKHH) == 0x18, "NONBPIFLFPF.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(NONBPIFLFPF, IGHAHBNLIJA) == 0x20, "NONBPIFLFPF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NONBPIFLFPF, LEKGODGIMCH) == 0x28, "NONBPIFLFPF.LEKGODGIMCH offset mismatch");
static_assert(offsetof(NONBPIFLFPF, AJLJMGEEKOJ) == 0x2C, "NONBPIFLFPF.AJLJMGEEKOJ offset mismatch");
UNITYSDK_DIAG_POP
