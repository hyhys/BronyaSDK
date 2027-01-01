#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define INBHPLNBIOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF94E50)
#define INBHPLNBIOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF94DF0)
#define INBHPLNBIOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF94E90)

namespace offsets {
struct INBHPLNBIOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23675u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF94E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF94DF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF94E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBHPLNBIOC_TypeDefinitionIndex = 23675u;
#pragma pack(push, 1)
class INBHPLNBIOC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* KBAPBCNJHDB; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF94E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBHPLNBIOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBHPLNBIOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::INBHPLNBIOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF94DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::INBHPLNBIOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBHPLNBIOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::INBHPLNBIOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBHPLNBIOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::INBHPLNBIOC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF94E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::INBHPLNBIOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBHPLNBIOC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::INBHPLNBIOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBHPLNBIOC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBHPLNBIOC) == 0x28, "INBHPLNBIOC size mismatch");
static_assert(offsetof(INBHPLNBIOC, KBAPBCNJHDB) == 0x18, "INBHPLNBIOC.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(INBHPLNBIOC, HILNFHCPEAD) == 0x20, "INBHPLNBIOC.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
