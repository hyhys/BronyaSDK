#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECMHCCJOCKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB9CD0)
#define ECMHCCJOCKC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDB9940)

namespace offsets {
struct ECMHCCJOCKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13102u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOPMMKLODKL = 0x10u;
    static constexpr ::std::size_t kField_BEIFJFDOEND = 0x18u;
    static constexpr ::std::size_t kField_AMHCLPKEAAK = 0x20u;
    static constexpr ::std::size_t kField_CJNNJCBJOHP = 0x28u;
    static constexpr ::std::size_t kField_DGFMCMDNJLC = 0x30u;
    static constexpr ::std::size_t kField_PLBGKDFKCAA = 0x38u;
    static constexpr ::std::size_t kField_MKFMPOOOHPI = 0x3Cu;
    static constexpr ::std::size_t kField_ADAIMBJKPND = 0x40u;
    static constexpr ::std::size_t kField_LICNLIMAGHF = 0x44u;
    static constexpr ::std::size_t kField_JNGDPJMPNKF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDB9CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDB9940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECMHCCJOCKC_TypeDefinitionIndex = 13102u;
#pragma pack(push, 1)
class ECMHCCJOCKC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* EOPMMKLODKL; // 0x10
    ::System::String* BEIFJFDOEND; // 0x18
    ::System::String* AMHCLPKEAAK; // 0x20
    ::Il2CppArray<::System::String*>* CJNNJCBJOHP; // 0x28
    ::Il2CppArray<::System::String*>* DGFMCMDNJLC; // 0x30
    ::System::Single PLBGKDFKCAA; // 0x38
    ::System::Single MKFMPOOOHPI; // 0x3C
    ::System::Single ADAIMBJKPND; // 0x40
    ::System::Single LICNLIMAGHF; // 0x44
    ::System::Single JNGDPJMPNKF; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDB9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECMHCCJOCKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECMHCCJOCKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ECMHCCJOCKC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDB9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ECMHCCJOCKC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECMHCCJOCKC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ECMHCCJOCKC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECMHCCJOCKC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECMHCCJOCKC) == 0x50, "ECMHCCJOCKC size mismatch");
static_assert(offsetof(ECMHCCJOCKC, EOPMMKLODKL) == 0x10, "ECMHCCJOCKC.EOPMMKLODKL offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, BEIFJFDOEND) == 0x18, "ECMHCCJOCKC.BEIFJFDOEND offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, AMHCLPKEAAK) == 0x20, "ECMHCCJOCKC.AMHCLPKEAAK offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, CJNNJCBJOHP) == 0x28, "ECMHCCJOCKC.CJNNJCBJOHP offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, DGFMCMDNJLC) == 0x30, "ECMHCCJOCKC.DGFMCMDNJLC offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, PLBGKDFKCAA) == 0x38, "ECMHCCJOCKC.PLBGKDFKCAA offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, MKFMPOOOHPI) == 0x3C, "ECMHCCJOCKC.MKFMPOOOHPI offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, ADAIMBJKPND) == 0x40, "ECMHCCJOCKC.ADAIMBJKPND offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, LICNLIMAGHF) == 0x44, "ECMHCCJOCKC.LICNLIMAGHF offset mismatch");
static_assert(offsetof(ECMHCCJOCKC, JNGDPJMPNKF) == 0x48, "ECMHCCJOCKC.JNGDPJMPNKF offset mismatch");
UNITYSDK_DIAG_POP
