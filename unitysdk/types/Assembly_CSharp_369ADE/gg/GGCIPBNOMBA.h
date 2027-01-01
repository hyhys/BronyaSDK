#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGCIPBNOMBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1748E2E0)
#define GGCIPBNOMBA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1748E360)
#define GGCIPBNOMBA_LONNFPKGNCN_OFFSET UNITYSDK_OFFSET(0x1748EA50)
#define GGCIPBNOMBA_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0x1748EB80)

namespace offsets {
struct GGCIPBNOMBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83043u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECJADDMLLPJ = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x28u;
    static constexpr ::std::size_t kField_MEFAHAJDKKJ = 0x30u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x34u;
    static constexpr ::std::size_t kField_IDCDJCNHDHC = 0x38u;
    static constexpr ::std::size_t kField_LEKGODGIMCH = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748E2E0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1748E360u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_LONNFPKGNCN = 0x1748EA50u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0x1748EB80u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGCIPBNOMBA_TypeDefinitionIndex = 83043u;
#pragma pack(push, 1)
class GGCIPBNOMBA : public ::Il2CppObject {
public:
    ::Il2CppObject* ECJADDMLLPJ; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::RPG::GameCore::ChimeraBattleRunOut* IGHAHBNLIJA; // 0x20
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x28
    ::System::UInt32 MEFAHAJDKKJ; // 0x30
    ::System::UInt32 AJLJMGEEKOJ; // 0x34
    ::System::UInt32 IDCDJCNHDHC; // 0x38
    ::System::UInt32 LEKGODGIMCH; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraBattleRunOut* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGCIPBNOMBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleRunOut*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGCIPBNOMBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1748E360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGCIPBNOMBA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGCIPBNOMBA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LONNFPKGNCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LONNFPKGNCN { static constexpr ::std::uintptr_t rva = 0x1748EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LONNFPKGNCN"; using Fn = Fn_LONNFPKGNCN; };
    ::System::Void LONNFPKGNCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGCIPBNOMBA_LONNFPKGNCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGCIPBNOMBA_LONNFPKGNCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0x1748EB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGCIPBNOMBA_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGCIPBNOMBA_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGCIPBNOMBA) == 0x40, "GGCIPBNOMBA size mismatch");
static_assert(offsetof(GGCIPBNOMBA, ECJADDMLLPJ) == 0x10, "GGCIPBNOMBA.ECJADDMLLPJ offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, KKHPFDBFKHH) == 0x18, "GGCIPBNOMBA.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, IGHAHBNLIJA) == 0x20, "GGCIPBNOMBA.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, PNMFAOJNNIC) == 0x28, "GGCIPBNOMBA.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, MEFAHAJDKKJ) == 0x30, "GGCIPBNOMBA.MEFAHAJDKKJ offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, AJLJMGEEKOJ) == 0x34, "GGCIPBNOMBA.AJLJMGEEKOJ offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, IDCDJCNHDHC) == 0x38, "GGCIPBNOMBA.IDCDJCNHDHC offset mismatch");
static_assert(offsetof(GGCIPBNOMBA, LEKGODGIMCH) == 0x3C, "GGCIPBNOMBA.LEKGODGIMCH offset mismatch");
UNITYSDK_DIAG_POP
