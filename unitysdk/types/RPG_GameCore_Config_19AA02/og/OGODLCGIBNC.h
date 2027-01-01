#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/eo/EOCNNALBNJD.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OGODLCGIBNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3110E0)
#define OGODLCGIBNC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F310DC0)

namespace offsets {
struct OGODLCGIBNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14920u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBHANONLIKP = 0x10u;
    static constexpr ::std::size_t kField_KHDOMCOJDMI = 0x18u;
    static constexpr ::std::size_t kField_IFHBHIHHFBM = 0x20u;
    static constexpr ::std::size_t kField_GBANBJFKIJL = 0x24u;
    static constexpr ::std::size_t kField_AOBEAMFDGGC = 0x28u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x2Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3110E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F310DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGODLCGIBNC_TypeDefinitionIndex = 14920u;
#pragma pack(push, 1)
class OGODLCGIBNC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* KBHANONLIKP; // 0x10
    ::Il2CppArray<::System::Single>* KHDOMCOJDMI; // 0x18
    ::System::Boolean IFHBHIHHFBM; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 GBANBJFKIJL; // 0x24
    ::System::UInt32 AOBEAMFDGGC; // 0x28
    ::EOCNNALBNJD GMPGDEINODK; // 0x2C
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGODLCGIBNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGODLCGIBNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OGODLCGIBNC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F310DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OGODLCGIBNC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGODLCGIBNC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OGODLCGIBNC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGODLCGIBNC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGODLCGIBNC) == 0x40, "OGODLCGIBNC size mismatch");
static_assert(offsetof(OGODLCGIBNC, KBHANONLIKP) == 0x10, "OGODLCGIBNC.KBHANONLIKP offset mismatch");
static_assert(offsetof(OGODLCGIBNC, KHDOMCOJDMI) == 0x18, "OGODLCGIBNC.KHDOMCOJDMI offset mismatch");
static_assert(offsetof(OGODLCGIBNC, IFHBHIHHFBM) == 0x20, "OGODLCGIBNC.IFHBHIHHFBM offset mismatch");
static_assert(offsetof(OGODLCGIBNC, GBANBJFKIJL) == 0x24, "OGODLCGIBNC.GBANBJFKIJL offset mismatch");
static_assert(offsetof(OGODLCGIBNC, AOBEAMFDGGC) == 0x28, "OGODLCGIBNC.AOBEAMFDGGC offset mismatch");
static_assert(offsetof(OGODLCGIBNC, GMPGDEINODK) == 0x2C, "OGODLCGIBNC.GMPGDEINODK offset mismatch");
static_assert(offsetof(OGODLCGIBNC, OENAMINOLLF) == 0x30, "OGODLCGIBNC.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
