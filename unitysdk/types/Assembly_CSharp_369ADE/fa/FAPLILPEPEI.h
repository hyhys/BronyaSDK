#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAPLILPEPEI_CNGHHCNEKAE_OFFSET UNITYSDK_OFFSET(0x1707ACE0)
#define FAPLILPEPEI_OENNECFFKBD_OFFSET UNITYSDK_OFFSET(0x1707B540)
#define FAPLILPEPEI_GLCIEGEEAJB_OFFSET UNITYSDK_OFFSET(0x1707B6F0)
#define FAPLILPEPEI_DCIBDDIOCBG_OFFSET UNITYSDK_OFFSET(0x1707BB00)
#define FAPLILPEPEI_BDGOEHDFMOM_OFFSET UNITYSDK_OFFSET(0x1707BD00)
#define FAPLILPEPEI_BHMIIEHPFFN_OFFSET UNITYSDK_OFFSET(0x1707BDB0)
#define FAPLILPEPEI_AJGMIMMGJML_OFFSET UNITYSDK_OFFSET(0x1707BFB0)
#define FAPLILPEPEI_LBECMJCNNBL_OFFSET UNITYSDK_OFFSET(0x1707C010)
#define FAPLILPEPEI_NDGGKDFMIGD_OFFSET UNITYSDK_OFFSET(0x1707C070)
#define FAPLILPEPEI_BGMDHJCJOPK_OFFSET UNITYSDK_OFFSET(0x1707C1D0)
#define FAPLILPEPEI_POLJFCCEIPB_OFFSET UNITYSDK_OFFSET(0x1707C390)
#define FAPLILPEPEI_LPBKFHFNNPK_OFFSET UNITYSDK_OFFSET(0x1707B780)
#define FAPLILPEPEI_CCECHMHIIGI_OFFSET UNITYSDK_OFFSET(0x1707B940)
#define FAPLILPEPEI_GLMKDIMMMDF_OFFSET UNITYSDK_OFFSET(0x1707C790)
#define FAPLILPEPEI_GLMKDIMMMDF_OFFSET_2 UNITYSDK_OFFSET(0x1707C5D0)
#define FAPLILPEPEI_BDELEPPBDNI_OFFSET UNITYSDK_OFFSET(0x1707B2A0)
#define FAPLILPEPEI_JNFNLIEEKEL_OFFSET UNITYSDK_OFFSET(0x1707B3C0)
#define FAPLILPEPEI_ECOIBJGJFEJ_OFFSET UNITYSDK_OFFSET(0x1707C940)
#define FAPLILPEPEI_JBPCANOBCGA_OFFSET UNITYSDK_OFFSET(0x1707CA00)
#define FAPLILPEPEI_PEIIPAFPMGD_OFFSET UNITYSDK_OFFSET(0x1707CB90)
#define FAPLILPEPEI_NGGMOANIJKJ_OFFSET UNITYSDK_OFFSET(0x1707CC50)
#define FAPLILPEPEI_GBGGKIDNMPP_OFFSET UNITYSDK_OFFSET(0x1707CD00)
#define FAPLILPEPEI_NKKNHOICCNO_OFFSET UNITYSDK_OFFSET(0x1707CDB0)

namespace offsets {
struct FAPLILPEPEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CNGHHCNEKAE = 0x1707ACE0u;
    static constexpr ::std::uintptr_t kRva_OENNECFFKBD = 0x1707B540u;
    static constexpr ::std::uintptr_t kRva_GLCIEGEEAJB = 0x1707B6F0u;
    static constexpr ::std::uintptr_t kRva_DCIBDDIOCBG = 0x1707BB00u;
    static constexpr ::std::uintptr_t kRva_BDGOEHDFMOM = 0x1707BD00u;
    static constexpr ::std::uintptr_t kRva_BHMIIEHPFFN = 0x1707BDB0u;
    static constexpr ::std::uintptr_t kRva_AJGMIMMGJML = 0x1707BFB0u;
    static constexpr ::std::uintptr_t kRva_LBECMJCNNBL = 0x1707C010u;
    static constexpr ::std::uintptr_t kRva_NDGGKDFMIGD = 0x1707C070u;
    static constexpr ::std::uintptr_t kRva_BGMDHJCJOPK = 0x1707C1D0u;
    static constexpr ::std::uintptr_t kRva_POLJFCCEIPB = 0x1707C390u;
    static constexpr ::std::uintptr_t kRva_LPBKFHFNNPK = 0x1707B780u;
    static constexpr ::std::uintptr_t kRva_CCECHMHIIGI = 0x1707B940u;
    static constexpr ::std::uintptr_t kRva_GLMKDIMMMDF = 0x1707C790u;
    static constexpr ::std::uintptr_t kRva_GLMKDIMMMDF_2 = 0x1707C5D0u;
    static constexpr ::std::uintptr_t kRva_BDELEPPBDNI = 0x1707B2A0u;
    static constexpr ::std::uintptr_t kRva_JNFNLIEEKEL = 0x1707B3C0u;
    static constexpr ::std::uintptr_t kRva_ECOIBJGJFEJ = 0x1707C940u;
    static constexpr ::std::uintptr_t kRva_JBPCANOBCGA = 0x1707CA00u;
    static constexpr ::std::uintptr_t kRva_PEIIPAFPMGD = 0x1707CB90u;
    static constexpr ::std::uintptr_t kRva_NGGMOANIJKJ = 0x1707CC50u;
    static constexpr ::std::uintptr_t kRva_GBGGKIDNMPP = 0x1707CD00u;
    static constexpr ::std::uintptr_t kRva_NKKNHOICCNO = 0x1707CDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPLILPEPEI_TypeDefinitionIndex = 64795u;
#pragma pack(push, 1)
class FAPLILPEPEI : public ::Il2CppObject {
public:
    using u_u_O = ::FAPLILPEPEI__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CNGHHCNEKAE = ::RPG::Client::Promises::IPromise* (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionType, const ::MethodInfo*);
    struct Hook_CNGHHCNEKAE { static constexpr ::std::uintptr_t rva = 0x1707ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGHHCNEKAE"; using Fn = Fn_CNGHHCNEKAE; };
    static ::RPG::Client::Promises::IPromise* CNGHHCNEKAE(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupMissionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_CNGHHCNEKAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_CNGHHCNEKAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OENNECFFKBD = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionConditionSet*, const ::MethodInfo*);
    struct Hook_OENNECFFKBD { static constexpr ::std::uintptr_t rva = 0x1707B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENNECFFKBD"; using Fn = Fn_OENNECFFKBD; };
    static ::System::Boolean OENNECFFKBD(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupMissionConditionSet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_OENNECFFKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionConditionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_OENNECFFKBD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLCIEGEEAJB = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionCondition*, const ::MethodInfo*);
    struct Hook_GLCIEGEEAJB { static constexpr ::std::uintptr_t rva = 0x1707B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLCIEGEEAJB"; using Fn = Fn_GLCIEGEEAJB; };
    static ::System::Boolean GLCIEGEEAJB(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupMissionCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_GLCIEGEEAJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupMissionCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_GLCIEGEEAJB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCIBDDIOCBG = ::System::Boolean (*)(::RPG::Client::FloorSavedData*, ::RPG::GameCore::LevelGroupSavedValueConditionSet*, const ::MethodInfo*);
    struct Hook_DCIBDDIOCBG { static constexpr ::std::uintptr_t rva = 0x1707BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIBDDIOCBG"; using Fn = Fn_DCIBDDIOCBG; };
    static ::System::Boolean DCIBDDIOCBG(::RPG::Client::FloorSavedData* a1, ::RPG::GameCore::LevelGroupSavedValueConditionSet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_DCIBDDIOCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FloorSavedData*, ::RPG::GameCore::LevelGroupSavedValueConditionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_DCIBDDIOCBG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BDGOEHDFMOM = ::System::Boolean (*)(::RPG::Client::FloorSavedData*, ::RPG::GameCore::LevelGroupSavedValueCondition*, const ::MethodInfo*);
    struct Hook_BDGOEHDFMOM { static constexpr ::std::uintptr_t rva = 0x1707BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGOEHDFMOM"; using Fn = Fn_BDGOEHDFMOM; };
    static ::System::Boolean BDGOEHDFMOM(::RPG::Client::FloorSavedData* a1, ::RPG::GameCore::LevelGroupSavedValueCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_BDGOEHDFMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FloorSavedData*, ::RPG::GameCore::LevelGroupSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_BDGOEHDFMOM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BHMIIEHPFFN = ::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionSavedValueCondition*, const ::MethodInfo*);
    struct Hook_BHMIIEHPFFN { static constexpr ::std::uintptr_t rva = 0x1707BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMIIEHPFFN"; using Fn = Fn_BHMIIEHPFFN; };
    static ::System::Boolean BHMIIEHPFFN(::RPG::GameCore::LevelGroupMissionSavedValueCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_BHMIIEHPFFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_BHMIIEHPFFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJGMIMMGJML = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereMainMissionCompleteCondition*, const ::MethodInfo*);
    struct Hook_AJGMIMMGJML { static constexpr ::std::uintptr_t rva = 0x1707BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGMIMMGJML"; using Fn = Fn_AJGMIMMGJML; };
    static ::System::Boolean AJGMIMMGJML(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupAtmosphereMainMissionCompleteCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_AJGMIMMGJML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereMainMissionCompleteCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_AJGMIMMGJML_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBECMJCNNBL = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupSubMissionCompleteCondition*, const ::MethodInfo*);
    struct Hook_LBECMJCNNBL { static constexpr ::std::uintptr_t rva = 0x1707C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBECMJCNNBL"; using Fn = Fn_LBECMJCNNBL; };
    static ::System::Boolean LBECMJCNNBL(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupSubMissionCompleteCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_LBECMJCNNBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupSubMissionCompleteCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_LBECMJCNNBL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDGGKDFMIGD = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition*, const ::MethodInfo*);
    struct Hook_NDGGKDFMIGD { static constexpr ::std::uintptr_t rva = 0x1707C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGGKDFMIGD"; using Fn = Fn_NDGGKDFMIGD; };
    static ::System::Boolean NDGGKDFMIGD(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_NDGGKDFMIGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_NDGGKDFMIGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGMDHJCJOPK = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition*, const ::MethodInfo*);
    struct Hook_BGMDHJCJOPK { static constexpr ::std::uintptr_t rva = 0x1707C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMDHJCJOPK"; using Fn = Fn_BGMDHJCJOPK; };
    static ::System::Boolean BGMDHJCJOPK(::RPG::Client::MapDef* a1, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_BGMDHJCJOPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_BGMDHJCJOPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_POLJFCCEIPB = ::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_POLJFCCEIPB { static constexpr ::std::uintptr_t rva = 0x1707C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POLJFCCEIPB"; using Fn = Fn_POLJFCCEIPB; };
    static ::System::Boolean POLJFCCEIPB(::RPG::Client::MapDef* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_POLJFCCEIPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_POLJFCCEIPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LPBKFHFNNPK = ::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_LPBKFHFNNPK { static constexpr ::std::uintptr_t rva = 0x1707B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBKFHFNNPK"; using Fn = Fn_LPBKFHFNNPK; };
    static ::System::Boolean LPBKFHFNNPK(::RPG::GameCore::LevelGroupMissionPhase a1, ::System::UInt32 a2, ::RPG::Client::MapDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_LPBKFHFNNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_LPBKFHFNNPK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CCECHMHIIGI = ::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CCECHMHIIGI { static constexpr ::std::uintptr_t rva = 0x1707B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCECHMHIIGI"; using Fn = Fn_CCECHMHIIGI; };
    static ::System::Boolean CCECHMHIIGI(::RPG::GameCore::LevelGroupMissionPhase a1, ::System::UInt32 a2, ::RPG::Client::MapDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_CCECHMHIIGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_CCECHMHIIGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GLMKDIMMMDF = ::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMKDIMMMDF { static constexpr ::std::uintptr_t rva = 0x1707C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMKDIMMMDF"; using Fn = Fn_GLMKDIMMMDF; };
    static ::System::Boolean GLMKDIMMMDF(::RPG::GameCore::LevelGroupMissionPhase a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_GLMKDIMMMDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_GLMKDIMMMDF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GLMKDIMMMDF_2 = ::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, ::BCFMDCAMPDN*, ::BCFMDCAMPDN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMKDIMMMDF_2 { static constexpr ::std::uintptr_t rva = 0x1707C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMKDIMMMDF"; using Fn = Fn_GLMKDIMMMDF_2; };
    static ::System::Boolean GLMKDIMMMDF_2(::RPG::GameCore::LevelGroupMissionPhase a1, ::System::UInt32 a2, ::RPG::Client::MapDef* a3, ::BCFMDCAMPDN* a4, ::BCFMDCAMPDN* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_GLMKDIMMMDF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupMissionPhase, ::System::UInt32, ::RPG::Client::MapDef*, ::BCFMDCAMPDN*, ::BCFMDCAMPDN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_GLMKDIMMMDF_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BDELEPPBDNI = ::System::Void (*)(::RPG::GameCore::LevelGroupMissionConditionSet*, ::RPG::GameCore::LevelGroupMissionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDELEPPBDNI { static constexpr ::std::uintptr_t rva = 0x1707B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDELEPPBDNI"; using Fn = Fn_BDELEPPBDNI; };
    static ::System::Void BDELEPPBDNI(::RPG::GameCore::LevelGroupMissionConditionSet* a1, ::RPG::GameCore::LevelGroupMissionType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_BDELEPPBDNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelGroupMissionConditionSet*, ::RPG::GameCore::LevelGroupMissionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_BDELEPPBDNI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNFNLIEEKEL = ::RPG::Client::Promises::IPromise* (*)(::Il2CppList<::System::UInt32>*, ::RPG::GameCore::LevelGroupMissionType, const ::MethodInfo*);
    struct Hook_JNFNLIEEKEL { static constexpr ::std::uintptr_t rva = 0x1707B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFNLIEEKEL"; using Fn = Fn_JNFNLIEEKEL; };
    static ::RPG::Client::Promises::IPromise* JNFNLIEEKEL(::Il2CppList<::System::UInt32>* a1, ::RPG::GameCore::LevelGroupMissionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_JNFNLIEEKEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppList<::System::UInt32>*, ::RPG::GameCore::LevelGroupMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_JNFNLIEEKEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ECOIBJGJFEJ = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_ECOIBJGJFEJ { static constexpr ::std::uintptr_t rva = 0x1707C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOIBJGJFEJ"; using Fn = Fn_ECOIBJGJFEJ; };
    static ::System::Boolean ECOIBJGJFEJ(::Il2CppObject* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_ECOIBJGJFEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_ECOIBJGJFEJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JBPCANOBCGA = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_JBPCANOBCGA { static constexpr ::std::uintptr_t rva = 0x1707CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPCANOBCGA"; using Fn = Fn_JBPCANOBCGA; };
    static ::System::Boolean JBPCANOBCGA(::Il2CppObject* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_JBPCANOBCGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_JBPCANOBCGA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PEIIPAFPMGD = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_PEIIPAFPMGD { static constexpr ::std::uintptr_t rva = 0x1707CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEIIPAFPMGD"; using Fn = Fn_PEIIPAFPMGD; };
    static ::System::Boolean PEIIPAFPMGD(::Il2CppObject* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_PEIIPAFPMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_PEIIPAFPMGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NGGMOANIJKJ = ::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_NGGMOANIJKJ { static constexpr ::std::uintptr_t rva = 0x1707CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGGMOANIJKJ"; using Fn = Fn_NGGMOANIJKJ; };
    static ::System::Boolean NGGMOANIJKJ(::Il2CppObject* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_NGGMOANIJKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_NGGMOANIJKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GBGGKIDNMPP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GBGGKIDNMPP { static constexpr ::std::uintptr_t rva = 0x1707CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGGKIDNMPP"; using Fn = Fn_GBGGKIDNMPP; };
    static ::System::Boolean GBGGKIDNMPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_GBGGKIDNMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_GBGGKIDNMPP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NKKNHOICCNO = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NKKNHOICCNO { static constexpr ::std::uintptr_t rva = 0x1707CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKNHOICCNO"; using Fn = Fn_NKKNHOICCNO; };
    static ::System::Boolean NKKNHOICCNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPLILPEPEI_NKKNHOICCNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPLILPEPEI_NKKNHOICCNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAPLILPEPEI) == 0x10, "FAPLILPEPEI size mismatch");
UNITYSDK_DIAG_POP
