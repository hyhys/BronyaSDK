#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MIBMLOEAJII_CTOR_OFFSET UNITYSDK_OFFSET(0x1F256CE0)
#define MIBMLOEAJII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F256B90)
#define MIBMLOEAJII_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F256CF0)

namespace offsets {
struct MIBMLOEAJII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_ICJMOAILNCH = 0x1Cu;
    static constexpr ::std::size_t kField_CKIFAIJPDEN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F256CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F256B90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F256CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBMLOEAJII_TypeDefinitionIndex = 22587u;
#pragma pack(push, 1)
class MIBMLOEAJII : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::Boolean ICJMOAILNCH; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single CKIFAIJPDEN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F256CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMLOEAJII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMLOEAJII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MIBMLOEAJII**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F256B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MIBMLOEAJII** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMLOEAJII_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MIBMLOEAJII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMLOEAJII_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MIBMLOEAJII*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F256CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MIBMLOEAJII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBMLOEAJII_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MIBMLOEAJII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBMLOEAJII_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBMLOEAJII) == 0x28, "MIBMLOEAJII size mismatch");
static_assert(offsetof(MIBMLOEAJII, PHFMCACHFIJ) == 0x18, "MIBMLOEAJII.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(MIBMLOEAJII, ICJMOAILNCH) == 0x1C, "MIBMLOEAJII.ICJMOAILNCH offset mismatch");
static_assert(offsetof(MIBMLOEAJII, CKIFAIJPDEN) == 0x20, "MIBMLOEAJII.CKIFAIJPDEN offset mismatch");
UNITYSDK_DIAG_POP
