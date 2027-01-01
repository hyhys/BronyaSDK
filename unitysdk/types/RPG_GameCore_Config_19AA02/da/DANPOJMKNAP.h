#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DANPOJMKNAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1D490)
#define DANPOJMKNAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1D100)

namespace offsets {
struct DANPOJMKNAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14488u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMMELPPDMKI = 0x10u;
    static constexpr ::std::size_t kField_KOAGHJCOOGA = 0x18u;
    static constexpr ::std::size_t kField_EPDCFPAADJF = 0x20u;
    static constexpr ::std::size_t kField_CBCAAENONPB = 0x24u;
    static constexpr ::std::size_t kField_GABPGBDNDEH = 0x28u;
    static constexpr ::std::size_t kField_GGKPLJJMBBA = 0x2Cu;
    static constexpr ::std::size_t kField_DCDCCOBHCAP = 0x30u;
    static constexpr ::std::size_t kField_FAHDNMHFOKD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED1D490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED1D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DANPOJMKNAP_TypeDefinitionIndex = 14488u;
#pragma pack(push, 1)
class DANPOJMKNAP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FMMELPPDMKI; // 0x10
    ::Il2CppArray<::System::UInt32>* KOAGHJCOOGA; // 0x18
    ::System::UInt32 EPDCFPAADJF; // 0x20
    ::System::Boolean CBCAAENONPB; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 GABPGBDNDEH; // 0x28
    ::System::UInt32 GGKPLJJMBBA; // 0x2C
    ::RPG::Client::TextID DCDCCOBHCAP; // 0x30
    ::RPG::Client::TextID FAHDNMHFOKD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED1D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DANPOJMKNAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DANPOJMKNAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DANPOJMKNAP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED1D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DANPOJMKNAP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DANPOJMKNAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DANPOJMKNAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DANPOJMKNAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DANPOJMKNAP) == 0x50, "DANPOJMKNAP size mismatch");
static_assert(offsetof(DANPOJMKNAP, FMMELPPDMKI) == 0x10, "DANPOJMKNAP.FMMELPPDMKI offset mismatch");
static_assert(offsetof(DANPOJMKNAP, KOAGHJCOOGA) == 0x18, "DANPOJMKNAP.KOAGHJCOOGA offset mismatch");
static_assert(offsetof(DANPOJMKNAP, EPDCFPAADJF) == 0x20, "DANPOJMKNAP.EPDCFPAADJF offset mismatch");
static_assert(offsetof(DANPOJMKNAP, CBCAAENONPB) == 0x24, "DANPOJMKNAP.CBCAAENONPB offset mismatch");
static_assert(offsetof(DANPOJMKNAP, GABPGBDNDEH) == 0x28, "DANPOJMKNAP.GABPGBDNDEH offset mismatch");
static_assert(offsetof(DANPOJMKNAP, GGKPLJJMBBA) == 0x2C, "DANPOJMKNAP.GGKPLJJMBBA offset mismatch");
static_assert(offsetof(DANPOJMKNAP, DCDCCOBHCAP) == 0x30, "DANPOJMKNAP.DCDCCOBHCAP offset mismatch");
static_assert(offsetof(DANPOJMKNAP, FAHDNMHFOKD) == 0x40, "DANPOJMKNAP.FAHDNMHFOKD offset mismatch");
UNITYSDK_DIAG_POP
