#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLKIFOPLIAB_OAMAOIFPNKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B9CB0)

namespace offsets {
struct PLKIFOPLIAB__OAMAOIFPNKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37880u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_NPJPBJGNNHO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B9CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLKIFOPLIAB__OAMAOIFPNKM_TypeDefinitionIndex = 37880u;
#pragma pack(push, 1)
class PLKIFOPLIAB__OAMAOIFPNKM : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::IFNMPBPNBIF* NPJPBJGNNHO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKIFOPLIAB_OAMAOIFPNKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKIFOPLIAB_OAMAOIFPNKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLKIFOPLIAB__OAMAOIFPNKM) == 0x20, "PLKIFOPLIAB__OAMAOIFPNKM size mismatch");
static_assert(offsetof(PLKIFOPLIAB__OAMAOIFPNKM, OLOIFNNLKJP) == 0x10, "PLKIFOPLIAB__OAMAOIFPNKM.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(PLKIFOPLIAB__OAMAOIFPNKM, NPJPBJGNNHO) == 0x18, "PLKIFOPLIAB__OAMAOIFPNKM.NPJPBJGNNHO offset mismatch");
UNITYSDK_DIAG_POP
