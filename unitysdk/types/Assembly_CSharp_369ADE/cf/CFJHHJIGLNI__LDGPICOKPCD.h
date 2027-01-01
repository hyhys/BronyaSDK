#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFJHHJIGLNI_LDGPICOKPCD_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE9AD0)

namespace offsets {
struct CFJHHJIGLNI__LDGPICOKPCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82689u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIAANNPJPNP = 0x10u;
    static constexpr ::std::size_t kField_HMOGOHOFPFG = 0x18u;
    static constexpr ::std::size_t kField_EADGAAECKDL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFE9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJHHJIGLNI__LDGPICOKPCD_TypeDefinitionIndex = 82689u;
#pragma pack(push, 1)
class CFJHHJIGLNI__LDGPICOKPCD : public ::Il2CppObject {
public:
    ::Il2CppList<::CFJHHJIGLNI__HDIBLNMFHDE>* BIAANNPJPNP; // 0x10
    ::Il2CppList<::CFJHHJIGLNI__HDIBLNMFHDE>* HMOGOHOFPFG; // 0x18
    ::CFJHHJIGLNI__PNIJBPPDKFA* EADGAAECKDL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFE9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_LDGPICOKPCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_LDGPICOKPCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJHHJIGLNI__LDGPICOKPCD) == 0x28, "CFJHHJIGLNI__LDGPICOKPCD size mismatch");
static_assert(offsetof(CFJHHJIGLNI__LDGPICOKPCD, BIAANNPJPNP) == 0x10, "CFJHHJIGLNI__LDGPICOKPCD.BIAANNPJPNP offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__LDGPICOKPCD, HMOGOHOFPFG) == 0x18, "CFJHHJIGLNI__LDGPICOKPCD.HMOGOHOFPFG offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__LDGPICOKPCD, EADGAAECKDL) == 0x20, "CFJHHJIGLNI__LDGPICOKPCD.EADGAAECKDL offset mismatch");
UNITYSDK_DIAG_POP
