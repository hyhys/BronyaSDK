#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonBattleResult.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonBattleState.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LMOMCJICPKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E918690)
#define LMOMCJICPKP_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E918630)
#define LMOMCJICPKP_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E918640)
#define LMOMCJICPKP_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E918650)
#define LMOMCJICPKP_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E918660)
#define LMOMCJICPKP_CLEPMJCGDPH_OFFSET UNITYSDK_OFFSET(0x1E918670)
#define LMOMCJICPKP_BIGLOGHPJJC_OFFSET UNITYSDK_OFFSET(0x1E918680)

namespace offsets {
struct LMOMCJICPKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45289u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IDNHBBMLNJK = 0x18u;
    static constexpr ::std::size_t kField_KMAFPPGMNPD = 0x1Cu;
    static constexpr ::std::size_t kField_NHLDCLMJGCF = 0x20u;
    static constexpr ::std::size_t kField_MPBMBNHKGAM = 0x24u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x28u;
    static constexpr ::std::size_t kField_LCCKBOOLFPI = 0x2Cu;
    static constexpr ::std::size_t kField_NAEDDPBNEGO = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerEntityRuntimeID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MCHKAAFDDBG = 0x3Cu;
    static constexpr ::std::size_t kField_LCHLDHNIILN = 0x40u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x44u;
    static constexpr ::std::size_t kField_HBGGADLAPNM = 0x48u;
    static constexpr ::std::size_t kField_PDMNFHPEBOH = 0x49u;
    static constexpr ::std::size_t kField_HOCELOEOJGI = 0x4Au;
    static constexpr ::std::size_t kField_AJNLMIKGJNA = 0x4Bu;
    static constexpr ::std::size_t kField_DFJHBFNFBHD = 0x4Cu;
    static constexpr ::std::size_t kField_CFEJJDKFBMC = 0x50u;
    static constexpr ::std::size_t kField_GLGHGHOOAIE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E918690u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRuntimeID = 0x1E918630u;
    static constexpr int kSlot_get_OwnerEntityRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntityRuntimeID = 0x1E918640u;
    static constexpr int kSlot_set_OwnerEntityRuntimeID = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E918650u;
    static constexpr int kSlot_get_Context = 6;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E918660u;
    static constexpr int kSlot_set_Context = 7;
    static constexpr ::std::uintptr_t kRva_CLEPMJCGDPH = 0x1E918670u;
    static constexpr ::std::uintptr_t kRva_BIGLOGHPJJC = 0x1E918680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMOMCJICPKP_TypeDefinitionIndex = 45289u;
#pragma pack(push, 1)
class LMOMCJICPKP : public ::Il2CppObject {
public:
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x10
    ::System::Int32 IDNHBBMLNJK; // 0x18
    ::System::UInt32 KMAFPPGMNPD; // 0x1C
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp NHLDCLMJGCF; // 0x20
    ::System::Int32 MPBMBNHKGAM; // 0x24
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult JCHFCNFHCMM; // 0x28
    ::System::Int32 LCCKBOOLFPI; // 0x2C
    ::RPG::GameCore::FixPoint NAEDDPBNEGO; // 0x30
    ::System::Int32 m_OwnerEntityRuntimeID_k_u_BackingField; // 0x38
    ::System::UInt32 MCHKAAFDDBG; // 0x3C
    ::System::UInt32 LCHLDHNIILN; // 0x40
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState MEPFOEEGBEA; // 0x44
    ::System::Boolean HBGGADLAPNM; // 0x48
    ::System::Boolean PDMNFHPEBOH; // 0x49
    ::System::Boolean HOCELOEOJGI; // 0x4A
    ::System::Boolean AJNLMIKGJNA; // 0x4B
    ::System::Int32 DFJHBFNFBHD; // 0x4C
    ::System::Single CFEJJDKFBMC; // 0x50
    ::System::Int32 GLGHGHOOAIE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E918690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E918630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntityRuntimeID"; using Fn = Fn_get_OwnerEntityRuntimeID; };
    ::System::Int32 get_OwnerEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_GET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_GET_OWNERENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OwnerEntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E918640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerEntityRuntimeID"; using Fn = Fn_set_OwnerEntityRuntimeID; };
    ::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_SET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_SET_OWNERENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntityRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E918650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContext* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::Entitas::IContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E918660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::Entitas::IContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CLEPMJCGDPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLEPMJCGDPH { static constexpr ::std::uintptr_t rva = 0x1E918670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEPMJCGDPH"; using Fn = Fn_CLEPMJCGDPH; };
    ::System::Boolean CLEPMJCGDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_CLEPMJCGDPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_CLEPMJCGDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIGLOGHPJJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIGLOGHPJJC { static constexpr ::std::uintptr_t rva = 0x1E918680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGLOGHPJJC"; using Fn = Fn_BIGLOGHPJJC; };
    ::System::Boolean BIGLOGHPJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOMCJICPKP_BIGLOGHPJJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOMCJICPKP_BIGLOGHPJJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMOMCJICPKP) == 0x58, "LMOMCJICPKP size mismatch");
static_assert(offsetof(LMOMCJICPKP, m_Context_k_u_BackingField) == 0x10, "LMOMCJICPKP.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(LMOMCJICPKP, IDNHBBMLNJK) == 0x18, "LMOMCJICPKP.IDNHBBMLNJK offset mismatch");
static_assert(offsetof(LMOMCJICPKP, KMAFPPGMNPD) == 0x1C, "LMOMCJICPKP.KMAFPPGMNPD offset mismatch");
static_assert(offsetof(LMOMCJICPKP, NHLDCLMJGCF) == 0x20, "LMOMCJICPKP.NHLDCLMJGCF offset mismatch");
static_assert(offsetof(LMOMCJICPKP, MPBMBNHKGAM) == 0x24, "LMOMCJICPKP.MPBMBNHKGAM offset mismatch");
static_assert(offsetof(LMOMCJICPKP, JCHFCNFHCMM) == 0x28, "LMOMCJICPKP.JCHFCNFHCMM offset mismatch");
static_assert(offsetof(LMOMCJICPKP, LCCKBOOLFPI) == 0x2C, "LMOMCJICPKP.LCCKBOOLFPI offset mismatch");
static_assert(offsetof(LMOMCJICPKP, NAEDDPBNEGO) == 0x30, "LMOMCJICPKP.NAEDDPBNEGO offset mismatch");
static_assert(offsetof(LMOMCJICPKP, m_OwnerEntityRuntimeID_k_u_BackingField) == 0x38, "LMOMCJICPKP.m_OwnerEntityRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(LMOMCJICPKP, MCHKAAFDDBG) == 0x3C, "LMOMCJICPKP.MCHKAAFDDBG offset mismatch");
static_assert(offsetof(LMOMCJICPKP, LCHLDHNIILN) == 0x40, "LMOMCJICPKP.LCHLDHNIILN offset mismatch");
static_assert(offsetof(LMOMCJICPKP, MEPFOEEGBEA) == 0x44, "LMOMCJICPKP.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(LMOMCJICPKP, HBGGADLAPNM) == 0x48, "LMOMCJICPKP.HBGGADLAPNM offset mismatch");
static_assert(offsetof(LMOMCJICPKP, PDMNFHPEBOH) == 0x49, "LMOMCJICPKP.PDMNFHPEBOH offset mismatch");
static_assert(offsetof(LMOMCJICPKP, HOCELOEOJGI) == 0x4A, "LMOMCJICPKP.HOCELOEOJGI offset mismatch");
static_assert(offsetof(LMOMCJICPKP, AJNLMIKGJNA) == 0x4B, "LMOMCJICPKP.AJNLMIKGJNA offset mismatch");
static_assert(offsetof(LMOMCJICPKP, DFJHBFNFBHD) == 0x4C, "LMOMCJICPKP.DFJHBFNFBHD offset mismatch");
static_assert(offsetof(LMOMCJICPKP, CFEJJDKFBMC) == 0x50, "LMOMCJICPKP.CFEJJDKFBMC offset mismatch");
static_assert(offsetof(LMOMCJICPKP, GLGHGHOOAIE) == 0x54, "LMOMCJICPKP.GLGHGHOOAIE offset mismatch");
UNITYSDK_DIAG_POP
