#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsInterviewContentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EPOIGLEBNCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE15250)
#define EPOIGLEBNCB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE15000)

namespace offsets {
struct EPOIGLEBNCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14438u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODLDEEANNCM = 0x10u;
    static constexpr ::std::size_t kField_EEIEODMEMFI = 0x18u;
    static constexpr ::std::size_t kField_DFFLADLLADD = 0x20u;
    static constexpr ::std::size_t kField_MMNJODIJPOE = 0x24u;
    static constexpr ::std::size_t kField_ANECPHCPLPP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE15250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE15000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOIGLEBNCB_TypeDefinitionIndex = 14438u;
#pragma pack(push, 1)
class EPOIGLEBNCB : public ::Il2CppObject {
public:
    ::System::String* ODLDEEANNCM; // 0x10
    ::System::String* EEIEODMEMFI; // 0x18
    ::System::UInt32 DFFLADLLADD; // 0x20
    ::RPG::GameCore::LimaoNewsInterviewContentType MMNJODIJPOE; // 0x24
    ::RPG::Client::TextID ANECPHCPLPP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE15250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOIGLEBNCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOIGLEBNCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPOIGLEBNCB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE15000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPOIGLEBNCB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOIGLEBNCB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPOIGLEBNCB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOIGLEBNCB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOIGLEBNCB) == 0x38, "EPOIGLEBNCB size mismatch");
static_assert(offsetof(EPOIGLEBNCB, ODLDEEANNCM) == 0x10, "EPOIGLEBNCB.ODLDEEANNCM offset mismatch");
static_assert(offsetof(EPOIGLEBNCB, EEIEODMEMFI) == 0x18, "EPOIGLEBNCB.EEIEODMEMFI offset mismatch");
static_assert(offsetof(EPOIGLEBNCB, DFFLADLLADD) == 0x20, "EPOIGLEBNCB.DFFLADLLADD offset mismatch");
static_assert(offsetof(EPOIGLEBNCB, MMNJODIJPOE) == 0x24, "EPOIGLEBNCB.MMNJODIJPOE offset mismatch");
static_assert(offsetof(EPOIGLEBNCB, ANECPHCPLPP) == 0x28, "EPOIGLEBNCB.ANECPHCPLPP offset mismatch");
UNITYSDK_DIAG_POP
