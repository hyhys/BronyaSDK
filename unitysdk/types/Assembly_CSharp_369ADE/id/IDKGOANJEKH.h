#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDKGOANJEKH__KFKNAJKADJN.h"

#define IDKGOANJEKH_EGDJAMFHDIP_OFFSET UNITYSDK_OFFSET(0x179C8FA0)
#define IDKGOANJEKH_GLODECDBPKL_OFFSET UNITYSDK_OFFSET(0x179C9460)
#define IDKGOANJEKH_GLODECDBPKL_OFFSET_2 UNITYSDK_OFFSET(0x179CA040)
#define IDKGOANJEKH_BELOCBJLAPI_OFFSET UNITYSDK_OFFSET(0x179CA550)
#define IDKGOANJEKH_BELOCBJLAPI_OFFSET_2 UNITYSDK_OFFSET(0x179CB130)

namespace offsets {
struct IDKGOANJEKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EGDJAMFHDIP = 0x179C8FA0u;
    static constexpr ::std::uintptr_t kRva_GLODECDBPKL = 0x179C9460u;
    static constexpr ::std::uintptr_t kRva_GLODECDBPKL_2 = 0x179CA040u;
    static constexpr ::std::uintptr_t kRva_BELOCBJLAPI = 0x179CA550u;
    static constexpr ::std::uintptr_t kRva_BELOCBJLAPI_2 = 0x179CB130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKGOANJEKH_TypeDefinitionIndex = 70954u;
#pragma pack(push, 1)
class IDKGOANJEKH : public ::Il2CppObject {
public:
    using KFKNAJKADJN = ::IDKGOANJEKH__KFKNAJKADJN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EGDJAMFHDIP = ::IDKGOANJEKH__KFKNAJKADJN (*)(const ::MethodInfo*);
    struct Hook_EGDJAMFHDIP { static constexpr ::std::uintptr_t rva = 0x179C8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDJAMFHDIP"; using Fn = Fn_EGDJAMFHDIP; };
    static ::IDKGOANJEKH__KFKNAJKADJN EGDJAMFHDIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKGOANJEKH_EGDJAMFHDIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDKGOANJEKH__KFKNAJKADJN (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKGOANJEKH_EGDJAMFHDIP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GLODECDBPKL = ::RPG::Client::RogueTournBuildRefReportMarkType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GLODECDBPKL { static constexpr ::std::uintptr_t rva = 0x179C9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLODECDBPKL"; using Fn = Fn_GLODECDBPKL; };
    static ::RPG::Client::RogueTournBuildRefReportMarkType GLODECDBPKL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKGOANJEKH_GLODECDBPKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefReportMarkType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKGOANJEKH_GLODECDBPKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLODECDBPKL_2 = ::RPG::Client::RogueTournBuildRefReportMarkType (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLODECDBPKL_2 { static constexpr ::std::uintptr_t rva = 0x179CA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLODECDBPKL"; using Fn = Fn_GLODECDBPKL_2; };
    static ::RPG::Client::RogueTournBuildRefReportMarkType GLODECDBPKL_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKGOANJEKH_GLODECDBPKL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefReportMarkType (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKGOANJEKH_GLODECDBPKL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BELOCBJLAPI = ::RPG::Client::RogueTournBuildRefReportMarkType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BELOCBJLAPI { static constexpr ::std::uintptr_t rva = 0x179CA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELOCBJLAPI"; using Fn = Fn_BELOCBJLAPI; };
    static ::RPG::Client::RogueTournBuildRefReportMarkType BELOCBJLAPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKGOANJEKH_BELOCBJLAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefReportMarkType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKGOANJEKH_BELOCBJLAPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BELOCBJLAPI_2 = ::RPG::Client::RogueTournBuildRefReportMarkType (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BELOCBJLAPI_2 { static constexpr ::std::uintptr_t rva = 0x179CB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELOCBJLAPI"; using Fn = Fn_BELOCBJLAPI_2; };
    static ::RPG::Client::RogueTournBuildRefReportMarkType BELOCBJLAPI_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKGOANJEKH_BELOCBJLAPI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefReportMarkType (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKGOANJEKH_BELOCBJLAPI_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKGOANJEKH) == 0x10, "IDKGOANJEKH size mismatch");
UNITYSDK_DIAG_POP
