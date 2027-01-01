#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KEIMDKKCGNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1073B0)
#define KEIMDKKCGNK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F107370)
#define KEIMDKKCGNK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1073C0)

namespace offsets {
struct KEIMDKKCGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25300u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIFDKADNNDK = 0x18u;
    static constexpr ::std::size_t kField_KJDKAOPEMFF = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_EOAFKHDEJCO = 0x30u;
    static constexpr ::std::size_t kField_LMIODAHFGOA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1073B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F107370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1073C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEIMDKKCGNK_TypeDefinitionIndex = 25300u;
#pragma pack(push, 1)
class KEIMDKKCGNK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* DIFDKADNNDK; // 0x18
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* KJDKAOPEMFF; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Boolean EOAFKHDEJCO; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::EnumStatusType LMIODAHFGOA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1073B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMDKKCGNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMDKKCGNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KEIMDKKCGNK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F107370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KEIMDKKCGNK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMDKKCGNK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KEIMDKKCGNK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMDKKCGNK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KEIMDKKCGNK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1073C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KEIMDKKCGNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIMDKKCGNK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KEIMDKKCGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIMDKKCGNK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEIMDKKCGNK) == 0x38, "KEIMDKKCGNK size mismatch");
static_assert(offsetof(KEIMDKKCGNK, DIFDKADNNDK) == 0x18, "KEIMDKKCGNK.DIFDKADNNDK offset mismatch");
static_assert(offsetof(KEIMDKKCGNK, KJDKAOPEMFF) == 0x20, "KEIMDKKCGNK.KJDKAOPEMFF offset mismatch");
static_assert(offsetof(KEIMDKKCGNK, HILNFHCPEAD) == 0x28, "KEIMDKKCGNK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KEIMDKKCGNK, EOAFKHDEJCO) == 0x30, "KEIMDKKCGNK.EOAFKHDEJCO offset mismatch");
static_assert(offsetof(KEIMDKKCGNK, LMIODAHFGOA) == 0x34, "KEIMDKKCGNK.LMIODAHFGOA offset mismatch");
UNITYSDK_DIAG_POP
