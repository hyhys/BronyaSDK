#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMFPIFAMEHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF90C70)
#define IMFPIFAMEHE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF909B0)

namespace offsets {
struct IMFPIFAMEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14914u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJDHMPPCCI = 0x10u;
    static constexpr ::std::size_t kField_KBHANONLIKP = 0x18u;
    static constexpr ::std::size_t kField_OLJDOBFJLOM = 0x20u;
    static constexpr ::std::size_t kField_EGBGCKNLHDH = 0x28u;
    static constexpr ::std::size_t kField_KHDOMCOJDMI = 0x30u;
    static constexpr ::std::size_t kField_PBLDLDIEFNC = 0x38u;
    static constexpr ::std::size_t kField_FNBGMDDOHEA = 0x3Cu;
    static constexpr ::std::size_t kField_HHDHIDNHCBI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF90C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF909B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMFPIFAMEHE_TypeDefinitionIndex = 14914u;
#pragma pack(push, 1)
class IMFPIFAMEHE : public ::Il2CppObject {
public:
    ::System::String* ACJDHMPPCCI; // 0x10
    ::Il2CppArray<::System::Single>* KBHANONLIKP; // 0x18
    ::System::String* OLJDOBFJLOM; // 0x20
    ::System::String* EGBGCKNLHDH; // 0x28
    ::Il2CppArray<::System::Single>* KHDOMCOJDMI; // 0x30
    ::System::UInt32 PBLDLDIEFNC; // 0x38
    ::System::UInt32 FNBGMDDOHEA; // 0x3C
    ::System::UInt32 HHDHIDNHCBI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF90C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPIFAMEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPIFAMEHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IMFPIFAMEHE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF909B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMFPIFAMEHE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPIFAMEHE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMFPIFAMEHE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPIFAMEHE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMFPIFAMEHE) == 0x48, "IMFPIFAMEHE size mismatch");
static_assert(offsetof(IMFPIFAMEHE, ACJDHMPPCCI) == 0x10, "IMFPIFAMEHE.ACJDHMPPCCI offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, KBHANONLIKP) == 0x18, "IMFPIFAMEHE.KBHANONLIKP offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, OLJDOBFJLOM) == 0x20, "IMFPIFAMEHE.OLJDOBFJLOM offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, EGBGCKNLHDH) == 0x28, "IMFPIFAMEHE.EGBGCKNLHDH offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, KHDOMCOJDMI) == 0x30, "IMFPIFAMEHE.KHDOMCOJDMI offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, PBLDLDIEFNC) == 0x38, "IMFPIFAMEHE.PBLDLDIEFNC offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, FNBGMDDOHEA) == 0x3C, "IMFPIFAMEHE.FNBGMDDOHEA offset mismatch");
static_assert(offsetof(IMFPIFAMEHE, HHDHIDNHCBI) == 0x40, "IMFPIFAMEHE.HHDHIDNHCBI offset mismatch");
UNITYSDK_DIAG_POP
