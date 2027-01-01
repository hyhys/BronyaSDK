#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskExecutePhase.h"

#define MNOMFMNFDDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2844E0)
#define MNOMFMNFDDH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2844B0)
#define MNOMFMNFDDH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2844F0)

namespace offsets {
struct MNOMFMNFDDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23501u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x18u;
    static constexpr ::std::size_t kField_LLOBIMGOPOP = 0x20u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x28u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x30u;
    static constexpr ::std::size_t kField_NPPFJMIBBMF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2844E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2844B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2844F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNOMFMNFDDH_TypeDefinitionIndex = 23501u;
#pragma pack(push, 1)
class MNOMFMNFDDH : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* EFNAJMADAHM; // 0x18
    ::System::String* LLOBIMGOPOP; // 0x20
    ::RPG::GameCore::DynamicFloat* NKAACMGNNPK; // 0x28
    ::RPG::GameCore::STTaskExecutePhase PPOIJHJIMLL; // 0x30
    ::System::Boolean NPPFJMIBBMF; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2844E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOMFMNFDDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOMFMNFDDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MNOMFMNFDDH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MNOMFMNFDDH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOMFMNFDDH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNOMFMNFDDH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOMFMNFDDH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MNOMFMNFDDH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2844F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MNOMFMNFDDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNOMFMNFDDH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNOMFMNFDDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNOMFMNFDDH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNOMFMNFDDH) == 0x38, "MNOMFMNFDDH size mismatch");
static_assert(offsetof(MNOMFMNFDDH, EFNAJMADAHM) == 0x18, "MNOMFMNFDDH.EFNAJMADAHM offset mismatch");
static_assert(offsetof(MNOMFMNFDDH, LLOBIMGOPOP) == 0x20, "MNOMFMNFDDH.LLOBIMGOPOP offset mismatch");
static_assert(offsetof(MNOMFMNFDDH, NKAACMGNNPK) == 0x28, "MNOMFMNFDDH.NKAACMGNNPK offset mismatch");
static_assert(offsetof(MNOMFMNFDDH, PPOIJHJIMLL) == 0x30, "MNOMFMNFDDH.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(MNOMFMNFDDH, NPPFJMIBBMF) == 0x34, "MNOMFMNFDDH.NPPFJMIBBMF offset mismatch");
UNITYSDK_DIAG_POP
