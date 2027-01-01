#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NJPHJGAPNPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C9980)
#define NJPHJGAPNPG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C9950)
#define NJPHJGAPNPG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2C9990)

namespace offsets {
struct NJPHJGAPNPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_FIIGINAGCKL = 0x20u;
    static constexpr ::std::size_t kField_OOMOFODFCBH = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C9980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2C9950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2C9990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPHJGAPNPG_TypeDefinitionIndex = 22451u;
#pragma pack(push, 1)
class NJPHJGAPNPG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FiveDimPortalTarget* MCLLALGABAB; // 0x18
    ::System::Boolean FIIGINAGCKL; // 0x20
    ::System::Boolean OOMOFODFCBH; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHJGAPNPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHJGAPNPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NJPHJGAPNPG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2C9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJPHJGAPNPG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHJGAPNPG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJPHJGAPNPG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHJGAPNPG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NJPHJGAPNPG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2C9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NJPHJGAPNPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPHJGAPNPG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJPHJGAPNPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPHJGAPNPG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPHJGAPNPG) == 0x28, "NJPHJGAPNPG size mismatch");
static_assert(offsetof(NJPHJGAPNPG, MCLLALGABAB) == 0x18, "NJPHJGAPNPG.MCLLALGABAB offset mismatch");
static_assert(offsetof(NJPHJGAPNPG, FIIGINAGCKL) == 0x20, "NJPHJGAPNPG.FIIGINAGCKL offset mismatch");
static_assert(offsetof(NJPHJGAPNPG, OOMOFODFCBH) == 0x21, "NJPHJGAPNPG.OOMOFODFCBH offset mismatch");
UNITYSDK_DIAG_POP
