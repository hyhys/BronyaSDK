#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OJIALLHOIBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F328240)
#define OJIALLHOIBH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3281E0)
#define OJIALLHOIBH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F328280)

namespace offsets {
struct OJIALLHOIBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24286u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_CHDAMDEOOBG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F328240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3281E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F328280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJIALLHOIBH_TypeDefinitionIndex = 24286u;
#pragma pack(push, 1)
class OJIALLHOIBH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::FHNFCAKPADM*>* CHDAMDEOOBG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F328240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIALLHOIBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIALLHOIBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OJIALLHOIBH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3281E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OJIALLHOIBH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIALLHOIBH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJIALLHOIBH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIALLHOIBH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OJIALLHOIBH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F328280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OJIALLHOIBH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIALLHOIBH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJIALLHOIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIALLHOIBH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJIALLHOIBH) == 0x28, "OJIALLHOIBH size mismatch");
static_assert(offsetof(OJIALLHOIBH, HILNFHCPEAD) == 0x18, "OJIALLHOIBH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(OJIALLHOIBH, CHDAMDEOOBG) == 0x20, "OJIALLHOIBH.CHDAMDEOOBG offset mismatch");
UNITYSDK_DIAG_POP
