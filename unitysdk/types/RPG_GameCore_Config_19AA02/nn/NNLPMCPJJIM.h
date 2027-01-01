#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattlePropertyFormulaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NNLPMCPJJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D86B0)
#define NNLPMCPJJIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D84B0)

namespace offsets {
struct NNLPMCPJJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x10u;
    static constexpr ::std::size_t kField_PEDFLGGDHDP = 0x18u;
    static constexpr ::std::size_t kField_KCGCENIODNJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D86B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D84B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNLPMCPJJIM_TypeDefinitionIndex = 14306u;
#pragma pack(push, 1)
class NNLPMCPJJIM : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint NKAACMGNNPK; // 0x10
    ::RPG::GameCore::FixPoint PEDFLGGDHDP; // 0x18
    ::RPG::GameCore::ILBattlePropertyFormulaType KCGCENIODNJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNLPMCPJJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNLPMCPJJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NNLPMCPJJIM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NNLPMCPJJIM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNLPMCPJJIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNLPMCPJJIM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNLPMCPJJIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNLPMCPJJIM) == 0x28, "NNLPMCPJJIM size mismatch");
static_assert(offsetof(NNLPMCPJJIM, NKAACMGNNPK) == 0x10, "NNLPMCPJJIM.NKAACMGNNPK offset mismatch");
static_assert(offsetof(NNLPMCPJJIM, PEDFLGGDHDP) == 0x18, "NNLPMCPJJIM.PEDFLGGDHDP offset mismatch");
static_assert(offsetof(NNLPMCPJJIM, KCGCENIODNJ) == 0x20, "NNLPMCPJJIM.KCGCENIODNJ offset mismatch");
UNITYSDK_DIAG_POP
