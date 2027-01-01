#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FPAFPKDJHFG_CTOR_OFFSET UNITYSDK_OFFSET(0x173352B0)
#define FPAFPKDJHFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173354A0)
#define FPAFPKDJHFG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17335890)
#define FPAFPKDJHFG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17335DC0)
#define FPAFPKDJHFG_TICK_OFFSET UNITYSDK_OFFSET(0x17335F60)
#define FPAFPKDJHFG_FILCNPDBNPN_OFFSET UNITYSDK_OFFSET(0x17335FC0)
#define FPAFPKDJHFG_BDCKHPKNKBB_OFFSET UNITYSDK_OFFSET(0x173363B0)
#define FPAFPKDJHFG_MJEMGDNOIIC_OFFSET UNITYSDK_OFFSET(0x17335730)
#define FPAFPKDJHFG_FMILHDJBGDA_OFFSET UNITYSDK_OFFSET(0x17335A50)
#define FPAFPKDJHFG_JIDAHEFEKLP_OFFSET UNITYSDK_OFFSET(0x173362B0)

namespace offsets {
struct FPAFPKDJHFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55242u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGEJPBBNOKH = 0x18u;
    static constexpr ::std::size_t kField_NEFDDGCPFFG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DINAOFBDLPI = 0x38u;
    static constexpr ::std::size_t kField_CDCGFIMJAKF = 0x40u;
    static constexpr ::std::size_t kField_ECKCNGMMKBL = 0x48u;
    static constexpr ::std::size_t kField_OMMDCOPCDKE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173352B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173354A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17335890u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17335DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17335F60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FILCNPDBNPN = 0x17335FC0u;
    static constexpr ::std::uintptr_t kRva_BDCKHPKNKBB = 0x173363B0u;
    static constexpr ::std::uintptr_t kRva_MJEMGDNOIIC = 0x17335730u;
    static constexpr ::std::uintptr_t kRva_FMILHDJBGDA = 0x17335A50u;
    static constexpr ::std::uintptr_t kRva_JIDAHEFEKLP = 0x173362B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPAFPKDJHFG_TypeDefinitionIndex = 55242u;
#pragma pack(push, 1)
class FPAFPKDJHFG : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* EGEJPBBNOKH; // 0x18
    ::EDHPIGIAOLE* NEFDDGCPFFG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::ListenStepOnTarget* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* DINAOFBDLPI; // 0x38
    ::KFELGAIGHAP* CDCGFIMJAKF; // 0x40
    ::KFELGAIGHAP* ECKCNGMMKBL; // 0x48
    ::System::Boolean OMMDCOPCDKE; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ListenStepOnTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ListenStepOnTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ListenStepOnTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173354A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17335890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17335DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17335F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FILCNPDBNPN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FILCNPDBNPN { static constexpr ::std::uintptr_t rva = 0x17335FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILCNPDBNPN"; using Fn = Fn_FILCNPDBNPN; };
    ::System::Void FILCNPDBNPN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_FILCNPDBNPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_FILCNPDBNPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDCKHPKNKBB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BDCKHPKNKBB { static constexpr ::std::uintptr_t rva = 0x173363B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCKHPKNKBB"; using Fn = Fn_BDCKHPKNKBB; };
    ::System::Void BDCKHPKNKBB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_BDCKHPKNKBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_BDCKHPKNKBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJEMGDNOIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJEMGDNOIIC { static constexpr ::std::uintptr_t rva = 0x17335730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEMGDNOIIC"; using Fn = Fn_MJEMGDNOIIC; };
    ::System::Void MJEMGDNOIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_MJEMGDNOIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_MJEMGDNOIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMILHDJBGDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMILHDJBGDA { static constexpr ::std::uintptr_t rva = 0x17335A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMILHDJBGDA"; using Fn = Fn_FMILHDJBGDA; };
    ::System::Void FMILHDJBGDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_FMILHDJBGDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_FMILHDJBGDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIDAHEFEKLP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JIDAHEFEKLP { static constexpr ::std::uintptr_t rva = 0x173362B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDAHEFEKLP"; using Fn = Fn_JIDAHEFEKLP; };
    ::System::Boolean JIDAHEFEKLP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPAFPKDJHFG_JIDAHEFEKLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPAFPKDJHFG_JIDAHEFEKLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPAFPKDJHFG) == 0x58, "FPAFPKDJHFG size mismatch");
static_assert(offsetof(FPAFPKDJHFG, EGEJPBBNOKH) == 0x18, "FPAFPKDJHFG.EGEJPBBNOKH offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, NEFDDGCPFFG) == 0x20, "FPAFPKDJHFG.NEFDDGCPFFG offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, DDDNLILNMKA) == 0x28, "FPAFPKDJHFG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, OFKGLJOAMLD) == 0x30, "FPAFPKDJHFG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, DINAOFBDLPI) == 0x38, "FPAFPKDJHFG.DINAOFBDLPI offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, CDCGFIMJAKF) == 0x40, "FPAFPKDJHFG.CDCGFIMJAKF offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, ECKCNGMMKBL) == 0x48, "FPAFPKDJHFG.ECKCNGMMKBL offset mismatch");
static_assert(offsetof(FPAFPKDJHFG, OMMDCOPCDKE) == 0x50, "FPAFPKDJHFG.OMMDCOPCDKE offset mismatch");
UNITYSDK_DIAG_POP
