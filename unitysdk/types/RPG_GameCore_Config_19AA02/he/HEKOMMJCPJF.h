#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define HEKOMMJCPJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEFBF70)
#define HEKOMMJCPJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEFBE40)

namespace offsets {
struct HEKOMMJCPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x10u;
    static constexpr ::std::size_t kField_BFDAADMGNFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEFBF70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEFBE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEKOMMJCPJF_TypeDefinitionIndex = 24280u;
#pragma pack(push, 1)
class HEKOMMJCPJF : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ICEPLFPKAHC; // 0x10
    ::System::String* BFDAADMGNFD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEFBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKOMMJCPJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKOMMJCPJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HEKOMMJCPJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEFBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HEKOMMJCPJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKOMMJCPJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HEKOMMJCPJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKOMMJCPJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEKOMMJCPJF) == 0x20, "HEKOMMJCPJF size mismatch");
static_assert(offsetof(HEKOMMJCPJF, ICEPLFPKAHC) == 0x10, "HEKOMMJCPJF.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(HEKOMMJCPJF, BFDAADMGNFD) == 0x18, "HEKOMMJCPJF.BFDAADMGNFD offset mismatch");
UNITYSDK_DIAG_POP
