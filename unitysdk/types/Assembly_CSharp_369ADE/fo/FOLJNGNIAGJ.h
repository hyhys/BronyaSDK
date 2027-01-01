#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOLJNGNIAGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17322B20)
#define FOLJNGNIAGJ_FGOHJGDDAFD_OFFSET UNITYSDK_OFFSET(0x17322C80)
#define FOLJNGNIAGJ_JGDCACFOLFC_OFFSET UNITYSDK_OFFSET(0x17322FD0)
#define FOLJNGNIAGJ_FHLHLNLPELI_OFFSET UNITYSDK_OFFSET(0x173230E0)
#define FOLJNGNIAGJ_KKKLLOEGNOO_OFFSET UNITYSDK_OFFSET(0x173232C0)
#define FOLJNGNIAGJ_NMGFGPIJIIN_OFFSET UNITYSDK_OFFSET(0x17323840)
#define FOLJNGNIAGJ_IOJDFAMJJGF_OFFSET UNITYSDK_OFFSET(0x17323920)
#define FOLJNGNIAGJ_CCALAGJABDA_OFFSET UNITYSDK_OFFSET(0x17323C70)
#define FOLJNGNIAGJ_PLFFNHPACJP_OFFSET UNITYSDK_OFFSET(0x17323DC0)
#define FOLJNGNIAGJ_BCCHLACAPEJ_OFFSET UNITYSDK_OFFSET(0x17323F00)
#define FOLJNGNIAGJ_PDBIEOPADKF_OFFSET UNITYSDK_OFFSET(0x17323FC0)
#define FOLJNGNIAGJ_LHDFICLEGPB_OFFSET UNITYSDK_OFFSET(0x17324180)
#define FOLJNGNIAGJ_PDJONCINMGO_OFFSET UNITYSDK_OFFSET(0x173243A0)
#define FOLJNGNIAGJ_EHCKLIFAPKH_OFFSET UNITYSDK_OFFSET(0x173244D0)
#define FOLJNGNIAGJ_GGEKMIKFIEC_OFFSET UNITYSDK_OFFSET(0x17324070)
#define FOLJNGNIAGJ_JDLMDHGFNND_OFFSET UNITYSDK_OFFSET(0x17324580)
#define FOLJNGNIAGJ_BNDDFKGNHFP_OFFSET UNITYSDK_OFFSET(0x173231C0)
#define FOLJNGNIAGJ_LDNOJONACHL_OFFSET UNITYSDK_OFFSET(0x173233F0)
#define FOLJNGNIAGJ_DNBDNICFGLI_OFFSET UNITYSDK_OFFSET(0x17323550)
#define FOLJNGNIAGJ_IADFKKPDALA_OFFSET UNITYSDK_OFFSET(0x17323AB0)
#define FOLJNGNIAGJ_GCAEDGMGCAK_OFFSET UNITYSDK_OFFSET(0x17324620)

namespace offsets {
struct FOLJNGNIAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87384u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPBAHCCGFPL = 0x10u;
    static constexpr ::std::size_t kField_NKBCFLNBEHO = 0x18u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x20u;
    static constexpr ::std::size_t kField_NHGBDBEHMPK = 0x28u;
    static constexpr ::std::size_t kField_KGKMLPHIKCM = 0x30u;
    static constexpr ::std::size_t kField_DOGAGPLBBPI = 0x38u;
    static constexpr ::std::size_t kField_FNMNNJLPBBL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17322B20u;
    static constexpr ::std::uintptr_t kRva_FGOHJGDDAFD = 0x17322C80u;
    static constexpr ::std::uintptr_t kRva_JGDCACFOLFC = 0x17322FD0u;
    static constexpr ::std::uintptr_t kRva_FHLHLNLPELI = 0x173230E0u;
    static constexpr ::std::uintptr_t kRva_KKKLLOEGNOO = 0x173232C0u;
    static constexpr ::std::uintptr_t kRva_NMGFGPIJIIN = 0x17323840u;
    static constexpr ::std::uintptr_t kRva_IOJDFAMJJGF = 0x17323920u;
    static constexpr ::std::uintptr_t kRva_CCALAGJABDA = 0x17323C70u;
    static constexpr ::std::uintptr_t kRva_PLFFNHPACJP = 0x17323DC0u;
    static constexpr ::std::uintptr_t kRva_BCCHLACAPEJ = 0x17323F00u;
    static constexpr ::std::uintptr_t kRva_PDBIEOPADKF = 0x17323FC0u;
    static constexpr ::std::uintptr_t kRva_LHDFICLEGPB = 0x17324180u;
    static constexpr ::std::uintptr_t kRva_PDJONCINMGO = 0x173243A0u;
    static constexpr ::std::uintptr_t kRva_EHCKLIFAPKH = 0x173244D0u;
    static constexpr ::std::uintptr_t kRva_GGEKMIKFIEC = 0x17324070u;
    static constexpr ::std::uintptr_t kRva_JDLMDHGFNND = 0x17324580u;
    static constexpr ::std::uintptr_t kRva_BNDDFKGNHFP = 0x173231C0u;
    static constexpr ::std::uintptr_t kRva_LDNOJONACHL = 0x173233F0u;
    static constexpr ::std::uintptr_t kRva_DNBDNICFGLI = 0x17323550u;
    static constexpr ::std::uintptr_t kRva_IADFKKPDALA = 0x17323AB0u;
    static constexpr ::std::uintptr_t kRva_GCAEDGMGCAK = 0x17324620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOLJNGNIAGJ_TypeDefinitionIndex = 87384u;
#pragma pack(push, 1)
class FOLJNGNIAGJ : public ::Il2CppObject {
public:
    ::RPG::Client::UIFollow3DTarget* GPBAHCCGFPL; // 0x10
    ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>* NKBCFLNBEHO; // 0x18
    ::NFIGDPCBJNG* NHJIMBADBEN; // 0x20
    ::RPG::Client::PrefabLoadMeta* NHGBDBEHMPK; // 0x28
    ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single>* KGKMLPHIKCM; // 0x30
    ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>* DOGAGPLBBPI; // 0x38
    ::UnityEngine::Transform* FNMNNJLPBBL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PrefabLoadMeta*, ::RPG::Client::UIFollow3DTarget*, ::NFIGDPCBJNG*, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17322B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::RPG::Client::PrefabLoadMeta* a2, ::RPG::Client::UIFollow3DTarget* a3, ::NFIGDPCBJNG* a4, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>* a5, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>* a6, ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PrefabLoadMeta*, ::RPG::Client::UIFollow3DTarget*, ::NFIGDPCBJNG*, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, ::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, ::Il2CppDictionary<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FGOHJGDDAFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGOHJGDDAFD { static constexpr ::std::uintptr_t rva = 0x17322C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOHJGDDAFD"; using Fn = Fn_FGOHJGDDAFD; };
    ::System::Void FGOHJGDDAFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_FGOHJGDDAFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_FGOHJGDDAFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDCACFOLFC = ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JGDCACFOLFC { static constexpr ::std::uintptr_t rva = 0x17322FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDCACFOLFC"; using Fn = Fn_JGDCACFOLFC; };
    ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* JGDCACFOLFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_JGDCACFOLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_JGDCACFOLFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHLHLNLPELI = ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHLHLNLPELI { static constexpr ::std::uintptr_t rva = 0x173230E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLHLNLPELI"; using Fn = Fn_FHLHLNLPELI; };
    ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* FHLHLNLPELI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_FHLHLNLPELI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_FHLHLNLPELI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKLLOEGNOO = ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_KKKLLOEGNOO { static constexpr ::std::uintptr_t rva = 0x173232C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKLLOEGNOO"; using Fn = Fn_KKKLLOEGNOO; };
    ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* KKKLLOEGNOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_KKKLLOEGNOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_KKKLLOEGNOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMGFGPIJIIN = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single, const ::MethodInfo*);
    struct Hook_NMGFGPIJIIN { static constexpr ::std::uintptr_t rva = 0x17323840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGFGPIJIIN"; using Fn = Fn_NMGFGPIJIIN; };
    ::System::Void NMGFGPIJIIN(::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_NMGFGPIJIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_NMGFGPIJIIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOJDFAMJJGF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IOJDFAMJJGF { static constexpr ::std::uintptr_t rva = 0x17323920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJDFAMJJGF"; using Fn = Fn_IOJDFAMJJGF; };
    ::System::Void IOJDFAMJJGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_IOJDFAMJJGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_IOJDFAMJJGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCALAGJABDA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCALAGJABDA { static constexpr ::std::uintptr_t rva = 0x17323C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCALAGJABDA"; using Fn = Fn_CCALAGJABDA; };
    ::System::Void CCALAGJABDA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_CCALAGJABDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_CCALAGJABDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLFFNHPACJP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLFFNHPACJP { static constexpr ::std::uintptr_t rva = 0x17323DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFFNHPACJP"; using Fn = Fn_PLFFNHPACJP; };
    ::System::Void PLFFNHPACJP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_PLFFNHPACJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_PLFFNHPACJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCCHLACAPEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCCHLACAPEJ { static constexpr ::std::uintptr_t rva = 0x17323F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCHLACAPEJ"; using Fn = Fn_BCCHLACAPEJ; };
    ::System::Void BCCHLACAPEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_BCCHLACAPEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_BCCHLACAPEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDBIEOPADKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDBIEOPADKF { static constexpr ::std::uintptr_t rva = 0x17323FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDBIEOPADKF"; using Fn = Fn_PDBIEOPADKF; };
    ::System::Void PDBIEOPADKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_PDBIEOPADKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_PDBIEOPADKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHDFICLEGPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHDFICLEGPB { static constexpr ::std::uintptr_t rva = 0x17324180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDFICLEGPB"; using Fn = Fn_LHDFICLEGPB; };
    ::System::Void LHDFICLEGPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_LHDFICLEGPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_LHDFICLEGPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDJONCINMGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDJONCINMGO { static constexpr ::std::uintptr_t rva = 0x173243A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJONCINMGO"; using Fn = Fn_PDJONCINMGO; };
    ::System::Void PDJONCINMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_PDJONCINMGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_PDJONCINMGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHCKLIFAPKH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EHCKLIFAPKH { static constexpr ::std::uintptr_t rva = 0x173244D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCKLIFAPKH"; using Fn = Fn_EHCKLIFAPKH; };
    ::System::Boolean EHCKLIFAPKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_EHCKLIFAPKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_EHCKLIFAPKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGEKMIKFIEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGEKMIKFIEC { static constexpr ::std::uintptr_t rva = 0x17324070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEKMIKFIEC"; using Fn = Fn_GGEKMIKFIEC; };
    ::System::Boolean GGEKMIKFIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_GGEKMIKFIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_GGEKMIKFIEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDLMDHGFNND = ::System::Boolean (*)(::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, const ::MethodInfo*);
    struct Hook_JDLMDHGFNND { static constexpr ::std::uintptr_t rva = 0x17324580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLMDHGFNND"; using Fn = Fn_JDLMDHGFNND; };
    static ::System::Boolean JDLMDHGFNND(::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_JDLMDHGFNND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_JDLMDHGFNND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BNDDFKGNHFP = ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_BNDDFKGNHFP { static constexpr ::std::uintptr_t rva = 0x173231C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDDFKGNHFP"; using Fn = Fn_BNDDFKGNHFP; };
    ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* BNDDFKGNHFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_BNDDFKGNHFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_BNDDFKGNHFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDNOJONACHL = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl**, const ::MethodInfo*);
    struct Hook_LDNOJONACHL { static constexpr ::std::uintptr_t rva = 0x173233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNOJONACHL"; using Fn = Fn_LDNOJONACHL; };
    ::System::Boolean LDNOJONACHL(::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_LDNOJONACHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_LDNOJONACHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNBDNICFGLI = ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*);
    struct Hook_DNBDNICFGLI { static constexpr ::std::uintptr_t rva = 0x17323550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBDNICFGLI"; using Fn = Fn_DNBDNICFGLI; };
    ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* DNBDNICFGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_DNBDNICFGLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_DNBDNICFGLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IADFKKPDALA = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single, const ::MethodInfo*);
    struct Hook_IADFKKPDALA { static constexpr ::std::uintptr_t rva = 0x17323AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IADFKKPDALA"; using Fn = Fn_IADFKKPDALA; };
    ::System::Boolean IADFKKPDALA(::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_IADFKKPDALA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_IADFKKPDALA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCAEDGMGCAK = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, const ::MethodInfo*);
    struct Hook_GCAEDGMGCAK { static constexpr ::std::uintptr_t rva = 0x17324620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCAEDGMGCAK"; using Fn = Fn_GCAEDGMGCAK; };
    ::System::Void GCAEDGMGCAK(::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLJNGNIAGJ_GCAEDGMGCAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayTargetItemControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLJNGNIAGJ_GCAEDGMGCAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOLJNGNIAGJ) == 0x48, "FOLJNGNIAGJ size mismatch");
static_assert(offsetof(FOLJNGNIAGJ, GPBAHCCGFPL) == 0x10, "FOLJNGNIAGJ.GPBAHCCGFPL offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, NKBCFLNBEHO) == 0x18, "FOLJNGNIAGJ.NKBCFLNBEHO offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, NHJIMBADBEN) == 0x20, "FOLJNGNIAGJ.NHJIMBADBEN offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, NHGBDBEHMPK) == 0x28, "FOLJNGNIAGJ.NHGBDBEHMPK offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, KGKMLPHIKCM) == 0x30, "FOLJNGNIAGJ.KGKMLPHIKCM offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, DOGAGPLBBPI) == 0x38, "FOLJNGNIAGJ.DOGAGPLBBPI offset mismatch");
static_assert(offsetof(FOLJNGNIAGJ, FNMNNJLPBBL) == 0x40, "FOLJNGNIAGJ.FNMNNJLPBBL offset mismatch");
UNITYSDK_DIAG_POP
