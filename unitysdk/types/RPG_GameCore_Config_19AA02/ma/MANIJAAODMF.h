#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MANIJAAODMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C2B20)
#define MANIJAAODMF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1C2870)

namespace offsets {
struct MANIJAAODMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14459u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHGEPMEBMCF = 0x10u;
    static constexpr ::std::size_t kField_FLLFLEEHCJI = 0x20u;
    static constexpr ::std::size_t kField_LPDDNLPNGJG = 0x24u;
    static constexpr ::std::size_t kField_MMDDLJCIJLE = 0x28u;
    static constexpr ::std::size_t kField_KFAGIEFOAGN = 0x2Cu;
    static constexpr ::std::size_t kField_KLOIMHOIHHI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1C2B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1C2870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANIJAAODMF_TypeDefinitionIndex = 14459u;
#pragma pack(push, 1)
class MANIJAAODMF : public ::Il2CppObject {
public:
    ::RPG::Client::TextID NHGEPMEBMCF; // 0x10
    ::System::UInt32 FLLFLEEHCJI; // 0x20
    ::System::UInt32 LPDDNLPNGJG; // 0x24
    ::System::UInt32 MMDDLJCIJLE; // 0x28
    ::System::UInt32 KFAGIEFOAGN; // 0x2C
    ::RPG::Client::TextID KLOIMHOIHHI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1C2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANIJAAODMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANIJAAODMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MANIJAAODMF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1C2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MANIJAAODMF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANIJAAODMF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MANIJAAODMF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANIJAAODMF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANIJAAODMF) == 0x40, "MANIJAAODMF size mismatch");
static_assert(offsetof(MANIJAAODMF, NHGEPMEBMCF) == 0x10, "MANIJAAODMF.NHGEPMEBMCF offset mismatch");
static_assert(offsetof(MANIJAAODMF, FLLFLEEHCJI) == 0x20, "MANIJAAODMF.FLLFLEEHCJI offset mismatch");
static_assert(offsetof(MANIJAAODMF, LPDDNLPNGJG) == 0x24, "MANIJAAODMF.LPDDNLPNGJG offset mismatch");
static_assert(offsetof(MANIJAAODMF, MMDDLJCIJLE) == 0x28, "MANIJAAODMF.MMDDLJCIJLE offset mismatch");
static_assert(offsetof(MANIJAAODMF, KFAGIEFOAGN) == 0x2C, "MANIJAAODMF.KFAGIEFOAGN offset mismatch");
static_assert(offsetof(MANIJAAODMF, KLOIMHOIHHI) == 0x30, "MANIJAAODMF.KLOIMHOIHHI offset mismatch");
UNITYSDK_DIAG_POP
