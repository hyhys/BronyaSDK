#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HFHGEOOKHEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF01810)
#define HFHGEOOKHEP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF017D0)
#define HFHGEOOKHEP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF01820)

namespace offsets {
struct HFHGEOOKHEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21519u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_BEEAINAPMNE = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF01810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF017D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF01820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFHGEOOKHEP_TypeDefinitionIndex = 21519u;
#pragma pack(push, 1)
class HFHGEOOKHEP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IEHPFADHJFD; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::System::Boolean BEEAINAPMNE; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF01810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFHGEOOKHEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFHGEOOKHEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HFHGEOOKHEP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF017D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFHGEOOKHEP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFHGEOOKHEP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFHGEOOKHEP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFHGEOOKHEP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HFHGEOOKHEP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF01820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HFHGEOOKHEP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFHGEOOKHEP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFHGEOOKHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFHGEOOKHEP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFHGEOOKHEP) == 0x28, "HFHGEOOKHEP size mismatch");
static_assert(offsetof(HFHGEOOKHEP, IEHPFADHJFD) == 0x18, "HFHGEOOKHEP.IEHPFADHJFD offset mismatch");
static_assert(offsetof(HFHGEOOKHEP, GNDCCBNILML) == 0x20, "HFHGEOOKHEP.GNDCCBNILML offset mismatch");
static_assert(offsetof(HFHGEOOKHEP, BEEAINAPMNE) == 0x21, "HFHGEOOKHEP.BEEAINAPMNE offset mismatch");
UNITYSDK_DIAG_POP
