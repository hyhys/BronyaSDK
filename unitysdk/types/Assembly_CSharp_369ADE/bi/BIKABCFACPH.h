#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIKABCFACPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5589A0)
#define BIKABCFACPH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC5589E0)
#define BIKABCFACPH_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0xC558C00)

namespace offsets {
struct BIKABCFACPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83048u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5589A0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC5589E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0xC558C00u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIKABCFACPH_TypeDefinitionIndex = 83048u;
#pragma pack(push, 1)
class BIKABCFACPH : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x10
    ::RPG::GameCore::ChimeraBattleShowNPCLeave* IGHAHBNLIJA; // 0x18
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleShowNPCLeave*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5589A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraBattleShowNPCLeave* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKABCFACPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleShowNPCLeave*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKABCFACPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC5589E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKABCFACPH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKABCFACPH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0xC558C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIKABCFACPH_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIKABCFACPH_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIKABCFACPH) == 0x28, "BIKABCFACPH size mismatch");
static_assert(offsetof(BIKABCFACPH, PNMFAOJNNIC) == 0x10, "BIKABCFACPH.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(BIKABCFACPH, IGHAHBNLIJA) == 0x18, "BIKABCFACPH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BIKABCFACPH, KKHPFDBFKHH) == 0x20, "BIKABCFACPH.KKHPFDBFKHH offset mismatch");
UNITYSDK_DIAG_POP
