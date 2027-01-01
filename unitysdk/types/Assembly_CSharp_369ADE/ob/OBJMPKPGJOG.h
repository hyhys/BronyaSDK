#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OBJMPKPGJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xCE67610)
#define OBJMPKPGJOG_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0xCE67770)
#define OBJMPKPGJOG_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCE680B0)
#define OBJMPKPGJOG_FNCBAOHPKCK_OFFSET UNITYSDK_OFFSET(0xCE68120)
#define OBJMPKPGJOG_HHHIIOABGNO_OFFSET UNITYSDK_OFFSET(0xCE68230)
#define OBJMPKPGJOG_MJGEFGGOLBM_OFFSET UNITYSDK_OFFSET(0xCE67BB0)
#define OBJMPKPGJOG_BHAAFAJAANE_OFFSET UNITYSDK_OFFSET(0xCE677D0)

namespace offsets {
struct OBJMPKPGJOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82655u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKDPKCAMPOP = 0x88u;
    static constexpr ::std::size_t kField_ECBCMBNMELP = 0x90u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x98u;
    static constexpr ::std::size_t kField_PAIFMEHBBDP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE67610u;
    static constexpr ::std::uintptr_t kRva_NENKKMABFEA = 0xCE67770u;
    static constexpr int kSlot_NENKKMABFEA = 4;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xCE680B0u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_FNCBAOHPKCK = 0xCE68120u;
    static constexpr int kSlot_FNCBAOHPKCK = 9;
    static constexpr ::std::uintptr_t kRva_HHHIIOABGNO = 0xCE68230u;
    static constexpr int kSlot_HHHIIOABGNO = 10;
    static constexpr ::std::uintptr_t kRva_MJGEFGGOLBM = 0xCE67BB0u;
    static constexpr ::std::uintptr_t kRva_BHAAFAJAANE = 0xCE677D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBJMPKPGJOG_TypeDefinitionIndex = 82655u;
#pragma pack(push, 1)
class OBJMPKPGJOG : public ::AFNKILGFDBB {
public:
    ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdActionConfig* KKDPKCAMPOP; // 0x88
    ::Il2CppObject* ECBCMBNMELP; // 0x90
    ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* IGHAHBNLIJA; // 0x98
    ::System::Boolean PAIFMEHBBDP; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE67610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig* a1, ::OMALHIKKDIJ* a2, ::APJDNLGCCMK* a3, ::HKFPKFFNFLK a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingHealthLossThresholdModifierConfig*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NENKKMABFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENKKMABFEA { static constexpr ::std::uintptr_t rva = 0xCE67770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NENKKMABFEA"; using Fn = Fn_NENKKMABFEA; };
    ::System::Void NENKKMABFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_NENKKMABFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_NENKKMABFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NENKKMABFEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xCE680B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FNCBAOHPKCK = ::System::Boolean (*)(void*, ::BJHLHAGONOL*, const ::MethodInfo*);
    struct Hook_FNCBAOHPKCK { static constexpr ::std::uintptr_t rva = 0xCE68120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FNCBAOHPKCK"; using Fn = Fn_FNCBAOHPKCK; };
    ::System::Boolean FNCBAOHPKCK(::BJHLHAGONOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_FNCBAOHPKCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJHLHAGONOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_FNCBAOHPKCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FNCBAOHPKCK(::BJHLHAGONOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HHHIIOABGNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHHIIOABGNO { static constexpr ::std::uintptr_t rva = 0xCE68230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HHHIIOABGNO"; using Fn = Fn_HHHIIOABGNO; };
    ::System::Void HHHIIOABGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_HHHIIOABGNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_HHHIIOABGNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHHIIOABGNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MJGEFGGOLBM = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MJGEFGGOLBM { static constexpr ::std::uintptr_t rva = 0xCE67BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGEFGGOLBM"; using Fn = Fn_MJGEFGGOLBM; };
    ::System::Void MJGEFGGOLBM(::RPG::GameCore::FixPoint a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_MJGEFGGOLBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_MJGEFGGOLBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHAAFAJAANE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_BHAAFAJAANE { static constexpr ::std::uintptr_t rva = 0xCE677D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHAAFAJAANE"; using Fn = Fn_BHAAFAJAANE; };
    ::RPG::GameCore::FixPoint BHAAFAJAANE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBJMPKPGJOG_BHAAFAJAANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBJMPKPGJOG_BHAAFAJAANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBJMPKPGJOG) == 0xA8, "OBJMPKPGJOG size mismatch");
static_assert(offsetof(OBJMPKPGJOG, KKDPKCAMPOP) == 0x88, "OBJMPKPGJOG.KKDPKCAMPOP offset mismatch");
static_assert(offsetof(OBJMPKPGJOG, ECBCMBNMELP) == 0x90, "OBJMPKPGJOG.ECBCMBNMELP offset mismatch");
static_assert(offsetof(OBJMPKPGJOG, IGHAHBNLIJA) == 0x98, "OBJMPKPGJOG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OBJMPKPGJOG, PAIFMEHBBDP) == 0xA0, "OBJMPKPGJOG.PAIFMEHBBDP offset mismatch");
UNITYSDK_DIAG_POP
