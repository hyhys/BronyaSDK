#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bk/BKABEBEPPJK.h"

#define BDGFDMIAEAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E885FF0)
#define BDGFDMIAEAA_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1E886290)

namespace offsets {
struct BDGFDMIAEAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44773u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFBOHIFIKBB = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_LOALJCPNGLE = 0x28u;
    static constexpr ::std::size_t kField_FKFIPBCFLMA = 0x30u;
    static constexpr ::std::size_t kField_PNKNLDHFMBL = 0x38u;
    static constexpr ::std::size_t kField_BFIMIDEOJPI = 0x3Cu;
    static constexpr ::std::size_t kField_NHBAMPEHAAP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E885FF0u;
    static constexpr ::std::uintptr_t kRva_KDNAAOHECPD = 0x1E886290u;
    static constexpr int kSlot_KDNAAOHECPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDGFDMIAEAA_TypeDefinitionIndex = 44773u;
#pragma pack(push, 1)
class BDGFDMIAEAA : public ::BKABEBEPPJK {
public:
    using EAJBBDIJGHC = ::BDGFDMIAEAA__EAJBBDIJGHC;
    ::Il2CppList<::BDGFDMIAEAA__EAJBBDIJGHC>* LFBOHIFIKBB; // 0x18
    ::FABKHCPBKHL* IGHAHBNLIJA; // 0x20
    ::COHADEJAPEF* LOALJCPNGLE; // 0x28
    ::System::String* FKFIPBCFLMA; // 0x30
    ::System::Int32 PNKNLDHFMBL; // 0x38
    ::System::Int32 BFIMIDEOJPI; // 0x3C
    ::System::Int32 NHBAMPEHAAP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FABKHCPBKHL*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E885FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FABKHCPBKHL* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGFDMIAEAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FABKHCPBKHL*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGFDMIAEAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDNAAOHECPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDNAAOHECPD { static constexpr ::std::uintptr_t rva = 0x1E886290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDNAAOHECPD"; using Fn = Fn_KDNAAOHECPD; };
    ::System::Boolean KDNAAOHECPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDGFDMIAEAA_KDNAAOHECPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDGFDMIAEAA_KDNAAOHECPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KDNAAOHECPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDGFDMIAEAA) == 0x48, "BDGFDMIAEAA size mismatch");
static_assert(offsetof(BDGFDMIAEAA, LFBOHIFIKBB) == 0x18, "BDGFDMIAEAA.LFBOHIFIKBB offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, IGHAHBNLIJA) == 0x20, "BDGFDMIAEAA.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, LOALJCPNGLE) == 0x28, "BDGFDMIAEAA.LOALJCPNGLE offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, FKFIPBCFLMA) == 0x30, "BDGFDMIAEAA.FKFIPBCFLMA offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, PNKNLDHFMBL) == 0x38, "BDGFDMIAEAA.PNKNLDHFMBL offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, BFIMIDEOJPI) == 0x3C, "BDGFDMIAEAA.BFIMIDEOJPI offset mismatch");
static_assert(offsetof(BDGFDMIAEAA, NHBAMPEHAAP) == 0x40, "BDGFDMIAEAA.NHBAMPEHAAP offset mismatch");
UNITYSDK_DIAG_POP
