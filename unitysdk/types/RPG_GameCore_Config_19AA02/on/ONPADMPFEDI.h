#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ONPADMPFEDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F347130)
#define ONPADMPFEDI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F346D50)

namespace offsets {
struct ONPADMPFEDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11636u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x18u;
    static constexpr ::std::size_t kField_NIDFIGFJJLL = 0x1Cu;
    static constexpr ::std::size_t kField_LKOIJINLBBK = 0x20u;
    static constexpr ::std::size_t kField_PNEIDAGEBOC = 0x24u;
    static constexpr ::std::size_t kField_OBDINDDLCIO = 0x28u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x30u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x40u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F347130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F346D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONPADMPFEDI_TypeDefinitionIndex = 11636u;
#pragma pack(push, 1)
class ONPADMPFEDI : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 BOKJJKFCFME; // 0x18
    ::System::UInt32 NIDFIGFJJLL; // 0x1C
    ::System::UInt32 LKOIJINLBBK; // 0x20
    ::System::UInt32 PNEIDAGEBOC; // 0x24
    ::System::UInt32 OBDINDDLCIO; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID NHALJPDONCP; // 0x30
    ::RPG::Client::TextID OENAMINOLLF; // 0x40
    ::RPG::Client::TextID NMAHGFAPENI; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F347130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPADMPFEDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPADMPFEDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ONPADMPFEDI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F346D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ONPADMPFEDI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPADMPFEDI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ONPADMPFEDI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPADMPFEDI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONPADMPFEDI) == 0x60, "ONPADMPFEDI size mismatch");
static_assert(offsetof(ONPADMPFEDI, OLOIFNNLKJP) == 0x10, "ONPADMPFEDI.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(ONPADMPFEDI, BOKJJKFCFME) == 0x18, "ONPADMPFEDI.BOKJJKFCFME offset mismatch");
static_assert(offsetof(ONPADMPFEDI, NIDFIGFJJLL) == 0x1C, "ONPADMPFEDI.NIDFIGFJJLL offset mismatch");
static_assert(offsetof(ONPADMPFEDI, LKOIJINLBBK) == 0x20, "ONPADMPFEDI.LKOIJINLBBK offset mismatch");
static_assert(offsetof(ONPADMPFEDI, PNEIDAGEBOC) == 0x24, "ONPADMPFEDI.PNEIDAGEBOC offset mismatch");
static_assert(offsetof(ONPADMPFEDI, OBDINDDLCIO) == 0x28, "ONPADMPFEDI.OBDINDDLCIO offset mismatch");
static_assert(offsetof(ONPADMPFEDI, NHALJPDONCP) == 0x30, "ONPADMPFEDI.NHALJPDONCP offset mismatch");
static_assert(offsetof(ONPADMPFEDI, OENAMINOLLF) == 0x40, "ONPADMPFEDI.OENAMINOLLF offset mismatch");
static_assert(offsetof(ONPADMPFEDI, NMAHGFAPENI) == 0x50, "ONPADMPFEDI.NMAHGFAPENI offset mismatch");
UNITYSDK_DIAG_POP
