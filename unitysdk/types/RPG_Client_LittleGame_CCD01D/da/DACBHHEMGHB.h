#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACBHHEMGHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44E20)

namespace offsets {
struct DACBHHEMGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43841u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCAEANLAGMB = 0x10u;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x14u;
    static constexpr ::std::size_t kField_KBONLPELBKH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACBHHEMGHB_TypeDefinitionIndex = 43841u;
#pragma pack(push, 1)
class DACBHHEMGHB : public ::Il2CppObject {
public:
    ::System::UInt32 JCAEANLAGMB; // 0x10
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x14 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 KBONLPELBKH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBHHEMGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBHHEMGHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACBHHEMGHB) == 0x20, "DACBHHEMGHB size mismatch");
static_assert(offsetof(DACBHHEMGHB, JCAEANLAGMB) == 0x10, "DACBHHEMGHB.JCAEANLAGMB offset mismatch");
static_assert(offsetof(DACBHHEMGHB, LBMFPCIBMAC) == 0x14, "DACBHHEMGHB.LBMFPCIBMAC offset mismatch");
static_assert(offsetof(DACBHHEMGHB, KBONLPELBKH) == 0x1C, "DACBHHEMGHB.KBONLPELBKH offset mismatch");
UNITYSDK_DIAG_POP
