#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsContentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EODHEKNHOLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE045F0)
#define EODHEKNHOLC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE04350)

namespace offsets {
struct EODHEKNHOLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14457u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODLDEEANNCM = 0x10u;
    static constexpr ::std::size_t kField_EEIEODMEMFI = 0x18u;
    static constexpr ::std::size_t kField_ANECPHCPLPP = 0x20u;
    static constexpr ::std::size_t kField_MMNJODIJPOE = 0x30u;
    static constexpr ::std::size_t kField_DFFLADLLADD = 0x34u;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE045F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE04350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EODHEKNHOLC_TypeDefinitionIndex = 14457u;
#pragma pack(push, 1)
class EODHEKNHOLC : public ::Il2CppObject {
public:
    ::System::String* ODLDEEANNCM; // 0x10
    ::System::String* EEIEODMEMFI; // 0x18
    ::RPG::Client::TextID ANECPHCPLPP; // 0x20
    ::RPG::GameCore::LimaoNewsContentType MMNJODIJPOE; // 0x30
    ::System::UInt32 DFFLADLLADD; // 0x34
    ::System::UInt32 DGLJLJEHNNB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE045F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODHEKNHOLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODHEKNHOLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EODHEKNHOLC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE04350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EODHEKNHOLC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODHEKNHOLC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EODHEKNHOLC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODHEKNHOLC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EODHEKNHOLC) == 0x40, "EODHEKNHOLC size mismatch");
static_assert(offsetof(EODHEKNHOLC, ODLDEEANNCM) == 0x10, "EODHEKNHOLC.ODLDEEANNCM offset mismatch");
static_assert(offsetof(EODHEKNHOLC, EEIEODMEMFI) == 0x18, "EODHEKNHOLC.EEIEODMEMFI offset mismatch");
static_assert(offsetof(EODHEKNHOLC, ANECPHCPLPP) == 0x20, "EODHEKNHOLC.ANECPHCPLPP offset mismatch");
static_assert(offsetof(EODHEKNHOLC, MMNJODIJPOE) == 0x30, "EODHEKNHOLC.MMNJODIJPOE offset mismatch");
static_assert(offsetof(EODHEKNHOLC, DFFLADLLADD) == 0x34, "EODHEKNHOLC.DFFLADLLADD offset mismatch");
static_assert(offsetof(EODHEKNHOLC, DGLJLJEHNNB) == 0x38, "EODHEKNHOLC.DGLJLJEHNNB offset mismatch");
UNITYSDK_DIAG_POP
