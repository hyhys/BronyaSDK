#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACAIACCPOGM_NFNHHIGOECD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC1160)
#define ACAIACCPOGM_NFNHHIGOECD_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xBAC1480)

namespace offsets {
struct ACAIACCPOGM__NFNHHIGOECD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC1160u;
    static constexpr ::std::uintptr_t kRva_ELCIEFMELFL = 0xBAC1480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACAIACCPOGM__NFNHHIGOECD_TypeDefinitionIndex = 81515u;
#pragma pack(push, 1)
class ACAIACCPOGM__NFNHHIGOECD : public ::Il2CppObject {
public:
    ::EAGPPDDBBIM* EFCOEOGMHPO; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::EAGPPDDBBIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAIACCPOGM_NFNHHIGOECD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAIACCPOGM_NFNHHIGOECD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELCIEFMELFL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELCIEFMELFL { static constexpr ::std::uintptr_t rva = 0xBAC1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCIEFMELFL"; using Fn = Fn_ELCIEFMELFL; };
    ::System::Void ELCIEFMELFL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAIACCPOGM_NFNHHIGOECD_ELCIEFMELFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAIACCPOGM_NFNHHIGOECD_ELCIEFMELFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACAIACCPOGM__NFNHHIGOECD) == 0x20, "ACAIACCPOGM__NFNHHIGOECD size mismatch");
static_assert(offsetof(ACAIACCPOGM__NFNHHIGOECD, EFCOEOGMHPO) == 0x10, "ACAIACCPOGM__NFNHHIGOECD.EFCOEOGMHPO offset mismatch");
static_assert(offsetof(ACAIACCPOGM__NFNHHIGOECD, PDENFEFCAGN) == 0x18, "ACAIACCPOGM__NFNHHIGOECD.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
