#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AKNGLJOKHJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE8B00)
#define AKNGLJOKHJN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE8AD0)
#define AKNGLJOKHJN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECE8B10)

namespace offsets {
struct AKNGLJOKHJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23469u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_BGFBICLOCMK = 0x20u;
    static constexpr ::std::size_t kField_NJNGPPFAEPG = 0x24u;
    static constexpr ::std::size_t kField_AHCIOIHFOHH = 0x25u;
    static constexpr ::std::size_t kField_APKNFGMBLGD = 0x26u;
    static constexpr ::std::size_t kField_IIPFHDIAFHL = 0x28u;
    static constexpr ::std::size_t kField_KMOPKKPGADM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE8B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE8AD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECE8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKNGLJOKHJN_TypeDefinitionIndex = 23469u;
#pragma pack(push, 1)
class AKNGLJOKHJN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Int32 BGFBICLOCMK; // 0x20
    ::System::Boolean NJNGPPFAEPG; // 0x24
    ::System::Boolean AHCIOIHFOHH; // 0x25
    ::System::Boolean APKNFGMBLGD; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 IIPFHDIAFHL; // 0x28
    ::System::Int32 KMOPKKPGADM; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNGLJOKHJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNGLJOKHJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AKNGLJOKHJN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AKNGLJOKHJN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNGLJOKHJN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AKNGLJOKHJN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNGLJOKHJN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AKNGLJOKHJN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECE8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AKNGLJOKHJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNGLJOKHJN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AKNGLJOKHJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNGLJOKHJN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKNGLJOKHJN) == 0x30, "AKNGLJOKHJN size mismatch");
static_assert(offsetof(AKNGLJOKHJN, HILNFHCPEAD) == 0x18, "AKNGLJOKHJN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, BGFBICLOCMK) == 0x20, "AKNGLJOKHJN.BGFBICLOCMK offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, NJNGPPFAEPG) == 0x24, "AKNGLJOKHJN.NJNGPPFAEPG offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, AHCIOIHFOHH) == 0x25, "AKNGLJOKHJN.AHCIOIHFOHH offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, APKNFGMBLGD) == 0x26, "AKNGLJOKHJN.APKNFGMBLGD offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, IIPFHDIAFHL) == 0x28, "AKNGLJOKHJN.IIPFHDIAFHL offset mismatch");
static_assert(offsetof(AKNGLJOKHJN, KMOPKKPGADM) == 0x2C, "AKNGLJOKHJN.KMOPKKPGADM offset mismatch");
UNITYSDK_DIAG_POP
