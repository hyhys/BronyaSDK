#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimDanmuTrackAlignment.h"

#define LOCGLAAGEFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91AF90)
#define LOCGLAAGEFC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E91AF10)

namespace offsets {
struct LOCGLAAGEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45043u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMLLMHAAIJE = 0x10u;
    static constexpr ::std::size_t kField_OLMLAALKCGN = 0x18u;
    static constexpr ::std::size_t kField_CBNMAGPNPAI = 0x20u;
    static constexpr ::std::size_t kField_KCKNBCBIDPI = 0x24u;
    static constexpr ::std::size_t kField_MODFAGBLNLJ = 0x28u;
    static constexpr ::std::size_t kField_PHEFCCMCFBJ = 0x2Cu;
    static constexpr ::std::size_t kField_PKOHBMPDBCC = 0x2Du;
    static constexpr ::std::size_t kField_HBFCDPHPOFG = 0x30u;
    static constexpr ::std::size_t kField_NOPEABFIFKN = 0x34u;
    static constexpr ::std::size_t kField_PJLADNNBPJD = 0x38u;
    static constexpr ::std::size_t kField_LKHBBOJONMK = 0x3Cu;
    static constexpr ::std::size_t kField_ACPKBICMMEP = 0x40u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91AF90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E91AF10u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOCGLAAGEFC_TypeDefinitionIndex = 45043u;
#pragma pack(push, 1)
class LOCGLAAGEFC : public ::Il2CppObject {
public:
    ::Il2CppObject* EMLLMHAAIJE; // 0x10
    ::System::String* OLMLAALKCGN; // 0x18
    ::System::Single CBNMAGPNPAI; // 0x20
    ::System::Single KCKNBCBIDPI; // 0x24
    ::System::Single MODFAGBLNLJ; // 0x28
    ::System::Boolean PHEFCCMCFBJ; // 0x2C
    ::System::Boolean PKOHBMPDBCC; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 HBFCDPHPOFG; // 0x30
    ::System::UInt32 NOPEABFIFKN; // 0x34
    ::RPG::GameCore::FiveDimDanmuTrackAlignment PJLADNNBPJD; // 0x38
    ::System::Int32 LKHBBOJONMK; // 0x3C
    ::System::Single ACPKBICMMEP; // 0x40
    ::System::Single GCJMFBKLGHI; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCGLAAGEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCGLAAGEFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E91AF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCGLAAGEFC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCGLAAGEFC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOCGLAAGEFC) == 0x48, "LOCGLAAGEFC size mismatch");
static_assert(offsetof(LOCGLAAGEFC, EMLLMHAAIJE) == 0x10, "LOCGLAAGEFC.EMLLMHAAIJE offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, OLMLAALKCGN) == 0x18, "LOCGLAAGEFC.OLMLAALKCGN offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, CBNMAGPNPAI) == 0x20, "LOCGLAAGEFC.CBNMAGPNPAI offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, KCKNBCBIDPI) == 0x24, "LOCGLAAGEFC.KCKNBCBIDPI offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, MODFAGBLNLJ) == 0x28, "LOCGLAAGEFC.MODFAGBLNLJ offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, PHEFCCMCFBJ) == 0x2C, "LOCGLAAGEFC.PHEFCCMCFBJ offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, PKOHBMPDBCC) == 0x2D, "LOCGLAAGEFC.PKOHBMPDBCC offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, HBFCDPHPOFG) == 0x30, "LOCGLAAGEFC.HBFCDPHPOFG offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, NOPEABFIFKN) == 0x34, "LOCGLAAGEFC.NOPEABFIFKN offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, PJLADNNBPJD) == 0x38, "LOCGLAAGEFC.PJLADNNBPJD offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, LKHBBOJONMK) == 0x3C, "LOCGLAAGEFC.LKHBBOJONMK offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, ACPKBICMMEP) == 0x40, "LOCGLAAGEFC.ACPKBICMMEP offset mismatch");
static_assert(offsetof(LOCGLAAGEFC, GCJMFBKLGHI) == 0x44, "LOCGLAAGEFC.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
