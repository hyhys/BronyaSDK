#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGIAGKHDMHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06130)

namespace offsets {
struct PGIAGKHDMHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA06130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGIAGKHDMHB_TypeDefinitionIndex = 43869u;
#pragma pack(push, 1)
class PGIAGKHDMHB : public ::Il2CppObject {
public:
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA06130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIAGKHDMHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIAGKHDMHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGIAGKHDMHB) == 0x18, "PGIAGKHDMHB size mismatch");
static_assert(offsetof(PGIAGKHDMHB, LBMFPCIBMAC) == 0x10, "PGIAGKHDMHB.LBMFPCIBMAC offset mismatch");
UNITYSDK_DIAG_POP
