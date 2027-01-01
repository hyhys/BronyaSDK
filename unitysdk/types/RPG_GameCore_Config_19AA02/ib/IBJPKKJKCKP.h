#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IBJPKKJKCKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF579B0)
#define IBJPKKJKCKP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF57980)
#define IBJPKKJKCKP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF579C0)

namespace offsets {
struct IBJPKKJKCKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21261u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAHBCKFNAFM = 0x18u;
    static constexpr ::std::size_t kField_ECMLCKMOOHJ = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF579B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF57980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF579C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBJPKKJKCKP_TypeDefinitionIndex = 21261u;
#pragma pack(push, 1)
class IBJPKKJKCKP : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* KAHBCKFNAFM; // 0x18
    ::Il2CppArray<::System::String*>* ECMLCKMOOHJ; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPKKJKCKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPKKJKCKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IBJPKKJKCKP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF57980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IBJPKKJKCKP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPKKJKCKP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IBJPKKJKCKP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPKKJKCKP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IBJPKKJKCKP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF579C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IBJPKKJKCKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPKKJKCKP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IBJPKKJKCKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPKKJKCKP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBJPKKJKCKP) == 0x30, "IBJPKKJKCKP size mismatch");
static_assert(offsetof(IBJPKKJKCKP, KAHBCKFNAFM) == 0x18, "IBJPKKJKCKP.KAHBCKFNAFM offset mismatch");
static_assert(offsetof(IBJPKKJKCKP, ECMLCKMOOHJ) == 0x20, "IBJPKKJKCKP.ECMLCKMOOHJ offset mismatch");
static_assert(offsetof(IBJPKKJKCKP, HILNFHCPEAD) == 0x28, "IBJPKKJKCKP.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
