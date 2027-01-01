#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DOACJOJNGPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9ACE0)
#define DOACJOJNGPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9ACB0)
#define DOACJOJNGPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9ACF0)

namespace offsets {
struct DOACJOJNGPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21485u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMLOBMIPHNB = 0x18u;
    static constexpr ::std::size_t kField_OBOMNIHKHMM = 0x1Cu;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9ACE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9ACB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOACJOJNGPE_TypeDefinitionIndex = 21485u;
#pragma pack(push, 1)
class DOACJOJNGPE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean LMLOBMIPHNB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 OBOMNIHKHMM; // 0x1C
    ::System::UInt32 LLDCHLHNADA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOACJOJNGPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOACJOJNGPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOACJOJNGPE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOACJOJNGPE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOACJOJNGPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOACJOJNGPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOACJOJNGPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOACJOJNGPE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOACJOJNGPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOACJOJNGPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOACJOJNGPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOACJOJNGPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOACJOJNGPE) == 0x28, "DOACJOJNGPE size mismatch");
static_assert(offsetof(DOACJOJNGPE, LMLOBMIPHNB) == 0x18, "DOACJOJNGPE.LMLOBMIPHNB offset mismatch");
static_assert(offsetof(DOACJOJNGPE, OBOMNIHKHMM) == 0x1C, "DOACJOJNGPE.OBOMNIHKHMM offset mismatch");
static_assert(offsetof(DOACJOJNGPE, LLDCHLHNADA) == 0x20, "DOACJOJNGPE.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
