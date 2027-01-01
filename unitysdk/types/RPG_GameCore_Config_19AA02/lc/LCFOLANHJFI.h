#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LCFOLANHJFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F160230)
#define LCFOLANHJFI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15FF30)

namespace offsets {
struct LCFOLANHJFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14927u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_EGBGCKNLHDH = 0x18u;
    static constexpr ::std::size_t kField_OLJDOBFJLOM = 0x20u;
    static constexpr ::std::size_t kField_CHMJNLMHJBA = 0x28u;
    static constexpr ::std::size_t kField_IODLAAIECIG = 0x30u;
    static constexpr ::std::size_t kField_FNBGMDDOHEA = 0x34u;
    static constexpr ::std::size_t kField_GEANMKLMFEI = 0x38u;
    static constexpr ::std::size_t kField_PBLDLDIEFNC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F160230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCFOLANHJFI_TypeDefinitionIndex = 14927u;
#pragma pack(push, 1)
class LCFOLANHJFI : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::String* EGBGCKNLHDH; // 0x18
    ::System::String* OLJDOBFJLOM; // 0x20
    ::System::String* CHMJNLMHJBA; // 0x28
    ::System::UInt32 IODLAAIECIG; // 0x30
    ::System::UInt32 FNBGMDDOHEA; // 0x34
    ::RPG::Client::TextID GEANMKLMFEI; // 0x38
    ::System::UInt32 PBLDLDIEFNC; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F160230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFOLANHJFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFOLANHJFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LCFOLANHJFI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LCFOLANHJFI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFOLANHJFI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LCFOLANHJFI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFOLANHJFI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCFOLANHJFI) == 0x50, "LCFOLANHJFI size mismatch");
static_assert(offsetof(LCFOLANHJFI, OLOIFNNLKJP) == 0x10, "LCFOLANHJFI.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(LCFOLANHJFI, EGBGCKNLHDH) == 0x18, "LCFOLANHJFI.EGBGCKNLHDH offset mismatch");
static_assert(offsetof(LCFOLANHJFI, OLJDOBFJLOM) == 0x20, "LCFOLANHJFI.OLJDOBFJLOM offset mismatch");
static_assert(offsetof(LCFOLANHJFI, CHMJNLMHJBA) == 0x28, "LCFOLANHJFI.CHMJNLMHJBA offset mismatch");
static_assert(offsetof(LCFOLANHJFI, IODLAAIECIG) == 0x30, "LCFOLANHJFI.IODLAAIECIG offset mismatch");
static_assert(offsetof(LCFOLANHJFI, FNBGMDDOHEA) == 0x34, "LCFOLANHJFI.FNBGMDDOHEA offset mismatch");
static_assert(offsetof(LCFOLANHJFI, GEANMKLMFEI) == 0x38, "LCFOLANHJFI.GEANMKLMFEI offset mismatch");
static_assert(offsetof(LCFOLANHJFI, PBLDLDIEFNC) == 0x48, "LCFOLANHJFI.PBLDLDIEFNC offset mismatch");
UNITYSDK_DIAG_POP
