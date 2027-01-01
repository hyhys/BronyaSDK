#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFNJKAHLPGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC2BAF0)
#define CFNJKAHLPGP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC2B9D0)

namespace offsets {
struct CFNJKAHLPGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x10u;
    static constexpr ::std::size_t kField_ONJFGDGGKLG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC2BAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC2B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNJKAHLPGP_TypeDefinitionIndex = 15852u;
#pragma pack(push, 1)
class CFNJKAHLPGP : public ::Il2CppObject {
public:
    ::System::UInt32 FIJLEDEKBJP; // 0x10
    ::System::UInt32 ONJFGDGGKLG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC2BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNJKAHLPGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNJKAHLPGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CFNJKAHLPGP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC2B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CFNJKAHLPGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFNJKAHLPGP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CFNJKAHLPGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFNJKAHLPGP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNJKAHLPGP) == 0x18, "CFNJKAHLPGP size mismatch");
static_assert(offsetof(CFNJKAHLPGP, FIJLEDEKBJP) == 0x10, "CFNJKAHLPGP.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(CFNJKAHLPGP, ONJFGDGGKLG) == 0x14, "CFNJKAHLPGP.ONJFGDGGKLG offset mismatch");
UNITYSDK_DIAG_POP
