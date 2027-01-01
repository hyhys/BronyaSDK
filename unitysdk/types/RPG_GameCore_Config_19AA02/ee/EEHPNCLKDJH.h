#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define EEHPNCLKDJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC2250)
#define EEHPNCLKDJH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC2210)
#define EEHPNCLKDJH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC2260)

namespace offsets {
struct EEHPNCLKDJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23013u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_CMIFLIMCPBO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC2250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC2210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDC2260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEHPNCLKDJH_TypeDefinitionIndex = 23013u;
#pragma pack(push, 1)
class EEHPNCLKDJH : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CMIFLIMCPBO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHPNCLKDJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHPNCLKDJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEHPNCLKDJH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEHPNCLKDJH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHPNCLKDJH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEHPNCLKDJH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHPNCLKDJH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EEHPNCLKDJH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDC2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EEHPNCLKDJH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHPNCLKDJH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEHPNCLKDJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHPNCLKDJH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEHPNCLKDJH) == 0x30, "EEHPNCLKDJH size mismatch");
static_assert(offsetof(EEHPNCLKDJH, HILNFHCPEAD) == 0x20, "EEHPNCLKDJH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EEHPNCLKDJH, CMIFLIMCPBO) == 0x28, "EEHPNCLKDJH.CMIFLIMCPBO offset mismatch");
UNITYSDK_DIAG_POP
