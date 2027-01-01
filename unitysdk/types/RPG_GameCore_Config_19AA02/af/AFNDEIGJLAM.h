#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AFNDEIGJLAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC9DF0)
#define AFNDEIGJLAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC9B00)

namespace offsets {
struct AFNDEIGJLAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14495u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGCJJGJJLOE = 0x10u;
    static constexpr ::std::size_t kField_JBJJIOFBBCN = 0x18u;
    static constexpr ::std::size_t kField_EDFFEFOCCBN = 0x20u;
    static constexpr ::std::size_t kField_EKJGBBEIHMD = 0x28u;
    static constexpr ::std::size_t kField_PBAOJGFDKDG = 0x2Cu;
    static constexpr ::std::size_t kField_ELGNMHLEEEH = 0x30u;
    static constexpr ::std::size_t kField_LPNBEANGIGE = 0x34u;
    static constexpr ::std::size_t kField_KNFOBJPKBPN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC9DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC9B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFNDEIGJLAM_TypeDefinitionIndex = 14495u;
#pragma pack(push, 1)
class AFNDEIGJLAM : public ::Il2CppObject {
public:
    ::System::String* EGCJJGJJLOE; // 0x10
    ::Il2CppArray<::System::UInt32>* JBJJIOFBBCN; // 0x18
    ::System::String* EDFFEFOCCBN; // 0x20
    ::System::UInt32 EKJGBBEIHMD; // 0x28
    ::System::UInt32 PBAOJGFDKDG; // 0x2C
    ::System::UInt32 ELGNMHLEEEH; // 0x30
    ::System::UInt32 LPNBEANGIGE; // 0x34
    ::RPG::Client::TextID KNFOBJPKBPN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDEIGJLAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDEIGJLAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFNDEIGJLAM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFNDEIGJLAM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNDEIGJLAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFNDEIGJLAM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNDEIGJLAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFNDEIGJLAM) == 0x48, "AFNDEIGJLAM size mismatch");
static_assert(offsetof(AFNDEIGJLAM, EGCJJGJJLOE) == 0x10, "AFNDEIGJLAM.EGCJJGJJLOE offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, JBJJIOFBBCN) == 0x18, "AFNDEIGJLAM.JBJJIOFBBCN offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, EDFFEFOCCBN) == 0x20, "AFNDEIGJLAM.EDFFEFOCCBN offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, EKJGBBEIHMD) == 0x28, "AFNDEIGJLAM.EKJGBBEIHMD offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, PBAOJGFDKDG) == 0x2C, "AFNDEIGJLAM.PBAOJGFDKDG offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, ELGNMHLEEEH) == 0x30, "AFNDEIGJLAM.ELGNMHLEEEH offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, LPNBEANGIGE) == 0x34, "AFNDEIGJLAM.LPNBEANGIGE offset mismatch");
static_assert(offsetof(AFNDEIGJLAM, KNFOBJPKBPN) == 0x38, "AFNDEIGJLAM.KNFOBJPKBPN offset mismatch");
UNITYSDK_DIAG_POP
