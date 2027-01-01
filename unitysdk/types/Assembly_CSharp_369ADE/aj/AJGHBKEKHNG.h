#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJGHBKEKHNG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A515A0)
#define AJGHBKEKHNG_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0x12A515E0)
#define AJGHBKEKHNG_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x12A51620)

namespace offsets {
struct AJGHBKEKHNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A515A0u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0x12A515E0u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x12A51620u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJGHBKEKHNG_TypeDefinitionIndex = 83062u;
#pragma pack(push, 1)
class AJGHBKEKHNG : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraWorkLeave* IGHAHBNLIJA; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraWorkLeave*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraWorkLeave* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGHBKEKHNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraWorkLeave*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGHBKEKHNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0x12A515E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGHBKEKHNG_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGHBKEKHNG_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x12A51620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGHBKEKHNG_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGHBKEKHNG_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJGHBKEKHNG) == 0x28, "AJGHBKEKHNG size mismatch");
static_assert(offsetof(AJGHBKEKHNG, IGHAHBNLIJA) == 0x10, "AJGHBKEKHNG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AJGHBKEKHNG, KKHPFDBFKHH) == 0x18, "AJGHBKEKHNG.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(AJGHBKEKHNG, PNMFAOJNNIC) == 0x20, "AJGHBKEKHNG.PNMFAOJNNIC offset mismatch");
UNITYSDK_DIAG_POP
