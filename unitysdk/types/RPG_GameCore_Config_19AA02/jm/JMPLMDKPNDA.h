#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define JMPLMDKPNDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C8060)
#define JMPLMDKPNDA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C7F50)

namespace offsets {
struct JMPLMDKPNDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18941u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMCPEEAOMK = 0x10u;
    static constexpr ::std::size_t kField_CIDPKCICEBG = 0x18u;
    static constexpr ::std::size_t kField_DPHAELOEHBM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C8060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C7F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMPLMDKPNDA_TypeDefinitionIndex = 18941u;
#pragma pack(push, 1)
class JMPLMDKPNDA : public ::RPG::GameCore::JsonConfig {
public:
    ::NGGLPLKJKMM* PNMCPEEAOMK; // 0x10
    ::NGGLPLKJKMM* CIDPKCICEBG; // 0x18
    ::NGGLPLKJKMM* DPHAELOEHBM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLMDKPNDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLMDKPNDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JMPLMDKPNDA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JMPLMDKPNDA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLMDKPNDA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JMPLMDKPNDA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLMDKPNDA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMPLMDKPNDA) == 0x28, "JMPLMDKPNDA size mismatch");
static_assert(offsetof(JMPLMDKPNDA, PNMCPEEAOMK) == 0x10, "JMPLMDKPNDA.PNMCPEEAOMK offset mismatch");
static_assert(offsetof(JMPLMDKPNDA, CIDPKCICEBG) == 0x18, "JMPLMDKPNDA.CIDPKCICEBG offset mismatch");
static_assert(offsetof(JMPLMDKPNDA, DPHAELOEHBM) == 0x20, "JMPLMDKPNDA.DPHAELOEHBM offset mismatch");
UNITYSDK_DIAG_POP
