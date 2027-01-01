#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EGAIKBNEPOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC6D60)
#define EGAIKBNEPOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC6D00)
#define EGAIKBNEPOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC6DA0)

namespace offsets {
struct EGAIKBNEPOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24198u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x18u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC6D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC6D00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDC6DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGAIKBNEPOG_TypeDefinitionIndex = 24198u;
#pragma pack(push, 1)
class EGAIKBNEPOG : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CIDCEJCGOGB; // 0x18
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DCLGGMAEMAO; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAIKBNEPOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAIKBNEPOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EGAIKBNEPOG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EGAIKBNEPOG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAIKBNEPOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EGAIKBNEPOG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAIKBNEPOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EGAIKBNEPOG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDC6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EGAIKBNEPOG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGAIKBNEPOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EGAIKBNEPOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGAIKBNEPOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGAIKBNEPOG) == 0x30, "EGAIKBNEPOG size mismatch");
static_assert(offsetof(EGAIKBNEPOG, CIDCEJCGOGB) == 0x18, "EGAIKBNEPOG.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(EGAIKBNEPOG, DCLGGMAEMAO) == 0x20, "EGAIKBNEPOG.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(EGAIKBNEPOG, HILNFHCPEAD) == 0x28, "EGAIKBNEPOG.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
