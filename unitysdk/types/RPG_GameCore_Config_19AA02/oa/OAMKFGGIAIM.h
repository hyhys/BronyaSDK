#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OAMKFGGIAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E9C70)
#define OAMKFGGIAIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E9A20)

namespace offsets {
struct OAMKFGGIAIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11669u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E9C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E9A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAMKFGGIAIM_TypeDefinitionIndex = 11669u;
#pragma pack(push, 1)
class OAMKFGGIAIM : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::RPG::Client::TextID NMAHGFAPENI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAMKFGGIAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAMKFGGIAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OAMKFGGIAIM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OAMKFGGIAIM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAMKFGGIAIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OAMKFGGIAIM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAMKFGGIAIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAMKFGGIAIM) == 0x40, "OAMKFGGIAIM size mismatch");
static_assert(offsetof(OAMKFGGIAIM, OLOIFNNLKJP) == 0x10, "OAMKFGGIAIM.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(OAMKFGGIAIM, NMAHGFAPENI) == 0x18, "OAMKFGGIAIM.NMAHGFAPENI offset mismatch");
static_assert(offsetof(OAMKFGGIAIM, PHFMCACHFIJ) == 0x28, "OAMKFGGIAIM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(OAMKFGGIAIM, OENAMINOLLF) == 0x30, "OAMKFGGIAIM.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
