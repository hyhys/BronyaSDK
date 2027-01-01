#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJPICDBJNCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C5110)
#define MJPICDBJNCJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC9C5170)
#define MJPICDBJNCJ_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0xC9C53E0)

namespace offsets {
struct MJPICDBJNCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83040u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x10u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x28u;
    static constexpr ::std::size_t kField_LEKGODGIMCH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C5110u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC9C5170u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0xC9C53E0u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJPICDBJNCJ_TypeDefinitionIndex = 83040u;
#pragma pack(push, 1)
class MJPICDBJNCJ : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x18
    ::RPG::GameCore::ChimeraBattleOverrideAttachPoint* IGHAHBNLIJA; // 0x20
    ::System::UInt32 AJLJMGEEKOJ; // 0x28
    ::System::UInt32 LEKGODGIMCH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleOverrideAttachPoint*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraBattleOverrideAttachPoint* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPICDBJNCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleOverrideAttachPoint*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPICDBJNCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC9C5170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPICDBJNCJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPICDBJNCJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0xC9C53E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPICDBJNCJ_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPICDBJNCJ_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJPICDBJNCJ) == 0x30, "MJPICDBJNCJ size mismatch");
static_assert(offsetof(MJPICDBJNCJ, KKHPFDBFKHH) == 0x10, "MJPICDBJNCJ.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(MJPICDBJNCJ, PNMFAOJNNIC) == 0x18, "MJPICDBJNCJ.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(MJPICDBJNCJ, IGHAHBNLIJA) == 0x20, "MJPICDBJNCJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MJPICDBJNCJ, AJLJMGEEKOJ) == 0x28, "MJPICDBJNCJ.AJLJMGEEKOJ offset mismatch");
static_assert(offsetof(MJPICDBJNCJ, LEKGODGIMCH) == 0x2C, "MJPICDBJNCJ.LEKGODGIMCH offset mismatch");
UNITYSDK_DIAG_POP
