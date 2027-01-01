#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHFNPKEGLGN_CTOR_OFFSET UNITYSDK_OFFSET(0x174AA000)

namespace offsets {
struct GHFNPKEGLGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63640u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEIJOGLNGND = 0x10u;
    static constexpr ::std::size_t kField_HMCFOJPMFIK = 0x18u;
    static constexpr ::std::size_t kField_FLPLCECLOLO = 0x20u;
    static constexpr ::std::size_t kField_IMCNFPNKKFA = 0x28u;
    static constexpr ::std::size_t kField_EAIPOEHAPHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AA000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFNPKEGLGN_TypeDefinitionIndex = 63640u;
#pragma pack(push, 1)
class GHFNPKEGLGN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* CEIJOGLNGND; // 0x10
    ::System::String* HMCFOJPMFIK; // 0x18
    ::System::String* FLPLCECLOLO; // 0x20
    ::Il2CppList<::System::String*>* IMCNFPNKKFA; // 0x28
    ::System::String* EAIPOEHAPHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFNPKEGLGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFNPKEGLGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFNPKEGLGN) == 0x38, "GHFNPKEGLGN size mismatch");
static_assert(offsetof(GHFNPKEGLGN, CEIJOGLNGND) == 0x10, "GHFNPKEGLGN.CEIJOGLNGND offset mismatch");
static_assert(offsetof(GHFNPKEGLGN, HMCFOJPMFIK) == 0x18, "GHFNPKEGLGN.HMCFOJPMFIK offset mismatch");
static_assert(offsetof(GHFNPKEGLGN, FLPLCECLOLO) == 0x20, "GHFNPKEGLGN.FLPLCECLOLO offset mismatch");
static_assert(offsetof(GHFNPKEGLGN, IMCNFPNKKFA) == 0x28, "GHFNPKEGLGN.IMCNFPNKKFA offset mismatch");
static_assert(offsetof(GHFNPKEGLGN, EAIPOEHAPHM) == 0x30, "GHFNPKEGLGN.EAIPOEHAPHM offset mismatch");
UNITYSDK_DIAG_POP
