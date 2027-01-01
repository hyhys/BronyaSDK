#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLIMKMCHHPG_CTOR_OFFSET UNITYSDK_OFFSET(0x11677190)
#define DLIMKMCHHPG_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0x116771D0)
#define DLIMKMCHHPG_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x11677210)

namespace offsets {
struct DLIMKMCHHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83058u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x20u;
    static constexpr ::std::size_t kField_NCBAPGKFFJA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11677190u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0x116771D0u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x11677210u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLIMKMCHHPG_TypeDefinitionIndex = 83058u;
#pragma pack(push, 1)
class DLIMKMCHHPG : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraShowJumpText* IGHAHBNLIJA; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::System::UInt32 AJLJMGEEKOJ; // 0x20
    ::System::UInt32 NCBAPGKFFJA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraShowJumpText*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11677190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraShowJumpText* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLIMKMCHHPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraShowJumpText*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLIMKMCHHPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0x116771D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLIMKMCHHPG_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLIMKMCHHPG_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x11677210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLIMKMCHHPG_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLIMKMCHHPG_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLIMKMCHHPG) == 0x28, "DLIMKMCHHPG size mismatch");
static_assert(offsetof(DLIMKMCHHPG, IGHAHBNLIJA) == 0x10, "DLIMKMCHHPG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DLIMKMCHHPG, KKHPFDBFKHH) == 0x18, "DLIMKMCHHPG.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(DLIMKMCHHPG, AJLJMGEEKOJ) == 0x20, "DLIMKMCHHPG.AJLJMGEEKOJ offset mismatch");
static_assert(offsetof(DLIMKMCHHPG, NCBAPGKFFJA) == 0x24, "DLIMKMCHHPG.NCBAPGKFFJA offset mismatch");
UNITYSDK_DIAG_POP
