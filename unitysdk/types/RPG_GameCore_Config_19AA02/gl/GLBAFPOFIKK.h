#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GLBAFPOFIKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEBDEF0)
#define GLBAFPOFIKK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEBDE30)
#define GLBAFPOFIKK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEBDF90)

namespace offsets {
struct GLBAFPOFIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24462u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOHHAFINOHJ = 0x18u;
    static constexpr ::std::size_t kField_JLEJBKOKIHD = 0x20u;
    static constexpr ::std::size_t kField_KBFAHKBJHBN = 0x28u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEBDEF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEBDE30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEBDF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLBAFPOFIKK_TypeDefinitionIndex = 24462u;
#pragma pack(push, 1)
class GLBAFPOFIKK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MOHHAFINOHJ; // 0x18
    ::RPG::GameCore::DynamicFloat* JLEJBKOKIHD; // 0x20
    ::RPG::GameCore::DynamicFloat* KBFAHKBJHBN; // 0x28
    ::System::Boolean MOKNCFJICIC; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEBDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBAFPOFIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBAFPOFIKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GLBAFPOFIKK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEBDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GLBAFPOFIKK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBAFPOFIKK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GLBAFPOFIKK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBAFPOFIKK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GLBAFPOFIKK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEBDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GLBAFPOFIKK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLBAFPOFIKK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GLBAFPOFIKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLBAFPOFIKK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLBAFPOFIKK) == 0x38, "GLBAFPOFIKK size mismatch");
static_assert(offsetof(GLBAFPOFIKK, MOHHAFINOHJ) == 0x18, "GLBAFPOFIKK.MOHHAFINOHJ offset mismatch");
static_assert(offsetof(GLBAFPOFIKK, JLEJBKOKIHD) == 0x20, "GLBAFPOFIKK.JLEJBKOKIHD offset mismatch");
static_assert(offsetof(GLBAFPOFIKK, KBFAHKBJHBN) == 0x28, "GLBAFPOFIKK.KBFAHKBJHBN offset mismatch");
static_assert(offsetof(GLBAFPOFIKK, MOKNCFJICIC) == 0x30, "GLBAFPOFIKK.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
