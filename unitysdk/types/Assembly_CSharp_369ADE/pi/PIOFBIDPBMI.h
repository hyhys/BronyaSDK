#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PIOFBIDPBMI_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0xEDEA0)

namespace offsets {
struct PIOFBIDPBMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59275u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCHJCDAKCB = 0x0u;
    static constexpr ::std::size_t kField_FEBCIGEBJJM = 0x10u;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x20u;
    static constexpr ::std::size_t kField_OCPAACFIDMF = 0x28u;
    static constexpr ::std::size_t kField_AEAHHOHBDCE = 0x30u;
    static constexpr ::std::size_t kField_JIKHGGFLHOO = 0x38u;
    static constexpr ::std::size_t kField_MEAHEEJJFCM = 0x40u;
    static constexpr ::std::size_t kField_OJGFKPKJAHE = 0x48u;
    static constexpr ::std::size_t kField_EGLAAFCNBKF = 0x50u;
    static constexpr ::std::size_t kField_FGOCPOGANCF = 0x58u;
    static constexpr ::std::size_t kField_BKIHKLNLGNA = 0x60u;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0xEDEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOFBIDPBMI_TypeDefinitionIndex = 59275u;
#pragma pack(push, 1)
struct PIOFBIDPBMI {
    ::RPG::Client::TextID NLCHJCDAKCB; // 0x0
    ::RPG::Client::TextID FEBCIGEBJJM; // 0x10
    ::System::String* PEGNLFICABO; // 0x20
    ::System::String* OCPAACFIDMF; // 0x28
    ::System::String* AEAHHOHBDCE; // 0x30
    ::System::String* JIKHGGFLHOO; // 0x38
    ::System::String* MEAHEEJJFCM; // 0x40
    ::System::String* OJGFKPKJAHE; // 0x48
    ::System::String* EGLAAFCNBKF; // 0x50
    ::System::String* FGOCPOGANCF; // 0x58
    ::System::String* BKIHKLNLGNA; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0xEDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::PIOFBIDPBMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFBIDPBMI_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIOFBIDPBMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFBIDPBMI_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOFBIDPBMI) == 0x68, "PIOFBIDPBMI size mismatch");
static_assert(offsetof(PIOFBIDPBMI, NLCHJCDAKCB) == 0x0, "PIOFBIDPBMI.NLCHJCDAKCB offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, FEBCIGEBJJM) == 0x10, "PIOFBIDPBMI.FEBCIGEBJJM offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, PEGNLFICABO) == 0x20, "PIOFBIDPBMI.PEGNLFICABO offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, OCPAACFIDMF) == 0x28, "PIOFBIDPBMI.OCPAACFIDMF offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, AEAHHOHBDCE) == 0x30, "PIOFBIDPBMI.AEAHHOHBDCE offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, JIKHGGFLHOO) == 0x38, "PIOFBIDPBMI.JIKHGGFLHOO offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, MEAHEEJJFCM) == 0x40, "PIOFBIDPBMI.MEAHEEJJFCM offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, OJGFKPKJAHE) == 0x48, "PIOFBIDPBMI.OJGFKPKJAHE offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, EGLAAFCNBKF) == 0x50, "PIOFBIDPBMI.EGLAAFCNBKF offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, FGOCPOGANCF) == 0x58, "PIOFBIDPBMI.FGOCPOGANCF offset mismatch");
static_assert(offsetof(PIOFBIDPBMI, BKIHKLNLGNA) == 0x60, "PIOFBIDPBMI.BKIHKLNLGNA offset mismatch");
UNITYSDK_DIAG_POP
