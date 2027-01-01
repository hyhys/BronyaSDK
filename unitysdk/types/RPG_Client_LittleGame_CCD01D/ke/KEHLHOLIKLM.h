#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEHLHOLIKLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA160)

namespace offsets {
struct KEHLHOLIKLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43866u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x10u;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHLHOLIKLM_TypeDefinitionIndex = 43866u;
#pragma pack(push, 1)
class KEHLHOLIKLM : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* KPJHIOKBJEI; // 0x10
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x18 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHLHOLIKLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHLHOLIKLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHLHOLIKLM) == 0x20, "KEHLHOLIKLM size mismatch");
static_assert(offsetof(KEHLHOLIKLM, KPJHIOKBJEI) == 0x10, "KEHLHOLIKLM.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(KEHLHOLIKLM, LBMFPCIBMAC) == 0x18, "KEHLHOLIKLM.LBMFPCIBMAC offset mismatch");
UNITYSDK_DIAG_POP
