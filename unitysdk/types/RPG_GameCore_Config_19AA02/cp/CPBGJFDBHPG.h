#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CPBGJFDBHPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD97250)
#define CPBGJFDBHPG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD96FF0)

namespace offsets {
struct CPBGJFDBHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11733u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_GPNOCGKJJCG = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD97250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD96FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBGJFDBHPG_TypeDefinitionIndex = 11733u;
#pragma pack(push, 1)
class CPBGJFDBHPG : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::RPG::Client::TextID GPNOCGKJJCG; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD97250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBGJFDBHPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBGJFDBHPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPBGJFDBHPG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD96FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPBGJFDBHPG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBGJFDBHPG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPBGJFDBHPG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBGJFDBHPG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBGJFDBHPG) == 0x40, "CPBGJFDBHPG size mismatch");
static_assert(offsetof(CPBGJFDBHPG, OLOIFNNLKJP) == 0x10, "CPBGJFDBHPG.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(CPBGJFDBHPG, OENAMINOLLF) == 0x18, "CPBGJFDBHPG.OENAMINOLLF offset mismatch");
static_assert(offsetof(CPBGJFDBHPG, GPNOCGKJJCG) == 0x28, "CPBGJFDBHPG.GPNOCGKJJCG offset mismatch");
static_assert(offsetof(CPBGJFDBHPG, PHFMCACHFIJ) == 0x38, "CPBGJFDBHPG.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
