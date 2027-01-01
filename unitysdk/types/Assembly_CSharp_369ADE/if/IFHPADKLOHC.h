#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFHPADKLOHC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A13200)
#define IFHPADKLOHC_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0x17A13250)
#define IFHPADKLOHC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17A13290)

namespace offsets {
struct IFHPADKLOHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83055u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x20u;
    static constexpr ::std::size_t kField_NCBAPGKFFJA = 0x28u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A13200u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0x17A13250u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17A13290u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFHPADKLOHC_TypeDefinitionIndex = 83055u;
#pragma pack(push, 1)
class IFHPADKLOHC : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraPostSoundEvent* IGHAHBNLIJA; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x20
    ::System::UInt32 NCBAPGKFFJA; // 0x28
    ::System::UInt32 AJLJMGEEKOJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraPostSoundEvent*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A13200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraPostSoundEvent* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHPADKLOHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraPostSoundEvent*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHPADKLOHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0x17A13250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHPADKLOHC_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHPADKLOHC_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17A13290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFHPADKLOHC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFHPADKLOHC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFHPADKLOHC) == 0x30, "IFHPADKLOHC size mismatch");
static_assert(offsetof(IFHPADKLOHC, IGHAHBNLIJA) == 0x10, "IFHPADKLOHC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IFHPADKLOHC, KKHPFDBFKHH) == 0x18, "IFHPADKLOHC.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(IFHPADKLOHC, PNMFAOJNNIC) == 0x20, "IFHPADKLOHC.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(IFHPADKLOHC, NCBAPGKFFJA) == 0x28, "IFHPADKLOHC.NCBAPGKFFJA offset mismatch");
static_assert(offsetof(IFHPADKLOHC, AJLJMGEEKOJ) == 0x2C, "IFHPADKLOHC.AJLJMGEEKOJ offset mismatch");
UNITYSDK_DIAG_POP
