#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMMCDPNEOHG_MMMGHLBMNHN_OFFSET UNITYSDK_OFFSET(0xEFDC280)
#define CMMCDPNEOHG_FCKNBMKMPGC_OFFSET UNITYSDK_OFFSET(0xEFDC310)
#define CMMCDPNEOHG_LHKDAODJOHC_OFFSET UNITYSDK_OFFSET(0xEFDC3B0)
#define CMMCDPNEOHG_DIDNEIKEMJC_OFFSET UNITYSDK_OFFSET(0xEFDC4A0)
#define CMMCDPNEOHG_INOEHEOOMCA_OFFSET UNITYSDK_OFFSET(0xEFDC540)
#define CMMCDPNEOHG_BBOOIHKKCNH_OFFSET UNITYSDK_OFFSET(0xEFDC5A0)
#define CMMCDPNEOHG_NCDLNAAIKMH_OFFSET UNITYSDK_OFFSET(0xEFDC660)
#define CMMCDPNEOHG_LACAGFCGGPM_OFFSET UNITYSDK_OFFSET(0xEFDC700)

namespace offsets {
struct CMMCDPNEOHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MMMGHLBMNHN = 0xEFDC280u;
    static constexpr ::std::uintptr_t kRva_FCKNBMKMPGC = 0xEFDC310u;
    static constexpr ::std::uintptr_t kRva_LHKDAODJOHC = 0xEFDC3B0u;
    static constexpr ::std::uintptr_t kRva_DIDNEIKEMJC = 0xEFDC4A0u;
    static constexpr ::std::uintptr_t kRva_INOEHEOOMCA = 0xEFDC540u;
    static constexpr ::std::uintptr_t kRva_BBOOIHKKCNH = 0xEFDC5A0u;
    static constexpr ::std::uintptr_t kRva_NCDLNAAIKMH = 0xEFDC660u;
    static constexpr ::std::uintptr_t kRva_LACAGFCGGPM = 0xEFDC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMMCDPNEOHG_TypeDefinitionIndex = 49031u;
#pragma pack(push, 1)
class CMMCDPNEOHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MMMGHLBMNHN = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_MMMGHLBMNHN { static constexpr ::std::uintptr_t rva = 0xEFDC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMGHLBMNHN"; using Fn = Fn_MMMGHLBMNHN; };
    static ::System::UInt32 MMMGHLBMNHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_MMMGHLBMNHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_MMMGHLBMNHN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCKNBMKMPGC = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_FCKNBMKMPGC { static constexpr ::std::uintptr_t rva = 0xEFDC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCKNBMKMPGC"; using Fn = Fn_FCKNBMKMPGC; };
    static ::System::Boolean FCKNBMKMPGC(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_FCKNBMKMPGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_FCKNBMKMPGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LHKDAODJOHC = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_LHKDAODJOHC { static constexpr ::std::uintptr_t rva = 0xEFDC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKDAODJOHC"; using Fn = Fn_LHKDAODJOHC; };
    static ::System::Boolean LHKDAODJOHC(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_LHKDAODJOHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_LHKDAODJOHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIDNEIKEMJC = ::RPG::GameCore::SubMissionState (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_DIDNEIKEMJC { static constexpr ::std::uintptr_t rva = 0xEFDC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDNEIKEMJC"; using Fn = Fn_DIDNEIKEMJC; };
    static ::RPG::GameCore::SubMissionState DIDNEIKEMJC(::System::UInt32 a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_DIDNEIKEMJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionState (*)(::System::UInt32, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_DIDNEIKEMJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INOEHEOOMCA = ::Il2CppList<::System::UInt32>* (*)(::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_INOEHEOOMCA { static constexpr ::std::uintptr_t rva = 0xEFDC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOEHEOOMCA"; using Fn = Fn_INOEHEOOMCA; };
    static ::Il2CppList<::System::UInt32>* INOEHEOOMCA(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_INOEHEOOMCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_INOEHEOOMCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBOOIHKKCNH = ::Il2CppList<::RPG::Client::SubMissionData*>* (*)(const ::MethodInfo*);
    struct Hook_BBOOIHKKCNH { static constexpr ::std::uintptr_t rva = 0xEFDC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOOIHKKCNH"; using Fn = Fn_BBOOIHKKCNH; };
    static ::Il2CppList<::RPG::Client::SubMissionData*>* BBOOIHKKCNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_BBOOIHKKCNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubMissionData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_BBOOIHKKCNH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NCDLNAAIKMH = ::Il2CppList<::RPG::Client::SubMissionData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NCDLNAAIKMH { static constexpr ::std::uintptr_t rva = 0xEFDC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLNAAIKMH"; using Fn = Fn_NCDLNAAIKMH; };
    static ::Il2CppList<::RPG::Client::SubMissionData*>* NCDLNAAIKMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_NCDLNAAIKMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubMissionData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_NCDLNAAIKMH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LACAGFCGGPM = ::RPG::GameCore::SubMissionInfoConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LACAGFCGGPM { static constexpr ::std::uintptr_t rva = 0xEFDC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAGFCGGPM"; using Fn = Fn_LACAGFCGGPM; };
    static ::RPG::GameCore::SubMissionInfoConfig* LACAGFCGGPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMCDPNEOHG_LACAGFCGGPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionInfoConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMCDPNEOHG_LACAGFCGGPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMMCDPNEOHG) == 0x10, "CMMCDPNEOHG size mismatch");
UNITYSDK_DIAG_POP
