#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define FNGGHPAJPJP_CTOR_OFFSET UNITYSDK_OFFSET(0x172DB7C0)
#define FNGGHPAJPJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172D9D40)
#define FNGGHPAJPJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172D9D80)
#define FNGGHPAJPJP_MBLDHBIIMEI_OFFSET UNITYSDK_OFFSET(0x172D9DC0)
#define FNGGHPAJPJP_LBGLPGJNACE_OFFSET UNITYSDK_OFFSET(0x172D9E10)
#define FNGGHPAJPJP_DADLJPAHMPJ_OFFSET UNITYSDK_OFFSET(0x172DAA60)
#define FNGGHPAJPJP_NINPECINMHE_OFFSET UNITYSDK_OFFSET(0x172D9E80)
#define FNGGHPAJPJP_KMHKBJJJENF_OFFSET UNITYSDK_OFFSET(0x172DAB40)
#define FNGGHPAJPJP_FJMNOAFHBIK_OFFSET UNITYSDK_OFFSET(0x172DAF40)
#define FNGGHPAJPJP_LHDJEKJFADL_OFFSET UNITYSDK_OFFSET(0x172DB340)
#define FNGGHPAJPJP_NBHIFIPIGDC_OFFSET UNITYSDK_OFFSET(0x172DB3A0)
#define FNGGHPAJPJP_IDNNMILIDLN_OFFSET UNITYSDK_OFFSET(0x172DB730)
#define FNGGHPAJPJP_REPLACE_B_6_0_OFFSET UNITYSDK_OFFSET(0x172DB7F0)
#define FNGGHPAJPJP_KEEP_B_7_0_OFFSET UNITYSDK_OFFSET(0x172DB910)

namespace offsets {
struct FNGGHPAJPJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78880u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKKLDFPBIMG = 0x10u;
    static constexpr ::std::size_t kField_PLOPDBFPPJH = 0x18u;
    static constexpr ::std::size_t kField_MLPODLMJAHB = 0x20u;
    static constexpr ::std::size_t kField_PBOGOJNMBPP = 0x38u;
    static constexpr ::std::size_t kField_MDLHDGFDEBM = 0x40u;
    static constexpr ::std::size_t kField_OMMLIKIKGDF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DB7C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172D9D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172D9D80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MBLDHBIIMEI = 0x172D9DC0u;
    static constexpr ::std::uintptr_t kRva_LBGLPGJNACE = 0x172D9E10u;
    static constexpr ::std::uintptr_t kRva_DADLJPAHMPJ = 0x172DAA60u;
    static constexpr ::std::uintptr_t kRva_NINPECINMHE = 0x172D9E80u;
    static constexpr ::std::uintptr_t kRva_KMHKBJJJENF = 0x172DAB40u;
    static constexpr ::std::uintptr_t kRva_FJMNOAFHBIK = 0x172DAF40u;
    static constexpr ::std::uintptr_t kRva_LHDJEKJFADL = 0x172DB340u;
    static constexpr ::std::uintptr_t kRva_NBHIFIPIGDC = 0x172DB3A0u;
    static constexpr ::std::uintptr_t kRva_IDNNMILIDLN = 0x172DB730u;
    static constexpr ::std::uintptr_t kRva_u_u_Replace_b_u_6_0 = 0x172DB7F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Keep_b_u_7_0 = 0x172DB910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGGHPAJPJP_TypeDefinitionIndex = 78880u;
#pragma pack(push, 1)
class FNGGHPAJPJP : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* BKKLDFPBIMG; // 0x10
    ::LPBFHBIINHC* PLOPDBFPPJH; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal MLPODLMJAHB; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* PBOGOJNMBPP; // 0x38
    ::LPBFHBIINHC* MDLHDGFDEBM; // 0x40
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal OMMLIKIKGDF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172D9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172D9D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MBLDHBIIMEI = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*);
    struct Hook_MBLDHBIIMEI { static constexpr ::std::uintptr_t rva = 0x172D9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLDHBIIMEI"; using Fn = Fn_MBLDHBIIMEI; };
    ::System::Void MBLDHBIIMEI(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_MBLDHBIIMEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_MBLDHBIIMEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBGLPGJNACE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBGLPGJNACE { static constexpr ::std::uintptr_t rva = 0x172D9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGLPGJNACE"; using Fn = Fn_LBGLPGJNACE; };
    ::System::Void LBGLPGJNACE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_LBGLPGJNACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_LBGLPGJNACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADLJPAHMPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DADLJPAHMPJ { static constexpr ::std::uintptr_t rva = 0x172DAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADLJPAHMPJ"; using Fn = Fn_DADLJPAHMPJ; };
    ::System::Void DADLJPAHMPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_DADLJPAHMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_DADLJPAHMPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NINPECINMHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NINPECINMHE { static constexpr ::std::uintptr_t rva = 0x172D9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINPECINMHE"; using Fn = Fn_NINPECINMHE; };
    ::System::Void NINPECINMHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_NINPECINMHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_NINPECINMHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMHKBJJJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMHKBJJJENF { static constexpr ::std::uintptr_t rva = 0x172DAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHKBJJJENF"; using Fn = Fn_KMHKBJJJENF; };
    ::System::Void KMHKBJJJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_KMHKBJJJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_KMHKBJJJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMNOAFHBIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMNOAFHBIK { static constexpr ::std::uintptr_t rva = 0x172DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMNOAFHBIK"; using Fn = Fn_FJMNOAFHBIK; };
    ::System::Void FJMNOAFHBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_FJMNOAFHBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_FJMNOAFHBIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHDJEKJFADL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHDJEKJFADL { static constexpr ::std::uintptr_t rva = 0x172DB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDJEKJFADL"; using Fn = Fn_LHDJEKJFADL; };
    ::System::Void LHDJEKJFADL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_LHDJEKJFADL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_LHDJEKJFADL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHIFIPIGDC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBHIFIPIGDC { static constexpr ::std::uintptr_t rva = 0x172DB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHIFIPIGDC"; using Fn = Fn_NBHIFIPIGDC; };
    ::System::Void NBHIFIPIGDC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_NBHIFIPIGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_NBHIFIPIGDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDNNMILIDLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDNNMILIDLN { static constexpr ::std::uintptr_t rva = 0x172DB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNNMILIDLN"; using Fn = Fn_IDNNMILIDLN; };
    ::System::Void IDNNMILIDLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_IDNNMILIDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_IDNNMILIDLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Replace_b_u_6_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Replace_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x172DB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Replace>b__6_0"; using Fn = Fn_u_u_Replace_b_u_6_0; };
    ::System::Void u_u_Replace_b_u_6_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_REPLACE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_REPLACE_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Keep_b_u_7_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Keep_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x172DB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Keep>b__7_0"; using Fn = Fn_u_u_Keep_b_u_7_0; };
    ::System::Void u_u_Keep_b_u_7_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGGHPAJPJP_KEEP_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGGHPAJPJP_KEEP_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNGGHPAJPJP) == 0x60, "FNGGHPAJPJP size mismatch");
static_assert(offsetof(FNGGHPAJPJP, BKKLDFPBIMG) == 0x10, "FNGGHPAJPJP.BKKLDFPBIMG offset mismatch");
static_assert(offsetof(FNGGHPAJPJP, PLOPDBFPPJH) == 0x18, "FNGGHPAJPJP.PLOPDBFPPJH offset mismatch");
static_assert(offsetof(FNGGHPAJPJP, MLPODLMJAHB) == 0x20, "FNGGHPAJPJP.MLPODLMJAHB offset mismatch");
static_assert(offsetof(FNGGHPAJPJP, PBOGOJNMBPP) == 0x38, "FNGGHPAJPJP.PBOGOJNMBPP offset mismatch");
static_assert(offsetof(FNGGHPAJPJP, MDLHDGFDEBM) == 0x40, "FNGGHPAJPJP.MDLHDGFDEBM offset mismatch");
static_assert(offsetof(FNGGHPAJPJP, OMMLIKIKGDF) == 0x48, "FNGGHPAJPJP.OMMLIKIKGDF offset mismatch");
UNITYSDK_DIAG_POP
