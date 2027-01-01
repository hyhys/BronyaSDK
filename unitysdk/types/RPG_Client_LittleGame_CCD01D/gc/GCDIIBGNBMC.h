#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCDIIBGNBMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAB0AE0)

namespace offsets {
struct GCDIIBGNBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45556u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOPGKKLDKH = 0x10u;
    static constexpr ::std::size_t kField_KELOGFMDGMO = 0x18u;
    static constexpr ::std::size_t kField_PPMHGJCKECF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAB0AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCDIIBGNBMC_TypeDefinitionIndex = 45556u;
#pragma pack(push, 1)
class GCDIIBGNBMC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* JBOPGKKLDKH; // 0x10
    ::System::UInt64 KELOGFMDGMO; // 0x18
    ::System::UInt32 PPMHGJCKECF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAB0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDIIBGNBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDIIBGNBMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCDIIBGNBMC) == 0x28, "GCDIIBGNBMC size mismatch");
static_assert(offsetof(GCDIIBGNBMC, JBOPGKKLDKH) == 0x10, "GCDIIBGNBMC.JBOPGKKLDKH offset mismatch");
static_assert(offsetof(GCDIIBGNBMC, KELOGFMDGMO) == 0x18, "GCDIIBGNBMC.KELOGFMDGMO offset mismatch");
static_assert(offsetof(GCDIIBGNBMC, PPMHGJCKECF) == 0x20, "GCDIIBGNBMC.PPMHGJCKECF offset mismatch");
UNITYSDK_DIAG_POP
