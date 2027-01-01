#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEJDNPBEBFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED55910)
#define DEJDNPBEBFG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED55820)

namespace offsets {
struct DEJDNPBEBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED55910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED55820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJDNPBEBFG_TypeDefinitionIndex = 12131u;
#pragma pack(push, 1)
class DEJDNPBEBFG : public ::Il2CppObject {
public:
    ::System::UInt32 APAKCBFMCAB; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED55910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDNPBEBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDNPBEBFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DEJDNPBEBFG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED55820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DEJDNPBEBFG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDNPBEBFG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DEJDNPBEBFG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDNPBEBFG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJDNPBEBFG) == 0x18, "DEJDNPBEBFG size mismatch");
static_assert(offsetof(DEJDNPBEBFG, APAKCBFMCAB) == 0x10, "DEJDNPBEBFG.APAKCBFMCAB offset mismatch");
static_assert(offsetof(DEJDNPBEBFG, ACCJKGEKHKP) == 0x14, "DEJDNPBEBFG.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
