#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOACPLIFJOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA70400)
#define MOACPLIFJOO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCA70420)
#define MOACPLIFJOO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA708A0)
#define MOACPLIFJOO_LBHKNBAJOLN_OFFSET UNITYSDK_OFFSET(0xCA70540)
#define MOACPLIFJOO_MPJPCAIBJHP_OFFSET UNITYSDK_OFFSET(0xCA70AC0)
#define MOACPLIFJOO_GLBACNCPHHF_OFFSET UNITYSDK_OFFSET(0xCA70F20)
#define MOACPLIFJOO_KBGKKEJOPHC_OFFSET UNITYSDK_OFFSET(0xCA70B30)
#define MOACPLIFJOO_DGGHIAFCMHD_OFFSET UNITYSDK_OFFSET(0xCA71130)
#define MOACPLIFJOO_NPJMBJCDDOB_OFFSET UNITYSDK_OFFSET(0xCA711A0)
#define MOACPLIFJOO_HDMEGPOCJFH_OFFSET UNITYSDK_OFFSET(0xCA71610)
#define MOACPLIFJOO_TICKGAME_B_6_0_OFFSET UNITYSDK_OFFSET(0xCA71670)

namespace offsets {
struct MOACPLIFJOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_IHAKEHFIHPA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGONLBHEHDI = 0x28u;
    static constexpr ::std::size_t kField_PJNOEDLBNOH = 0x2Cu;
    static constexpr ::std::size_t kField_POHEELFNCOM = 0x30u;
    static constexpr ::std::size_t kField_OGCMGFEJEAJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA70400u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xCA70420u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCA708A0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_LBHKNBAJOLN = 0xCA70540u;
    static constexpr ::std::uintptr_t kRva_MPJPCAIBJHP = 0xCA70AC0u;
    static constexpr ::std::uintptr_t kRva_GLBACNCPHHF = 0xCA70F20u;
    static constexpr ::std::uintptr_t kRva_KBGKKEJOPHC = 0xCA70B30u;
    static constexpr ::std::uintptr_t kRva_DGGHIAFCMHD = 0xCA71130u;
    static constexpr ::std::uintptr_t kRva_NPJMBJCDDOB = 0xCA711A0u;
    static constexpr ::std::uintptr_t kRva_HDMEGPOCJFH = 0xCA71610u;
    static constexpr ::std::uintptr_t kRva_u_u_TickGame_b_u_6_0 = 0xCA71670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOACPLIFJOO_TypeDefinitionIndex = 80849u;
#pragma pack(push, 1)
class MOACPLIFJOO : public ::Il2CppObject {
public:
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x10
    ::RPG::GameCore::ElfFeverSkillLevelConfig* IHAKEHFIHPA; // 0x18
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x20
    ::System::Int32 IGONLBHEHDI; // 0x28
    ::System::Single PJNOEDLBNOH; // 0x2C
    ::System::Boolean POHEELFNCOM; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single OGCMGFEJEAJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA70400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xCA70420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCA708A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LBHKNBAJOLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBHKNBAJOLN { static constexpr ::std::uintptr_t rva = 0xCA70540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHKNBAJOLN"; using Fn = Fn_LBHKNBAJOLN; };
    ::System::Void LBHKNBAJOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_LBHKNBAJOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_LBHKNBAJOLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPJPCAIBJHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MPJPCAIBJHP { static constexpr ::std::uintptr_t rva = 0xCA70AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJPCAIBJHP"; using Fn = Fn_MPJPCAIBJHP; };
    ::System::Void MPJPCAIBJHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_MPJPCAIBJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_MPJPCAIBJHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLBACNCPHHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLBACNCPHHF { static constexpr ::std::uintptr_t rva = 0xCA70F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBACNCPHHF"; using Fn = Fn_GLBACNCPHHF; };
    ::System::Void GLBACNCPHHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_GLBACNCPHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_GLBACNCPHHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGKKEJOPHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBGKKEJOPHC { static constexpr ::std::uintptr_t rva = 0xCA70B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGKKEJOPHC"; using Fn = Fn_KBGKKEJOPHC; };
    ::System::Void KBGKKEJOPHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_KBGKKEJOPHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_KBGKKEJOPHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGGHIAFCMHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGGHIAFCMHD { static constexpr ::std::uintptr_t rva = 0xCA71130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGHIAFCMHD"; using Fn = Fn_DGGHIAFCMHD; };
    ::System::Void DGGHIAFCMHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_DGGHIAFCMHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_DGGHIAFCMHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJMBJCDDOB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPJMBJCDDOB { static constexpr ::std::uintptr_t rva = 0xCA711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJMBJCDDOB"; using Fn = Fn_NPJMBJCDDOB; };
    ::System::Void NPJMBJCDDOB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_NPJMBJCDDOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_NPJMBJCDDOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDMEGPOCJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDMEGPOCJFH { static constexpr ::std::uintptr_t rva = 0xCA71610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMEGPOCJFH"; using Fn = Fn_HDMEGPOCJFH; };
    ::System::Void HDMEGPOCJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_HDMEGPOCJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_HDMEGPOCJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TickGame_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TickGame_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xCA71670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TickGame>b__6_0"; using Fn = Fn_u_u_TickGame_b_u_6_0; };
    ::System::Void u_u_TickGame_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOACPLIFJOO_TICKGAME_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOACPLIFJOO_TICKGAME_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOACPLIFJOO) == 0x38, "MOACPLIFJOO size mismatch");
static_assert(offsetof(MOACPLIFJOO, PDENFEFCAGN) == 0x10, "MOACPLIFJOO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MOACPLIFJOO, IHAKEHFIHPA) == 0x18, "MOACPLIFJOO.IHAKEHFIHPA offset mismatch");
static_assert(offsetof(MOACPLIFJOO, EEFMDEHLLFI) == 0x20, "MOACPLIFJOO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MOACPLIFJOO, IGONLBHEHDI) == 0x28, "MOACPLIFJOO.IGONLBHEHDI offset mismatch");
static_assert(offsetof(MOACPLIFJOO, PJNOEDLBNOH) == 0x2C, "MOACPLIFJOO.PJNOEDLBNOH offset mismatch");
static_assert(offsetof(MOACPLIFJOO, POHEELFNCOM) == 0x30, "MOACPLIFJOO.POHEELFNCOM offset mismatch");
static_assert(offsetof(MOACPLIFJOO, OGCMGFEJEAJ) == 0x34, "MOACPLIFJOO.OGCMGFEJEAJ offset mismatch");
UNITYSDK_DIAG_POP
