#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EIFCMMGNGNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDD7F20)
#define EIFCMMGNGNK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDD7EA0)
#define EIFCMMGNGNK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDD7F80)

namespace offsets {
struct EIFCMMGNGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23383u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MINCCILIJNN = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDD7F20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDD7EA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDD7F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIFCMMGNGNK_TypeDefinitionIndex = 23383u;
#pragma pack(push, 1)
class EIFCMMGNGNK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MINCCILIJNN; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDD7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFCMMGNGNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFCMMGNGNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EIFCMMGNGNK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDD7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EIFCMMGNGNK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFCMMGNGNK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EIFCMMGNGNK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFCMMGNGNK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EIFCMMGNGNK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDD7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EIFCMMGNGNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFCMMGNGNK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EIFCMMGNGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFCMMGNGNK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIFCMMGNGNK) == 0x28, "EIFCMMGNGNK size mismatch");
static_assert(offsetof(EIFCMMGNGNK, MINCCILIJNN) == 0x18, "EIFCMMGNGNK.MINCCILIJNN offset mismatch");
static_assert(offsetof(EIFCMMGNGNK, HILNFHCPEAD) == 0x20, "EIFCMMGNGNK.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
