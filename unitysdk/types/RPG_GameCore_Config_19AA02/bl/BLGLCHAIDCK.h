#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bh/BHHMPNJIIDI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define BLGLCHAIDCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA01F30)
#define BLGLCHAIDCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA01570)
#define BLGLCHAIDCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA01E50)

namespace offsets {
struct BLGLCHAIDCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x10u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA01F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA01570u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA01E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLGLCHAIDCK_TypeDefinitionIndex = 16755u;
#pragma pack(push, 1)
class BLGLCHAIDCK : public ::RPG::GameCore::JsonConfig {
public:
    ::PLHBGIAIELH* EKIJFPIPCKF; // 0x10
    ::BHHMPNJIIDI HILNFHCPEAD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA01F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGLCHAIDCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGLCHAIDCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA01570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BLGLCHAIDCK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGLCHAIDCK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGLCHAIDCK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA01E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BLGLCHAIDCK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGLCHAIDCK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGLCHAIDCK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLGLCHAIDCK) == 0x20, "BLGLCHAIDCK size mismatch");
static_assert(offsetof(BLGLCHAIDCK, EKIJFPIPCKF) == 0x10, "BLGLCHAIDCK.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(BLGLCHAIDCK, HILNFHCPEAD) == 0x18, "BLGLCHAIDCK.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
