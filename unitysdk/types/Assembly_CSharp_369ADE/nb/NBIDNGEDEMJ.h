#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEKCCAGBHKK.h"

#define NBIDNGEDEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2DB90)
#define NBIDNGEDEMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB2DEF0)
#define NBIDNGEDEMJ_TICK_OFFSET UNITYSDK_OFFSET(0xCB2E1B0)
#define NBIDNGEDEMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB2F670)
#define NBIDNGEDEMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB2F920)
#define NBIDNGEDEMJ_LBPGPPICLLE_OFFSET UNITYSDK_OFFSET(0xCB2F340)

namespace offsets {
struct NBIDNGEDEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60270u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x40u;
    static constexpr ::std::size_t kField_JDFHJIINFBC = 0x48u;
    static constexpr ::std::size_t kField_NNCDBFCODDD = 0x50u;
    static constexpr ::std::size_t kField_OONGJCPODEA = 0x58u;
    static constexpr ::std::size_t kField_GCDGJEKALDC = 0x60u;
    static constexpr ::std::size_t kField_OBNCKAFDFHI = 0x68u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x70u;
    static constexpr ::std::size_t kField_IKMJKKALGLL = 0x78u;
    static constexpr ::std::size_t kField_NBLDJLCLFOG = 0x80u;
    static constexpr ::std::size_t kField_LAMENOCGAAH = 0x88u;
    static constexpr ::std::size_t kField_OMJCOBGEIEP = 0x90u;
    static constexpr ::std::size_t kField_FHABNNPBEIO = 0x98u;
    static constexpr ::std::size_t kField_OCLEOFMMDBB = 0xA0u;
    static constexpr ::std::size_t kField_DAIJFALCHGO = 0xA8u;
    static constexpr ::std::size_t kField_OMICMGNDHCF = 0xACu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0xB0u;
    static constexpr ::std::size_t kField_GCCLLGPDKJM = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2DB90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB2DEF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB2E1B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB2F670u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB2F920u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LBPGPPICLLE = 0xCB2F340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIDNGEDEMJ_TypeDefinitionIndex = 60270u;
#pragma pack(push, 1)
class NBIDNGEDEMJ : public ::JEKCCAGBHKK {
public:
    ::RPG::GameCore::AdventureLoopAttackDetect* IGHAHBNLIJA; // 0x40
    ::Il2CppList<::RPG::GameCore::GameEntity*>* JDFHJIINFBC; // 0x48
    ::Il2CppList<::System::UInt32>* NNCDBFCODDD; // 0x50
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OONGJCPODEA; // 0x58
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GCDGJEKALDC; // 0x60
    ::RPG::GameCore::GameEntity* OBNCKAFDFHI; // 0x68
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x70
    ::Il2CppList<::RPG::GameCore::GameEntity*>* IKMJKKALGLL; // 0x78
    ::Il2CppList<::System::UInt32>* NBLDJLCLFOG; // 0x80
    ::Il2CppList<::System::UInt32>* LAMENOCGAAH; // 0x88
    ::Il2CppList<::System::UInt32>* OMJCOBGEIEP; // 0x90
    ::KFELGAIGHAP* FHABNNPBEIO; // 0x98
    ::Il2CppList<::JPIIIECCHEE>* OCLEOFMMDBB; // 0xA0
    ::System::Single DAIJFALCHGO; // 0xA8
    ::System::Single OMICMGNDHCF; // 0xAC
    ::System::Single HBDJCFFDGDD; // 0xB0
    ::System::Single GCCLLGPDKJM; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureLoopAttackDetect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureLoopAttackDetect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureLoopAttackDetect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB2DEF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB2E1B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB2F670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB2F920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LBPGPPICLLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBPGPPICLLE { static constexpr ::std::uintptr_t rva = 0xCB2F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPGPPICLLE"; using Fn = Fn_LBPGPPICLLE; };
    ::System::Void LBPGPPICLLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIDNGEDEMJ_LBPGPPICLLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIDNGEDEMJ_LBPGPPICLLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIDNGEDEMJ) == 0xB8, "NBIDNGEDEMJ size mismatch");
static_assert(offsetof(NBIDNGEDEMJ, IGHAHBNLIJA) == 0x40, "NBIDNGEDEMJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, JDFHJIINFBC) == 0x48, "NBIDNGEDEMJ.JDFHJIINFBC offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, NNCDBFCODDD) == 0x50, "NBIDNGEDEMJ.NNCDBFCODDD offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, OONGJCPODEA) == 0x58, "NBIDNGEDEMJ.OONGJCPODEA offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, GCDGJEKALDC) == 0x60, "NBIDNGEDEMJ.GCDGJEKALDC offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, OBNCKAFDFHI) == 0x68, "NBIDNGEDEMJ.OBNCKAFDFHI offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, DDDNLILNMKA) == 0x70, "NBIDNGEDEMJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, IKMJKKALGLL) == 0x78, "NBIDNGEDEMJ.IKMJKKALGLL offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, NBLDJLCLFOG) == 0x80, "NBIDNGEDEMJ.NBLDJLCLFOG offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, LAMENOCGAAH) == 0x88, "NBIDNGEDEMJ.LAMENOCGAAH offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, OMJCOBGEIEP) == 0x90, "NBIDNGEDEMJ.OMJCOBGEIEP offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, FHABNNPBEIO) == 0x98, "NBIDNGEDEMJ.FHABNNPBEIO offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, OCLEOFMMDBB) == 0xA0, "NBIDNGEDEMJ.OCLEOFMMDBB offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, DAIJFALCHGO) == 0xA8, "NBIDNGEDEMJ.DAIJFALCHGO offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, OMICMGNDHCF) == 0xAC, "NBIDNGEDEMJ.OMICMGNDHCF offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, HBDJCFFDGDD) == 0xB0, "NBIDNGEDEMJ.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NBIDNGEDEMJ, GCCLLGPDKJM) == 0xB4, "NBIDNGEDEMJ.GCCLLGPDKJM offset mismatch");
UNITYSDK_DIAG_POP
