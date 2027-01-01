#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ec/ECHBDOALEKN.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ob/OBBBGCHCDJB.h"

#define MOCMBHIKIKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE23430)
#define MOCMBHIKIKP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE23440)
#define MOCMBHIKIKP_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1FE237E0)
#define MOCMBHIKIKP_HMOIGKDGLFA_OFFSET UNITYSDK_OFFSET(0x1FE23350)
#define MOCMBHIKIKP_HKPPOLJDMKE_OFFSET UNITYSDK_OFFSET(0x1FE23360)
#define MOCMBHIKIKP_MPOFIHCCEIE_OFFSET UNITYSDK_OFFSET(0x1FE23370)
#define MOCMBHIKIKP_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1FE23390)
#define MOCMBHIKIKP_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x1FE233D0)
#define MOCMBHIKIKP_GPAHLDAEOGM_OFFSET UNITYSDK_OFFSET(0x1FE23410)
#define MOCMBHIKIKP_LLOIAGMAPEF_OFFSET UNITYSDK_OFFSET(0x1FE23420)
#define MOCMBHIKIKP_JLDJCFEGOID_OFFSET UNITYSDK_OFFSET(0x1FE23850)
#define MOCMBHIKIKP_GCBMJBIANPK_OFFSET UNITYSDK_OFFSET(0x1FE23950)
#define MOCMBHIKIKP_GKGDOKHOGKD_OFFSET UNITYSDK_OFFSET(0x1FE23AC0)
#define MOCMBHIKIKP_NIIGBCCGPFL_OFFSET UNITYSDK_OFFSET(0x1FE234D0)
#define MOCMBHIKIKP_KILBELEEHOI_OFFSET UNITYSDK_OFFSET(0x1FE23B20)
#define MOCMBHIKIKP_MEJPMJCELDC_OFFSET UNITYSDK_OFFSET(0x1FE23D90)
#define MOCMBHIKIKP_FJKGLHIEPMO_OFFSET UNITYSDK_OFFSET(0x1FE23E20)
#define MOCMBHIKIKP_DCJONELMOEF_OFFSET UNITYSDK_OFFSET(0x1FE23ED0)
#define MOCMBHIKIKP_IGJHGFCIDJI_OFFSET UNITYSDK_OFFSET(0x1FE23FA0)
#define MOCMBHIKIKP_NEPBILLFEMN_OFFSET UNITYSDK_OFFSET(0x1FE24080)
#define MOCMBHIKIKP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE242D0)

namespace offsets {
struct MOCMBHIKIKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6316u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHPMFOMICFK = 0x10u;
    static constexpr ::std::size_t kField_PFJAFOFKGKL = 0x18u;
    static constexpr ::std::size_t kField_HMLPOANFLCE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE23430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE23440u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1FE237E0u;
    static constexpr ::std::uintptr_t kRva_HMOIGKDGLFA = 0x1FE23350u;
    static constexpr ::std::uintptr_t kRva_HKPPOLJDMKE = 0x1FE23360u;
    static constexpr ::std::uintptr_t kRva_MPOFIHCCEIE = 0x1FE23370u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1FE23390u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x1FE233D0u;
    static constexpr ::std::uintptr_t kRva_GPAHLDAEOGM = 0x1FE23410u;
    static constexpr ::std::uintptr_t kRva_LLOIAGMAPEF = 0x1FE23420u;
    static constexpr ::std::uintptr_t kRva_JLDJCFEGOID = 0x1FE23850u;
    static constexpr ::std::uintptr_t kRva_GCBMJBIANPK = 0x1FE23950u;
    static constexpr ::std::uintptr_t kRva_GKGDOKHOGKD = 0x1FE23AC0u;
    static constexpr ::std::uintptr_t kRva_NIIGBCCGPFL = 0x1FE234D0u;
    static constexpr ::std::uintptr_t kRva_KILBELEEHOI = 0x1FE23B20u;
    static constexpr ::std::uintptr_t kRva_MEJPMJCELDC = 0x1FE23D90u;
    static constexpr ::std::uintptr_t kRva_FJKGLHIEPMO = 0x1FE23E20u;
    static constexpr ::std::uintptr_t kRva_DCJONELMOEF = 0x1FE23ED0u;
    static constexpr ::std::uintptr_t kRva_IGJHGFCIDJI = 0x1FE23FA0u;
    static constexpr ::std::uintptr_t kRva_NEPBILLFEMN = 0x1FE24080u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE242D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOCMBHIKIKP_TypeDefinitionIndex = 6316u;
#pragma pack(push, 1)
class MOCMBHIKIKP : public ::Il2CppObject {
public:
    ::Il2CppArray<::OBBBGCHCDJB>* BHPMFOMICFK; // 0x10
    ::Il2CppArray<::RPG::MVector3>* PFJAFOFKGKL; // 0x18
    ::ECHBDOALEKN HMLPOANFLCE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE23430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, ::ECHBDOALEKN, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE23440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::RPG::MVector3>* a1, ::ECHBDOALEKN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, ::ECHBDOALEKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::ECHBDOALEKN, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1FE237E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::ECHBDOALEKN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ECHBDOALEKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMOIGKDGLFA = ::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_HMOIGKDGLFA { static constexpr ::std::uintptr_t rva = 0x1FE23350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOIGKDGLFA"; using Fn = Fn_HMOIGKDGLFA; };
    ::Il2CppArray<::RPG::MVector3>* HMOIGKDGLFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_HMOIGKDGLFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_HMOIGKDGLFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKPPOLJDMKE = ::Il2CppArray<::OBBBGCHCDJB>* (*)(void*, const ::MethodInfo*);
    struct Hook_HKPPOLJDMKE { static constexpr ::std::uintptr_t rva = 0x1FE23360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPPOLJDMKE"; using Fn = Fn_HKPPOLJDMKE; };
    ::Il2CppArray<::OBBBGCHCDJB>* HKPPOLJDMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_HKPPOLJDMKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OBBBGCHCDJB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_HKPPOLJDMKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPOFIHCCEIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MPOFIHCCEIE { static constexpr ::std::uintptr_t rva = 0x1FE23370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOFIHCCEIE"; using Fn = Fn_MPOFIHCCEIE; };
    ::System::Int32 MPOFIHCCEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_MPOFIHCCEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_MPOFIHCCEIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1FE23390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::MVector3 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x1FE233D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPAHLDAEOGM = ::ECHBDOALEKN (*)(void*, const ::MethodInfo*);
    struct Hook_GPAHLDAEOGM { static constexpr ::std::uintptr_t rva = 0x1FE23410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAHLDAEOGM"; using Fn = Fn_GPAHLDAEOGM; };
    ::ECHBDOALEKN GPAHLDAEOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_GPAHLDAEOGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ECHBDOALEKN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_GPAHLDAEOGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOIAGMAPEF = ::System::Void (*)(void*, ::ECHBDOALEKN, const ::MethodInfo*);
    struct Hook_LLOIAGMAPEF { static constexpr ::std::uintptr_t rva = 0x1FE23420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOIAGMAPEF"; using Fn = Fn_LLOIAGMAPEF; };
    ::System::Void LLOIAGMAPEF(::ECHBDOALEKN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_LLOIAGMAPEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECHBDOALEKN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_LLOIAGMAPEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLDJCFEGOID = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JLDJCFEGOID { static constexpr ::std::uintptr_t rva = 0x1FE23850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDJCFEGOID"; using Fn = Fn_JLDJCFEGOID; };
    ::System::Void JLDJCFEGOID(::System::Int32 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_JLDJCFEGOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_JLDJCFEGOID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCBMJBIANPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCBMJBIANPK { static constexpr ::std::uintptr_t rva = 0x1FE23950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBMJBIANPK"; using Fn = Fn_GCBMJBIANPK; };
    ::System::Void GCBMJBIANPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_GCBMJBIANPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_GCBMJBIANPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGDOKHOGKD = ::OBBBGCHCDJB (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GKGDOKHOGKD { static constexpr ::std::uintptr_t rva = 0x1FE23AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGDOKHOGKD"; using Fn = Fn_GKGDOKHOGKD; };
    ::OBBBGCHCDJB GKGDOKHOGKD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_GKGDOKHOGKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OBBBGCHCDJB (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_GKGDOKHOGKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIIGBCCGPFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIIGBCCGPFL { static constexpr ::std::uintptr_t rva = 0x1FE234D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIGBCCGPFL"; using Fn = Fn_NIIGBCCGPFL; };
    ::System::Void NIIGBCCGPFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_NIIGBCCGPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_NIIGBCCGPFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KILBELEEHOI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KILBELEEHOI { static constexpr ::std::uintptr_t rva = 0x1FE23B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILBELEEHOI"; using Fn = Fn_KILBELEEHOI; };
    ::System::Void KILBELEEHOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_KILBELEEHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_KILBELEEHOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEJPMJCELDC = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPMJCELDC { static constexpr ::std::uintptr_t rva = 0x1FE23D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPMJCELDC"; using Fn = Fn_MEJPMJCELDC; };
    ::RPG::MVector3 MEJPMJCELDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_MEJPMJCELDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_MEJPMJCELDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJKGLHIEPMO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FJKGLHIEPMO { static constexpr ::std::uintptr_t rva = 0x1FE23E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKGLHIEPMO"; using Fn = Fn_FJKGLHIEPMO; };
    ::System::Single FJKGLHIEPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_FJKGLHIEPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_FJKGLHIEPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCJONELMOEF = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DCJONELMOEF { static constexpr ::std::uintptr_t rva = 0x1FE23ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJONELMOEF"; using Fn = Fn_DCJONELMOEF; };
    ::System::Boolean DCJONELMOEF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_DCJONELMOEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_DCJONELMOEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGJHGFCIDJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGJHGFCIDJI { static constexpr ::std::uintptr_t rva = 0x1FE23FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGJHGFCIDJI"; using Fn = Fn_IGJHGFCIDJI; };
    ::System::Void IGJHGFCIDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_IGJHGFCIDJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_IGJHGFCIDJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEPBILLFEMN = ::Il2CppArray<::JOHLECDICBB>* (*)(void*, const ::MethodInfo*);
    struct Hook_NEPBILLFEMN { static constexpr ::std::uintptr_t rva = 0x1FE24080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEPBILLFEMN"; using Fn = Fn_NEPBILLFEMN; };
    ::Il2CppArray<::JOHLECDICBB>* NEPBILLFEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_NEPBILLFEMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JOHLECDICBB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_NEPBILLFEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE242D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCMBHIKIKP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCMBHIKIKP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOCMBHIKIKP) == 0x30, "MOCMBHIKIKP size mismatch");
static_assert(offsetof(MOCMBHIKIKP, BHPMFOMICFK) == 0x10, "MOCMBHIKIKP.BHPMFOMICFK offset mismatch");
static_assert(offsetof(MOCMBHIKIKP, PFJAFOFKGKL) == 0x18, "MOCMBHIKIKP.PFJAFOFKGKL offset mismatch");
static_assert(offsetof(MOCMBHIKIKP, HMLPOANFLCE) == 0x20, "MOCMBHIKIKP.HMLPOANFLCE offset mismatch");
UNITYSDK_DIAG_POP
