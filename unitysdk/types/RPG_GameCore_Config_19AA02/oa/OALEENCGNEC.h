#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OALEENCGNEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E98F0)
#define OALEENCGNEC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E9770)

namespace offsets {
struct OALEENCGNEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOEPLBPFMEN = 0x10u;
    static constexpr ::std::size_t kField_FNBIFDIHIJH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E98F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E9770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OALEENCGNEC_TypeDefinitionIndex = 11925u;
#pragma pack(push, 1)
class OALEENCGNEC : public ::Il2CppObject {
public:
    ::System::UInt32 LOEPLBPFMEN; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID FNBIFDIHIJH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALEENCGNEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALEENCGNEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OALEENCGNEC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OALEENCGNEC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OALEENCGNEC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OALEENCGNEC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OALEENCGNEC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OALEENCGNEC) == 0x28, "OALEENCGNEC size mismatch");
static_assert(offsetof(OALEENCGNEC, LOEPLBPFMEN) == 0x10, "OALEENCGNEC.LOEPLBPFMEN offset mismatch");
static_assert(offsetof(OALEENCGNEC, FNBIFDIHIJH) == 0x18, "OALEENCGNEC.FNBIFDIHIJH offset mismatch");
UNITYSDK_DIAG_POP
