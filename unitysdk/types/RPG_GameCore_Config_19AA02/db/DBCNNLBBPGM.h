#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DBCNNLBBPGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1E170)
#define DBCNNLBBPGM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1E140)
#define DBCNNLBBPGM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED1E180)

namespace offsets {
struct DBCNNLBBPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22504u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEDJHCMLLND = 0x18u;
    static constexpr ::std::size_t kField_EEBEGPJMGPD = 0x20u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED1E170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED1E140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED1E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBCNNLBBPGM_TypeDefinitionIndex = 22504u;
#pragma pack(push, 1)
class DBCNNLBBPGM : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::Single>* AEDJHCMLLND; // 0x18
    ::Il2CppArray<::System::UInt32>* EEBEGPJMGPD; // 0x20
    ::System::UInt32 CMNOEFFFNPE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED1E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBCNNLBBPGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBCNNLBBPGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DBCNNLBBPGM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED1E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DBCNNLBBPGM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBCNNLBBPGM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBCNNLBBPGM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBCNNLBBPGM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DBCNNLBBPGM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED1E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DBCNNLBBPGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBCNNLBBPGM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBCNNLBBPGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBCNNLBBPGM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBCNNLBBPGM) == 0x30, "DBCNNLBBPGM size mismatch");
static_assert(offsetof(DBCNNLBBPGM, AEDJHCMLLND) == 0x18, "DBCNNLBBPGM.AEDJHCMLLND offset mismatch");
static_assert(offsetof(DBCNNLBBPGM, EEBEGPJMGPD) == 0x20, "DBCNNLBBPGM.EEBEGPJMGPD offset mismatch");
static_assert(offsetof(DBCNNLBBPGM, CMNOEFFFNPE) == 0x28, "DBCNNLBBPGM.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
