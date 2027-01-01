#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKEGBNGFNAF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D267B0)
#define AKEGBNGFNAF_FLHPICFAKJD_OFFSET UNITYSDK_OFFSET(0x16D24250)
#define AKEGBNGFNAF_MMFFCJFPOFH_OFFSET UNITYSDK_OFFSET(0x16D248E0)
#define AKEGBNGFNAF_KICKNEPJBPG_OFFSET UNITYSDK_OFFSET(0x16D24EE0)
#define AKEGBNGFNAF_DJJJHALMDGG_OFFSET UNITYSDK_OFFSET(0x16D25A20)
#define AKEGBNGFNAF_ILHBFBPJMMK_OFFSET UNITYSDK_OFFSET(0x16D25340)
#define AKEGBNGFNAF_DOKOBKBMCNO_OFFSET UNITYSDK_OFFSET(0x16D261D0)
#define AKEGBNGFNAF_GFGFCALKCAA_OFFSET UNITYSDK_OFFSET(0x16D259B0)
#define AKEGBNGFNAF_LGOBNKKFHGB_OFFSET UNITYSDK_OFFSET(0x16D26740)

namespace offsets {
struct AKEGBNGFNAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D267B0u;
    static constexpr ::std::uintptr_t kRva_FLHPICFAKJD = 0x16D24250u;
    static constexpr ::std::uintptr_t kRva_MMFFCJFPOFH = 0x16D248E0u;
    static constexpr ::std::uintptr_t kRva_KICKNEPJBPG = 0x16D24EE0u;
    static constexpr int kSlot_KICKNEPJBPG = 4;
    static constexpr ::std::uintptr_t kRva_DJJJHALMDGG = 0x16D25A20u;
    static constexpr int kSlot_DJJJHALMDGG = 5;
    static constexpr ::std::uintptr_t kRva_ILHBFBPJMMK = 0x16D25340u;
    static constexpr ::std::uintptr_t kRva_DOKOBKBMCNO = 0x16D261D0u;
    static constexpr ::std::uintptr_t kRva_GFGFCALKCAA = 0x16D259B0u;
    static constexpr ::std::uintptr_t kRva_LGOBNKKFHGB = 0x16D26740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKEGBNGFNAF_TypeDefinitionIndex = 87725u;
#pragma pack(push, 1)
class AKEGBNGFNAF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D267B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLHPICFAKJD = ::IHFFJHNEFMF* (*)(::ECJCDMMAKAK*, const ::MethodInfo*);
    struct Hook_FLHPICFAKJD { static constexpr ::std::uintptr_t rva = 0x16D24250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHPICFAKJD"; using Fn = Fn_FLHPICFAKJD; };
    static ::IHFFJHNEFMF* FLHPICFAKJD(::ECJCDMMAKAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_FLHPICFAKJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHFFJHNEFMF* (*)(::ECJCDMMAKAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_FLHPICFAKJD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMFFCJFPOFH = ::ECJCDMMAKAK* (*)(::IHFFJHNEFMF*, const ::MethodInfo*);
    struct Hook_MMFFCJFPOFH { static constexpr ::std::uintptr_t rva = 0x16D248E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFFCJFPOFH"; using Fn = Fn_MMFFCJFPOFH; };
    static ::ECJCDMMAKAK* MMFFCJFPOFH(::IHFFJHNEFMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_MMFFCJFPOFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJCDMMAKAK* (*)(::IHFFJHNEFMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_MMFFCJFPOFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KICKNEPJBPG = ::System::Boolean (*)(void*, ::AHKCPHPIMHB*, ::JDCCDGMJMII**, ::System::String**, const ::MethodInfo*);
    struct Hook_KICKNEPJBPG { static constexpr ::std::uintptr_t rva = 0x16D24EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KICKNEPJBPG"; using Fn = Fn_KICKNEPJBPG; };
    ::System::Boolean KICKNEPJBPG(::AHKCPHPIMHB* a1, ::JDCCDGMJMII** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_KICKNEPJBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHKCPHPIMHB*, ::JDCCDGMJMII**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_KICKNEPJBPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KICKNEPJBPG(::AHKCPHPIMHB* a1, ::JDCCDGMJMII** a2, ::System::String** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_DJJJHALMDGG = ::System::Boolean (*)(void*, ::System::UInt32, ::JDCCDGMJMII*, ::AHKCPHPIMHB**, ::System::String**, const ::MethodInfo*);
    struct Hook_DJJJHALMDGG { static constexpr ::std::uintptr_t rva = 0x16D25A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DJJJHALMDGG"; using Fn = Fn_DJJJHALMDGG; };
    ::System::Boolean DJJJHALMDGG(::System::UInt32 a1, ::JDCCDGMJMII* a2, ::AHKCPHPIMHB** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_DJJJHALMDGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::JDCCDGMJMII*, ::AHKCPHPIMHB**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_DJJJHALMDGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJJJHALMDGG(::System::UInt32 a1, ::JDCCDGMJMII* a2, ::AHKCPHPIMHB** a3, ::System::String** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_ILHBFBPJMMK = ::System::Boolean (*)(::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*);
    struct Hook_ILHBFBPJMMK { static constexpr ::std::uintptr_t rva = 0x16D25340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHBFBPJMMK"; using Fn = Fn_ILHBFBPJMMK; };
    static ::System::Boolean ILHBFBPJMMK(::AHKCPHPIMHB* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_ILHBFBPJMMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_ILHBFBPJMMK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DOKOBKBMCNO = ::System::Boolean (*)(::JDCCDGMJMII*, ::System::String**, const ::MethodInfo*);
    struct Hook_DOKOBKBMCNO { static constexpr ::std::uintptr_t rva = 0x16D261D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOBKBMCNO"; using Fn = Fn_DOKOBKBMCNO; };
    static ::System::Boolean DOKOBKBMCNO(::JDCCDGMJMII* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_DOKOBKBMCNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JDCCDGMJMII*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_DOKOBKBMCNO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFGFCALKCAA = ::System::Boolean (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot, ::GMOOOFDJAIE*, const ::MethodInfo*);
    struct Hook_GFGFCALKCAA { static constexpr ::std::uintptr_t rva = 0x16D259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGFCALKCAA"; using Fn = Fn_GFGFCALKCAA; };
    static ::System::Boolean GFGFCALKCAA(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot a1, ::GMOOOFDJAIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_GFGFCALKCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot, ::GMOOOFDJAIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_GFGFCALKCAA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGOBNKKFHGB = ::System::Boolean (*)(::GMOOOFDJAIE, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot*, const ::MethodInfo*);
    struct Hook_LGOBNKKFHGB { static constexpr ::std::uintptr_t rva = 0x16D26740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOBNKKFHGB"; using Fn = Fn_LGOBNKKFHGB; };
    static ::System::Boolean LGOBNKKFHGB(::GMOOOFDJAIE a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEGBNGFNAF_LGOBNKKFHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GMOOOFDJAIE, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEGBNGFNAF_LGOBNKKFHGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKEGBNGFNAF) == 0x10, "AKEGBNGFNAF size mismatch");
UNITYSDK_DIAG_POP
