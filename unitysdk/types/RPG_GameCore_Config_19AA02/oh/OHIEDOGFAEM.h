#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OHIEDOGFAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F316AA0)
#define OHIEDOGFAEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3165E0)

namespace offsets {
struct OHIEDOGFAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11308u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFGJAHMOPJJ = 0x10u;
    static constexpr ::std::size_t kField_BDGBBGDCNKJ = 0x18u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x20u;
    static constexpr ::std::size_t kField_MBKJODNLNKA = 0x28u;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x30u;
    static constexpr ::std::size_t kField_OICGFNGNLOE = 0x34u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x38u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x3Cu;
    static constexpr ::std::size_t kField_ALPKKNKAFBG = 0x40u;
    static constexpr ::std::size_t kField_OFNJBIJFLJG = 0x48u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x58u;
    static constexpr ::std::size_t kField_AAMKNOOMEOO = 0x68u;
    static constexpr ::std::size_t kField_DIBNINJBFHN = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F316AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3165E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHIEDOGFAEM_TypeDefinitionIndex = 11308u;
#pragma pack(push, 1)
class OHIEDOGFAEM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* EFGJAHMOPJJ; // 0x10
    ::Il2CppArray<::System::String*>* BDGBBGDCNKJ; // 0x18
    ::System::String* FBKAMIHGLFK; // 0x20
    ::Il2CppArray<::System::UInt32>* MBKJODNLNKA; // 0x28
    ::System::UInt32 FLBGELFEBCK; // 0x30
    ::System::UInt32 OICGFNGNLOE; // 0x34
    ::RPG::GameCore::BangbooType GMPGDEINODK; // 0x38
    ::System::UInt32 PHFMCACHFIJ; // 0x3C
    ::System::UInt32 ALPKKNKAFBG; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID OFNJBIJFLJG; // 0x48
    ::RPG::Client::TextID OENAMINOLLF; // 0x58
    ::System::UInt32 AAMKNOOMEOO; // 0x68
    ::System::Single DIBNINJBFHN; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F316AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIEDOGFAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIEDOGFAEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OHIEDOGFAEM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3165E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OHIEDOGFAEM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIEDOGFAEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OHIEDOGFAEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIEDOGFAEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHIEDOGFAEM) == 0x70, "OHIEDOGFAEM size mismatch");
static_assert(offsetof(OHIEDOGFAEM, EFGJAHMOPJJ) == 0x10, "OHIEDOGFAEM.EFGJAHMOPJJ offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, BDGBBGDCNKJ) == 0x18, "OHIEDOGFAEM.BDGBBGDCNKJ offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, FBKAMIHGLFK) == 0x20, "OHIEDOGFAEM.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, MBKJODNLNKA) == 0x28, "OHIEDOGFAEM.MBKJODNLNKA offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, FLBGELFEBCK) == 0x30, "OHIEDOGFAEM.FLBGELFEBCK offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, OICGFNGNLOE) == 0x34, "OHIEDOGFAEM.OICGFNGNLOE offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, GMPGDEINODK) == 0x38, "OHIEDOGFAEM.GMPGDEINODK offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, PHFMCACHFIJ) == 0x3C, "OHIEDOGFAEM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, ALPKKNKAFBG) == 0x40, "OHIEDOGFAEM.ALPKKNKAFBG offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, OFNJBIJFLJG) == 0x48, "OHIEDOGFAEM.OFNJBIJFLJG offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, OENAMINOLLF) == 0x58, "OHIEDOGFAEM.OENAMINOLLF offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, AAMKNOOMEOO) == 0x68, "OHIEDOGFAEM.AAMKNOOMEOO offset mismatch");
static_assert(offsetof(OHIEDOGFAEM, DIBNINJBFHN) == 0x6C, "OHIEDOGFAEM.DIBNINJBFHN offset mismatch");
UNITYSDK_DIAG_POP
