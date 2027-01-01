#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOEONJJICDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7068E0)
#define LOEONJJICDK_BOLNHEOJFME_OFFSET UNITYSDK_OFFSET(0x1E7068F0)

namespace offsets {
struct LOEONJJICDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7068E0u;
    static constexpr ::std::uintptr_t kRva_BOLNHEOJFME = 0x1E7068F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOEONJJICDK_TypeDefinitionIndex = 38109u;
#pragma pack(push, 1)
class LOEONJJICDK : public ::Il2CppObject {
public:
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOEONJJICDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOEONJJICDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOLNHEOJFME = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_BOLNHEOJFME { static constexpr ::std::uintptr_t rva = 0x1E7068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLNHEOJFME"; using Fn = Fn_BOLNHEOJFME; };
    ::System::Void BOLNHEOJFME(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOEONJJICDK_BOLNHEOJFME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOEONJJICDK_BOLNHEOJFME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOEONJJICDK) == 0x18, "LOEONJJICDK size mismatch");
static_assert(offsetof(LOEONJJICDK, FLMODBLFAGD) == 0x10, "LOEONJJICDK.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
