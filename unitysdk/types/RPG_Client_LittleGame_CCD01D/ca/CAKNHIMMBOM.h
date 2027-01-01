#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/vi/ViewMomentType.h"

#define CAKNHIMMBOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA30150)
#define CAKNHIMMBOM_ONPDAALFIIH_OFFSET UNITYSDK_OFFSET(0x1EA2FD30)
#define CAKNHIMMBOM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA2FD80)
#define CAKNHIMMBOM_KNAFMPJOMIJ_OFFSET UNITYSDK_OFFSET(0x1EA2FE70)
#define CAKNHIMMBOM_NKKONJDMHLA_OFFSET UNITYSDK_OFFSET(0x1EA2FF00)
#define CAKNHIMMBOM_ONIMOHLBCHA_OFFSET UNITYSDK_OFFSET(0x1EA2FF70)
#define CAKNHIMMBOM_ALCCOMJDPIA_OFFSET UNITYSDK_OFFSET(0x1EA2FFD0)
#define CAKNHIMMBOM_GLDKILGEFBH_OFFSET UNITYSDK_OFFSET(0x1EA30030)
#define CAKNHIMMBOM_MGJJBKPHPPA_OFFSET UNITYSDK_OFFSET(0x1EA30090)

namespace offsets {
struct CAKNHIMMBOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44646u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAAHJAAEDCA = 0x10u;
    static constexpr ::std::size_t kField_ONOGIODHCEC = 0x18u;
    static constexpr ::std::size_t kField_PDFJKBHCGOO = 0x1Cu;
    static constexpr ::std::size_t kField_NGECMJGNLMJ = 0x20u;
    static constexpr ::std::size_t kField_CABGIKBIILH = 0x24u;
    static constexpr ::std::size_t kField_MKENEJGIMOB = 0x25u;
    static constexpr ::std::size_t kField_GMJDOGOFEKC = 0x26u;
    static constexpr ::std::size_t kField_FIEEBFJAPLP = 0x27u;
    static constexpr ::std::size_t kField_HDNPFJJDMMK = 0x28u;
    static constexpr ::std::size_t kField_JGFDKEMPACK = 0x29u;
    static constexpr ::std::size_t kField_EFJAHINGHHP = 0x2Au;
    static constexpr ::std::size_t kField_OJMLHAIMEGF = 0x2Bu;
    static constexpr ::std::size_t kField_LFDICJEDNEH = 0x2Cu;
    static constexpr ::std::size_t kField_JBHIKEHKLLI = 0x38u;
    static constexpr ::std::size_t kField_NMLLFPBHLKI = 0x3Cu;
    static constexpr ::std::size_t kField_MPBNDNOGDNI = 0x48u;
    static constexpr ::std::size_t kField_GDEIKHGCJBD = 0x49u;
    static constexpr ::std::size_t kField_NDNMLKFLBBJ = 0x4Au;
    static constexpr ::std::size_t kField_JCJGJBLENCP = 0x4Cu;
    static constexpr ::std::size_t kField_INIFKHIFKKD = 0x50u;
    static constexpr ::std::size_t kField_CMJOJBEFCGJ = 0x54u;
    static constexpr ::std::size_t kField_CEJEOLOFOBL = 0x58u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA30150u;
    static constexpr ::std::uintptr_t kRva_ONPDAALFIIH = 0x1EA2FD30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA2FD80u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KNAFMPJOMIJ = 0x1EA2FE70u;
    static constexpr ::std::uintptr_t kRva_NKKONJDMHLA = 0x1EA2FF00u;
    static constexpr ::std::uintptr_t kRva_ONIMOHLBCHA = 0x1EA2FF70u;
    static constexpr ::std::uintptr_t kRva_ALCCOMJDPIA = 0x1EA2FFD0u;
    static constexpr ::std::uintptr_t kRva_GLDKILGEFBH = 0x1EA30030u;
    static constexpr ::std::uintptr_t kRva_MGJJBKPHPPA = 0x1EA30090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAKNHIMMBOM_TypeDefinitionIndex = 44646u;
#pragma pack(push, 1)
class CAKNHIMMBOM : public ::Il2CppObject {
public:
    ::Il2CppArray<::KPCPIMINKPL*>* AAAHJAAEDCA; // 0x10
    ::System::UInt32 ONOGIODHCEC; // 0x18
    ::System::UInt32 PDFJKBHCGOO; // 0x1C
    ::RPG::Client::LittleGame::Match3::ViewMomentType NGECMJGNLMJ; // 0x20
    ::System::Boolean CABGIKBIILH; // 0x24
    ::System::Boolean MKENEJGIMOB; // 0x25
    ::System::Boolean GMJDOGOFEKC; // 0x26
    ::System::Boolean FIEEBFJAPLP; // 0x27
    ::System::Boolean HDNPFJJDMMK; // 0x28
    ::System::Boolean JGFDKEMPACK; // 0x29
    ::System::Boolean EFJAHINGHHP; // 0x2A
    ::System::Boolean OJMLHAIMEGF; // 0x2B
    ::std::uint8_t LFDICJEDNEH[0xC]; // 0x2C (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
    ::System::UInt32 JBHIKEHKLLI; // 0x38
    ::std::uint8_t NMLLFPBHLKI[0xC]; // 0x3C (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
    ::System::Boolean MPBNDNOGDNI; // 0x48
    ::System::Boolean GDEIKHGCJBD; // 0x49
    ::System::Boolean NDNMLKFLBBJ; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::UInt32 JCJGJBLENCP; // 0x4C
    ::System::UInt32 INIFKHIFKKD; // 0x50
    ::System::UInt32 CMJOJBEFCGJ; // 0x54
    ::System::UInt32 CEJEOLOFOBL; // 0x58
    ::System::UInt32 KLOEJIMMPJM; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA30150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPDAALFIIH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONPDAALFIIH { static constexpr ::std::uintptr_t rva = 0x1EA2FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPDAALFIIH"; using Fn = Fn_ONPDAALFIIH; };
    ::Il2CppObject* ONPDAALFIIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_ONPDAALFIIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_ONPDAALFIIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA2FD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KNAFMPJOMIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNAFMPJOMIJ { static constexpr ::std::uintptr_t rva = 0x1EA2FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNAFMPJOMIJ"; using Fn = Fn_KNAFMPJOMIJ; };
    ::System::Boolean KNAFMPJOMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_KNAFMPJOMIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_KNAFMPJOMIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKKONJDMHLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NKKONJDMHLA { static constexpr ::std::uintptr_t rva = 0x1EA2FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKONJDMHLA"; using Fn = Fn_NKKONJDMHLA; };
    ::System::Boolean NKKONJDMHLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_NKKONJDMHLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_NKKONJDMHLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONIMOHLBCHA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONIMOHLBCHA { static constexpr ::std::uintptr_t rva = 0x1EA2FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIMOHLBCHA"; using Fn = Fn_ONIMOHLBCHA; };
    ::System::Boolean ONIMOHLBCHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_ONIMOHLBCHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_ONIMOHLBCHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALCCOMJDPIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALCCOMJDPIA { static constexpr ::std::uintptr_t rva = 0x1EA2FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCCOMJDPIA"; using Fn = Fn_ALCCOMJDPIA; };
    ::System::Boolean ALCCOMJDPIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_ALCCOMJDPIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_ALCCOMJDPIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLDKILGEFBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLDKILGEFBH { static constexpr ::std::uintptr_t rva = 0x1EA30030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDKILGEFBH"; using Fn = Fn_GLDKILGEFBH; };
    ::System::Boolean GLDKILGEFBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_GLDKILGEFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_GLDKILGEFBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGJJBKPHPPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MGJJBKPHPPA { static constexpr ::std::uintptr_t rva = 0x1EA30090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJJBKPHPPA"; using Fn = Fn_MGJJBKPHPPA; };
    ::System::Boolean MGJJBKPHPPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKNHIMMBOM_MGJJBKPHPPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKNHIMMBOM_MGJJBKPHPPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAKNHIMMBOM) == 0x60, "CAKNHIMMBOM size mismatch");
static_assert(offsetof(CAKNHIMMBOM, AAAHJAAEDCA) == 0x10, "CAKNHIMMBOM.AAAHJAAEDCA offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, ONOGIODHCEC) == 0x18, "CAKNHIMMBOM.ONOGIODHCEC offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, PDFJKBHCGOO) == 0x1C, "CAKNHIMMBOM.PDFJKBHCGOO offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, NGECMJGNLMJ) == 0x20, "CAKNHIMMBOM.NGECMJGNLMJ offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, CABGIKBIILH) == 0x24, "CAKNHIMMBOM.CABGIKBIILH offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, MKENEJGIMOB) == 0x25, "CAKNHIMMBOM.MKENEJGIMOB offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, GMJDOGOFEKC) == 0x26, "CAKNHIMMBOM.GMJDOGOFEKC offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, FIEEBFJAPLP) == 0x27, "CAKNHIMMBOM.FIEEBFJAPLP offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, HDNPFJJDMMK) == 0x28, "CAKNHIMMBOM.HDNPFJJDMMK offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, JGFDKEMPACK) == 0x29, "CAKNHIMMBOM.JGFDKEMPACK offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, EFJAHINGHHP) == 0x2A, "CAKNHIMMBOM.EFJAHINGHHP offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, OJMLHAIMEGF) == 0x2B, "CAKNHIMMBOM.OJMLHAIMEGF offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, LFDICJEDNEH) == 0x2C, "CAKNHIMMBOM.LFDICJEDNEH offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, JBHIKEHKLLI) == 0x38, "CAKNHIMMBOM.JBHIKEHKLLI offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, NMLLFPBHLKI) == 0x3C, "CAKNHIMMBOM.NMLLFPBHLKI offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, MPBNDNOGDNI) == 0x48, "CAKNHIMMBOM.MPBNDNOGDNI offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, GDEIKHGCJBD) == 0x49, "CAKNHIMMBOM.GDEIKHGCJBD offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, NDNMLKFLBBJ) == 0x4A, "CAKNHIMMBOM.NDNMLKFLBBJ offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, JCJGJBLENCP) == 0x4C, "CAKNHIMMBOM.JCJGJBLENCP offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, INIFKHIFKKD) == 0x50, "CAKNHIMMBOM.INIFKHIFKKD offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, CMJOJBEFCGJ) == 0x54, "CAKNHIMMBOM.CMJOJBEFCGJ offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, CEJEOLOFOBL) == 0x58, "CAKNHIMMBOM.CEJEOLOFOBL offset mismatch");
static_assert(offsetof(CAKNHIMMBOM, KLOEJIMMPJM) == 0x5C, "CAKNHIMMBOM.KLOEJIMMPJM offset mismatch");
UNITYSDK_DIAG_POP
