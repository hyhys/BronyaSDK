#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DANFCLODJNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1C1D0)
#define DANFCLODJNK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1C170)
#define DANFCLODJNK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED1C210)

namespace offsets {
struct DANFCLODJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24199u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED1C1D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED1C170u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED1C210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DANFCLODJNK_TypeDefinitionIndex = 24199u;
#pragma pack(push, 1)
class DANFCLODJNK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CIDCEJCGOGB; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* DCLGGMAEMAO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED1C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DANFCLODJNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DANFCLODJNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DANFCLODJNK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED1C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DANFCLODJNK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DANFCLODJNK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DANFCLODJNK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DANFCLODJNK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DANFCLODJNK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED1C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DANFCLODJNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DANFCLODJNK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DANFCLODJNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DANFCLODJNK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DANFCLODJNK) == 0x30, "DANFCLODJNK size mismatch");
static_assert(offsetof(DANFCLODJNK, CIDCEJCGOGB) == 0x18, "DANFCLODJNK.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(DANFCLODJNK, HILNFHCPEAD) == 0x20, "DANFCLODJNK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DANFCLODJNK, DCLGGMAEMAO) == 0x28, "DANFCLODJNK.DCLGGMAEMAO offset mismatch");
UNITYSDK_DIAG_POP
