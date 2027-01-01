#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define MIBEBGCMPOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93CEC0)
#define MIBEBGCMPOL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E93CE60)

namespace offsets {
struct MIBEBGCMPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44680u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHGFNHHFFPM = 0x10u;
    static constexpr ::std::size_t kField_OCCGAEOOMCL = 0x18u;
    static constexpr ::std::size_t kField_ACGINICEHML = 0x20u;
    static constexpr ::std::size_t kField_MMGHPIFEBJF = 0x28u;
    static constexpr ::std::size_t kField_LINGKAJDNCH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93CEC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E93CE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBEBGCMPOL_TypeDefinitionIndex = 44680u;
#pragma pack(push, 1)
class MIBEBGCMPOL : public ::Il2CppObject {
public:
    ::DHFLEJMNGDL* IHGFNHHFFPM; // 0x10
    ::DHFLEJMNGDL* OCCGAEOOMCL; // 0x18
    ::RPG::MVector2 ACGINICEHML; // 0x20
    ::System::Single MMGHPIFEBJF; // 0x28
    ::System::Int32 LINGKAJDNCH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBEBGCMPOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBEBGCMPOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E93CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBEBGCMPOL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBEBGCMPOL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBEBGCMPOL) == 0x30, "MIBEBGCMPOL size mismatch");
static_assert(offsetof(MIBEBGCMPOL, IHGFNHHFFPM) == 0x10, "MIBEBGCMPOL.IHGFNHHFFPM offset mismatch");
static_assert(offsetof(MIBEBGCMPOL, OCCGAEOOMCL) == 0x18, "MIBEBGCMPOL.OCCGAEOOMCL offset mismatch");
static_assert(offsetof(MIBEBGCMPOL, ACGINICEHML) == 0x20, "MIBEBGCMPOL.ACGINICEHML offset mismatch");
static_assert(offsetof(MIBEBGCMPOL, MMGHPIFEBJF) == 0x28, "MIBEBGCMPOL.MMGHPIFEBJF offset mismatch");
static_assert(offsetof(MIBEBGCMPOL, LINGKAJDNCH) == 0x2C, "MIBEBGCMPOL.LINGKAJDNCH offset mismatch");
UNITYSDK_DIAG_POP
