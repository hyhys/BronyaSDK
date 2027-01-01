#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NEBMBGBIHHH.h"

#define MCMBBGLGNIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1D1300)
#define MCMBBGLGNIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1D0E90)

namespace offsets {
struct MCMBBGLGNIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12434u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCLDOCJPEPO = 0x10u;
    static constexpr ::std::size_t kField_IEJKJKDFGAG = 0x18u;
    static constexpr ::std::size_t kField_PNFOMBOEKJN = 0x20u;
    static constexpr ::std::size_t kField_ACPJGPFJAOO = 0x28u;
    static constexpr ::std::size_t kField_JFNMGODGCAA = 0x30u;
    static constexpr ::std::size_t kField_DDLJDMFBDJA = 0x38u;
    static constexpr ::std::size_t kField_EILBLKKAIDJ = 0x40u;
    static constexpr ::std::size_t kField_FIPKFIOMAJI = 0x48u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x50u;
    static constexpr ::std::size_t kField_ADIIIAFGFJB = 0x58u;
    static constexpr ::std::size_t kField_JCNLGFPDCBL = 0x60u;
    static constexpr ::std::size_t kField_KGHMLPKFDNG = 0x68u;
    static constexpr ::std::size_t kField_CADLBIKGCCP = 0x70u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1D1300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1D0E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMBBGLGNIK_TypeDefinitionIndex = 12434u;
#pragma pack(push, 1)
class MCMBBGLGNIK : public ::Il2CppObject {
public:
    ::System::String* KCLDOCJPEPO; // 0x10
    ::System::String* IEJKJKDFGAG; // 0x18
    ::System::String* PNFOMBOEKJN; // 0x20
    ::System::String* ACPJGPFJAOO; // 0x28
    ::System::String* JFNMGODGCAA; // 0x30
    ::System::String* DDLJDMFBDJA; // 0x38
    ::System::String* EILBLKKAIDJ; // 0x40
    ::System::String* FIPKFIOMAJI; // 0x48
    ::System::String* FBKAMIHGLFK; // 0x50
    ::System::String* ADIIIAFGFJB; // 0x58
    ::System::String* JCNLGFPDCBL; // 0x60
    ::System::String* KGHMLPKFDNG; // 0x68
    ::NEBMBGBIHHH CADLBIKGCCP; // 0x70
    ::System::UInt32 PHFMCACHFIJ; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1D1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMBBGLGNIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMBBGLGNIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MCMBBGLGNIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1D0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MCMBBGLGNIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMBBGLGNIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MCMBBGLGNIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMBBGLGNIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMBBGLGNIK) == 0x78, "MCMBBGLGNIK size mismatch");
static_assert(offsetof(MCMBBGLGNIK, KCLDOCJPEPO) == 0x10, "MCMBBGLGNIK.KCLDOCJPEPO offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, IEJKJKDFGAG) == 0x18, "MCMBBGLGNIK.IEJKJKDFGAG offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, PNFOMBOEKJN) == 0x20, "MCMBBGLGNIK.PNFOMBOEKJN offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, ACPJGPFJAOO) == 0x28, "MCMBBGLGNIK.ACPJGPFJAOO offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, JFNMGODGCAA) == 0x30, "MCMBBGLGNIK.JFNMGODGCAA offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, DDLJDMFBDJA) == 0x38, "MCMBBGLGNIK.DDLJDMFBDJA offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, EILBLKKAIDJ) == 0x40, "MCMBBGLGNIK.EILBLKKAIDJ offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, FIPKFIOMAJI) == 0x48, "MCMBBGLGNIK.FIPKFIOMAJI offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, FBKAMIHGLFK) == 0x50, "MCMBBGLGNIK.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, ADIIIAFGFJB) == 0x58, "MCMBBGLGNIK.ADIIIAFGFJB offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, JCNLGFPDCBL) == 0x60, "MCMBBGLGNIK.JCNLGFPDCBL offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, KGHMLPKFDNG) == 0x68, "MCMBBGLGNIK.KGHMLPKFDNG offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, CADLBIKGCCP) == 0x70, "MCMBBGLGNIK.CADLBIKGCCP offset mismatch");
static_assert(offsetof(MCMBBGLGNIK, PHFMCACHFIJ) == 0x74, "MCMBBGLGNIK.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
