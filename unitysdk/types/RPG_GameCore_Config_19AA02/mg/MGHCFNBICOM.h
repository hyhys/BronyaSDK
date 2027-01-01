#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MGHCFNBICOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F8EB0)
#define MGHCFNBICOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F8AB0)

namespace offsets {
struct MGHCFNBICOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11687u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMFPPOIIKHL = 0x10u;
    static constexpr ::std::size_t kField_PPEBOKHAFNL = 0x18u;
    static constexpr ::std::size_t kField_GNCEJNFIOJP = 0x20u;
    static constexpr ::std::size_t kField_DGHMGKCJAAF = 0x28u;
    static constexpr ::std::size_t kField_LEIDKFJDHMM = 0x2Cu;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x30u;
    static constexpr ::std::size_t kField_BGDFEPFLGOC = 0x34u;
    static constexpr ::std::size_t kField_PPCOMAHNFOL = 0x38u;
    static constexpr ::std::size_t kField_CKOIGMMCPKH = 0x48u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x4Cu;
    static constexpr ::std::size_t kField_LIIPLGLNPGB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F8EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F8AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHCFNBICOM_TypeDefinitionIndex = 11687u;
#pragma pack(push, 1)
class MGHCFNBICOM : public ::Il2CppObject {
public:
    ::System::String* HMFPPOIIKHL; // 0x10
    ::System::String* PPEBOKHAFNL; // 0x18
    ::System::String* GNCEJNFIOJP; // 0x20
    ::System::UInt32 DGHMGKCJAAF; // 0x28
    ::System::UInt32 LEIDKFJDHMM; // 0x2C
    ::System::Boolean GNDCCBNILML; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 BGDFEPFLGOC; // 0x34
    ::RPG::Client::TextID PPCOMAHNFOL; // 0x38
    ::System::UInt32 CKOIGMMCPKH; // 0x48
    ::System::UInt32 PHFMCACHFIJ; // 0x4C
    ::System::UInt32 LIIPLGLNPGB; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHCFNBICOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHCFNBICOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGHCFNBICOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGHCFNBICOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHCFNBICOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGHCFNBICOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHCFNBICOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHCFNBICOM) == 0x58, "MGHCFNBICOM size mismatch");
static_assert(offsetof(MGHCFNBICOM, HMFPPOIIKHL) == 0x10, "MGHCFNBICOM.HMFPPOIIKHL offset mismatch");
static_assert(offsetof(MGHCFNBICOM, PPEBOKHAFNL) == 0x18, "MGHCFNBICOM.PPEBOKHAFNL offset mismatch");
static_assert(offsetof(MGHCFNBICOM, GNCEJNFIOJP) == 0x20, "MGHCFNBICOM.GNCEJNFIOJP offset mismatch");
static_assert(offsetof(MGHCFNBICOM, DGHMGKCJAAF) == 0x28, "MGHCFNBICOM.DGHMGKCJAAF offset mismatch");
static_assert(offsetof(MGHCFNBICOM, LEIDKFJDHMM) == 0x2C, "MGHCFNBICOM.LEIDKFJDHMM offset mismatch");
static_assert(offsetof(MGHCFNBICOM, GNDCCBNILML) == 0x30, "MGHCFNBICOM.GNDCCBNILML offset mismatch");
static_assert(offsetof(MGHCFNBICOM, BGDFEPFLGOC) == 0x34, "MGHCFNBICOM.BGDFEPFLGOC offset mismatch");
static_assert(offsetof(MGHCFNBICOM, PPCOMAHNFOL) == 0x38, "MGHCFNBICOM.PPCOMAHNFOL offset mismatch");
static_assert(offsetof(MGHCFNBICOM, CKOIGMMCPKH) == 0x48, "MGHCFNBICOM.CKOIGMMCPKH offset mismatch");
static_assert(offsetof(MGHCFNBICOM, PHFMCACHFIJ) == 0x4C, "MGHCFNBICOM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(MGHCFNBICOM, LIIPLGLNPGB) == 0x50, "MGHCFNBICOM.LIIPLGLNPGB offset mismatch");
UNITYSDK_DIAG_POP
