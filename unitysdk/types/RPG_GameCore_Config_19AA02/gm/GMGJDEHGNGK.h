#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GMGJDEHGNGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC5C00)
#define GMGJDEHGNGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEC5BD0)
#define GMGJDEHGNGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEC5C10)

namespace offsets {
struct GMGJDEHGNGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22450u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMAKGKEKBFG = 0x18u;
    static constexpr ::std::size_t kField_LKOPNLLKPEK = 0x20u;
    static constexpr ::std::size_t kField_OOMOFODFCBH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEC5C00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEC5BD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEC5C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGJDEHGNGK_TypeDefinitionIndex = 22450u;
#pragma pack(push, 1)
class GMGJDEHGNGK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* PMAKGKEKBFG; // 0x18
    ::RPG::GameCore::DynamicFloat* LKOPNLLKPEK; // 0x20
    ::System::Boolean OOMOFODFCBH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEC5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGJDEHGNGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGJDEHGNGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GMGJDEHGNGK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEC5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GMGJDEHGNGK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGJDEHGNGK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GMGJDEHGNGK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGJDEHGNGK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GMGJDEHGNGK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEC5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GMGJDEHGNGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGJDEHGNGK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GMGJDEHGNGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGJDEHGNGK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGJDEHGNGK) == 0x30, "GMGJDEHGNGK size mismatch");
static_assert(offsetof(GMGJDEHGNGK, PMAKGKEKBFG) == 0x18, "GMGJDEHGNGK.PMAKGKEKBFG offset mismatch");
static_assert(offsetof(GMGJDEHGNGK, LKOPNLLKPEK) == 0x20, "GMGJDEHGNGK.LKOPNLLKPEK offset mismatch");
static_assert(offsetof(GMGJDEHGNGK, OOMOFODFCBH) == 0x28, "GMGJDEHGNGK.OOMOFODFCBH offset mismatch");
UNITYSDK_DIAG_POP
