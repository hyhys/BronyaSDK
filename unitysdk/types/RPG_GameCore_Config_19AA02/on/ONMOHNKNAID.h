#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ONMOHNKNAID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F345020)
#define ONMOHNKNAID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F344FF0)
#define ONMOHNKNAID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F345030)

namespace offsets {
struct ONMOHNKNAID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21976u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCKELNILFPJ = 0x18u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F345020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F344FF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F345030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONMOHNKNAID_TypeDefinitionIndex = 21976u;
#pragma pack(push, 1)
class ONMOHNKNAID : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* HCKELNILFPJ; // 0x18
    ::System::Boolean CAGCHKJHMPD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F345020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMOHNKNAID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMOHNKNAID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ONMOHNKNAID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F344FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ONMOHNKNAID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMOHNKNAID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ONMOHNKNAID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMOHNKNAID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ONMOHNKNAID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F345030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ONMOHNKNAID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMOHNKNAID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ONMOHNKNAID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMOHNKNAID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONMOHNKNAID) == 0x28, "ONMOHNKNAID size mismatch");
static_assert(offsetof(ONMOHNKNAID, HCKELNILFPJ) == 0x18, "ONMOHNKNAID.HCKELNILFPJ offset mismatch");
static_assert(offsetof(ONMOHNKNAID, CAGCHKJHMPD) == 0x20, "ONMOHNKNAID.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
