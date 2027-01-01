#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CLPDEPEIOOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD83CD0)
#define CLPDEPEIOOP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD83C70)
#define CLPDEPEIOOP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD83D10)

namespace offsets {
struct CLPDEPEIOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIFLOKJFCEO = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x28u;
    static constexpr ::std::size_t kField_ICADPILMFPK = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD83CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD83C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD83D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPDEPEIOOP_TypeDefinitionIndex = 24276u;
#pragma pack(push, 1)
class CLPDEPEIOOP : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TurnState>* DIFLOKJFCEO; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Boolean GEOPPFCKACN; // 0x28
    ::System::Boolean ICADPILMFPK; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD83CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPDEPEIOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPDEPEIOOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CLPDEPEIOOP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD83C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CLPDEPEIOOP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPDEPEIOOP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CLPDEPEIOOP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPDEPEIOOP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CLPDEPEIOOP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD83D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CLPDEPEIOOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPDEPEIOOP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CLPDEPEIOOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPDEPEIOOP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLPDEPEIOOP) == 0x30, "CLPDEPEIOOP size mismatch");
static_assert(offsetof(CLPDEPEIOOP, DIFLOKJFCEO) == 0x18, "CLPDEPEIOOP.DIFLOKJFCEO offset mismatch");
static_assert(offsetof(CLPDEPEIOOP, HILNFHCPEAD) == 0x20, "CLPDEPEIOOP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CLPDEPEIOOP, GEOPPFCKACN) == 0x28, "CLPDEPEIOOP.GEOPPFCKACN offset mismatch");
static_assert(offsetof(CLPDEPEIOOP, ICADPILMFPK) == 0x29, "CLPDEPEIOOP.ICADPILMFPK offset mismatch");
UNITYSDK_DIAG_POP
