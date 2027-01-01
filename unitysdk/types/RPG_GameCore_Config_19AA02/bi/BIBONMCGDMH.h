#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BIBONMCGDMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F810F80)
#define BIBONMCGDMH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F810F30)
#define BIBONMCGDMH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F810FB0)

namespace offsets {
struct BIBONMCGDMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23058u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_DMHJINGNBIH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F810F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F810F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F810FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIBONMCGDMH_TypeDefinitionIndex = 23058u;
#pragma pack(push, 1)
class BIBONMCGDMH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean DMHJINGNBIH; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F810F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONMCGDMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONMCGDMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BIBONMCGDMH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F810F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BIBONMCGDMH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONMCGDMH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIBONMCGDMH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONMCGDMH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BIBONMCGDMH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F810FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BIBONMCGDMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBONMCGDMH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIBONMCGDMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBONMCGDMH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIBONMCGDMH) == 0x28, "BIBONMCGDMH size mismatch");
static_assert(offsetof(BIBONMCGDMH, HILNFHCPEAD) == 0x18, "BIBONMCGDMH.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BIBONMCGDMH, DMHJINGNBIH) == 0x20, "BIBONMCGDMH.DMHJINGNBIH offset mismatch");
UNITYSDK_DIAG_POP
