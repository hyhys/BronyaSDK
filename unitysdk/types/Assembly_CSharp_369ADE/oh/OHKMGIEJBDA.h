#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OHKMGIEJBDA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF57890)
#define OHKMGIEJBDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF578A0)
#define OHKMGIEJBDA_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0xCF57AB0)
#define OHKMGIEJBDA_PADKDHDJDKA_OFFSET UNITYSDK_OFFSET(0xCF57CC0)
#define OHKMGIEJBDA_BOJELPJBCAI_OFFSET UNITYSDK_OFFSET(0xCF58220)
#define OHKMGIEJBDA_IOHGLPGAPOP_OFFSET UNITYSDK_OFFSET(0xCF58430)
#define OHKMGIEJBDA_GMJIEDEJEEN_OFFSET UNITYSDK_OFFSET(0xCF58660)
#define OHKMGIEJBDA_MIFIPPJIJMP_OFFSET UNITYSDK_OFFSET(0xCF58B20)
#define OHKMGIEJBDA_ACPMIDPAPDG_OFFSET UNITYSDK_OFFSET(0xCF58CA0)
#define OHKMGIEJBDA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF58F80)
#define OHKMGIEJBDA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF59220)
#define OHKMGIEJBDA_TICK_OFFSET UNITYSDK_OFFSET(0xCF59270)
#define OHKMGIEJBDA_FFIPPBBDFIK_OFFSET UNITYSDK_OFFSET(0xCF59450)
#define OHKMGIEJBDA_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0xCF59590)
#define OHKMGIEJBDA_NGOJPIFNMMO_OFFSET UNITYSDK_OFFSET(0xCF59660)
#define OHKMGIEJBDA_DMKKIIHDPOB_OFFSET UNITYSDK_OFFSET(0xCF58D50)

namespace offsets {
struct OHKMGIEJBDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55471u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHCGCOFNFHI = 0x18u;
    static constexpr ::std::size_t kField_MEAIKNNPKPI = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_NKILIBDMOMC = 0x30u;
    static constexpr ::std::size_t kField_OLJHOFCBCMN = 0x38u;
    static constexpr ::std::size_t kField_CLKKFICMNDI = 0x40u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x48u;
    static constexpr ::std::size_t kField_IDOEBJDGHBF = 0x50u;
    static constexpr ::std::size_t kField_ECJHBGCDFHE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF57890u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF578A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0xCF57AB0u;
    static constexpr ::std::uintptr_t kRva_PADKDHDJDKA = 0xCF57CC0u;
    static constexpr ::std::uintptr_t kRva_BOJELPJBCAI = 0xCF58220u;
    static constexpr ::std::uintptr_t kRva_IOHGLPGAPOP = 0xCF58430u;
    static constexpr ::std::uintptr_t kRva_GMJIEDEJEEN = 0xCF58660u;
    static constexpr ::std::uintptr_t kRva_MIFIPPJIJMP = 0xCF58B20u;
    static constexpr ::std::uintptr_t kRva_ACPMIDPAPDG = 0xCF58CA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF58F80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF59220u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF59270u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FFIPPBBDFIK = 0xCF59450u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0xCF59590u;
    static constexpr ::std::uintptr_t kRva_NGOJPIFNMMO = 0xCF59660u;
    static constexpr ::std::uintptr_t kRva_DMKKIIHDPOB = 0xCF58D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKMGIEJBDA_TypeDefinitionIndex = 55471u;
#pragma pack(push, 1)
class OHKMGIEJBDA : public ::GELIALJDFBL {
public:
    ::RPG::Client::NotifyHandler* GHCGCOFNFHI; // 0x18
    ::GELIALJDFBL* MEAIKNNPKPI; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x30
    ::GELIALJDFBL* OLJHOFCBCMN; // 0x38
    ::RPG::Client::RspHandler* CLKKFICMNDI; // 0x40
    ::RPG::GameCore::PropReqInteract* OFKGLJOAMLD; // 0x48
    ::System::UInt32 IDOEBJDGHBF; // 0x50
    ::System::UInt32 ECJHBGCDFHE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropReqInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF57890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropReqInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropReqInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF578A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0xCF57AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::PropComponent* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PADKDHDJDKA = ::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*);
    struct Hook_PADKDHDJDKA { static constexpr ::std::uintptr_t rva = 0xCF57CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADKDHDJDKA"; using Fn = Fn_PADKDHDJDKA; };
    ::System::Void PADKDHDJDKA(::RPG::GameCore::InteractRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_PADKDHDJDKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_PADKDHDJDKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOJELPJBCAI = ::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*);
    struct Hook_BOJELPJBCAI { static constexpr ::std::uintptr_t rva = 0xCF58220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJELPJBCAI"; using Fn = Fn_BOJELPJBCAI; };
    ::System::Void BOJELPJBCAI(::RPG::GameCore::InteractRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_BOJELPJBCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_BOJELPJBCAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOHGLPGAPOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOHGLPGAPOP { static constexpr ::std::uintptr_t rva = 0xCF58430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHGLPGAPOP"; using Fn = Fn_IOHGLPGAPOP; };
    ::System::Void IOHGLPGAPOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_IOHGLPGAPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_IOHGLPGAPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMJIEDEJEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMJIEDEJEEN { static constexpr ::std::uintptr_t rva = 0xCF58660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJIEDEJEEN"; using Fn = Fn_GMJIEDEJEEN; };
    ::System::Void GMJIEDEJEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_GMJIEDEJEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_GMJIEDEJEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFIPPJIJMP = ::System::Boolean (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*);
    struct Hook_MIFIPPJIJMP { static constexpr ::std::uintptr_t rva = 0xCF58B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFIPPJIJMP"; using Fn = Fn_MIFIPPJIJMP; };
    ::System::Boolean MIFIPPJIJMP(::RPG::GameCore::InteractRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_MIFIPPJIJMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_MIFIPPJIJMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACPMIDPAPDG = ::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*);
    struct Hook_ACPMIDPAPDG { static constexpr ::std::uintptr_t rva = 0xCF58CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPMIDPAPDG"; using Fn = Fn_ACPMIDPAPDG; };
    ::System::Void ACPMIDPAPDG(::RPG::GameCore::InteractRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_ACPMIDPAPDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InteractRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_ACPMIDPAPDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF58F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF59220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF59270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FFIPPBBDFIK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FFIPPBBDFIK { static constexpr ::std::uintptr_t rva = 0xCF59450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIPPBBDFIK"; using Fn = Fn_FFIPPBBDFIK; };
    ::System::Void FFIPPBBDFIK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_FFIPPBBDFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_FFIPPBBDFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0xCF59590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGOJPIFNMMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGOJPIFNMMO { static constexpr ::std::uintptr_t rva = 0xCF59660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGOJPIFNMMO"; using Fn = Fn_NGOJPIFNMMO; };
    ::System::Void NGOJPIFNMMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_NGOJPIFNMMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_NGOJPIFNMMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKKIIHDPOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKKIIHDPOB { static constexpr ::std::uintptr_t rva = 0xCF58D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKKIIHDPOB"; using Fn = Fn_DMKKIIHDPOB; };
    ::System::Void DMKKIIHDPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMGIEJBDA_DMKKIIHDPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMGIEJBDA_DMKKIIHDPOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKMGIEJBDA) == 0x58, "OHKMGIEJBDA size mismatch");
static_assert(offsetof(OHKMGIEJBDA, GHCGCOFNFHI) == 0x18, "OHKMGIEJBDA.GHCGCOFNFHI offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, MEAIKNNPKPI) == 0x20, "OHKMGIEJBDA.MEAIKNNPKPI offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, DDDNLILNMKA) == 0x28, "OHKMGIEJBDA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, NKILIBDMOMC) == 0x30, "OHKMGIEJBDA.NKILIBDMOMC offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, OLJHOFCBCMN) == 0x38, "OHKMGIEJBDA.OLJHOFCBCMN offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, CLKKFICMNDI) == 0x40, "OHKMGIEJBDA.CLKKFICMNDI offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, OFKGLJOAMLD) == 0x48, "OHKMGIEJBDA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, IDOEBJDGHBF) == 0x50, "OHKMGIEJBDA.IDOEBJDGHBF offset mismatch");
static_assert(offsetof(OHKMGIEJBDA, ECJHBGCDFHE) == 0x54, "OHKMGIEJBDA.ECJHBGCDFHE offset mismatch");
UNITYSDK_DIAG_POP
