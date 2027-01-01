#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFIGLFDEMCK_CTOR_OFFSET UNITYSDK_OFFSET(0x17189920)
#define FFIGLFDEMCK_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0x17189970)
#define FFIGLFDEMCK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x171899B0)
#define FFIGLFDEMCK_GGLEGADMNAH_OFFSET UNITYSDK_OFFSET(0x17189C60)
#define FFIGLFDEMCK_MLIKMCHDMEN_OFFSET UNITYSDK_OFFSET(0x1718A110)
#define FFIGLFDEMCK_DJOCMIMGDJM_OFFSET UNITYSDK_OFFSET(0x17189F20)

namespace offsets {
struct FFIGLFDEMCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83056u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x18u;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x20u;
    static constexpr ::std::size_t kField_AJLJMGEEKOJ = 0x28u;
    static constexpr ::std::size_t kField_NCBAPGKFFJA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17189920u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0x17189970u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x171899B0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_GGLEGADMNAH = 0x17189C60u;
    static constexpr ::std::uintptr_t kRva_MLIKMCHDMEN = 0x1718A110u;
    static constexpr ::std::uintptr_t kRva_DJOCMIMGDJM = 0x17189F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIGLFDEMCK_TypeDefinitionIndex = 83056u;
#pragma pack(push, 1)
class FFIGLFDEMCK : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraSetAnimatorParam* IGHAHBNLIJA; // 0x10
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* PNMFAOJNNIC; // 0x20
    ::System::UInt32 AJLJMGEEKOJ; // 0x28
    ::System::UInt32 NCBAPGKFFJA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraSetAnimatorParam*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17189920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraSetAnimatorParam* a1, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraSetAnimatorParam*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0x17189970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x171899B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGLEGADMNAH = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GGLEGADMNAH { static constexpr ::std::uintptr_t rva = 0x17189C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGLEGADMNAH"; using Fn = Fn_GGLEGADMNAH; };
    ::System::Void GGLEGADMNAH(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_GGLEGADMNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_GGLEGADMNAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLIKMCHDMEN = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_MLIKMCHDMEN { static constexpr ::std::uintptr_t rva = 0x1718A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIKMCHDMEN"; using Fn = Fn_MLIKMCHDMEN; };
    ::System::Void MLIKMCHDMEN(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_MLIKMCHDMEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_MLIKMCHDMEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJOCMIMGDJM = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_DJOCMIMGDJM { static constexpr ::std::uintptr_t rva = 0x17189F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOCMIMGDJM"; using Fn = Fn_DJOCMIMGDJM; };
    ::System::Void DJOCMIMGDJM(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIGLFDEMCK_DJOCMIMGDJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIGLFDEMCK_DJOCMIMGDJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIGLFDEMCK) == 0x30, "FFIGLFDEMCK size mismatch");
static_assert(offsetof(FFIGLFDEMCK, IGHAHBNLIJA) == 0x10, "FFIGLFDEMCK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FFIGLFDEMCK, KKHPFDBFKHH) == 0x18, "FFIGLFDEMCK.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(FFIGLFDEMCK, PNMFAOJNNIC) == 0x20, "FFIGLFDEMCK.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(FFIGLFDEMCK, AJLJMGEEKOJ) == 0x28, "FFIGLFDEMCK.AJLJMGEEKOJ offset mismatch");
static_assert(offsetof(FFIGLFDEMCK, NCBAPGKFFJA) == 0x2C, "FFIGLFDEMCK.NCBAPGKFFJA offset mismatch");
UNITYSDK_DIAG_POP
