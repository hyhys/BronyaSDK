#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NMPIOOFKEJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E987D20)

namespace offsets {
struct NMPIOOFKEJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x10u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x14u;
    static constexpr ::std::size_t kField_LBJCCPDANIB = 0x20u;
    static constexpr ::std::size_t kField_LGLGFNFFBMI = 0x21u;
    static constexpr ::std::size_t kField_JBDJFBPNAGG = 0x22u;
    static constexpr ::std::size_t kField_AANFGJCJMPF = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E987D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMPIOOFKEJP_TypeDefinitionIndex = 44081u;
#pragma pack(push, 1)
class NMPIOOFKEJP : public ::Il2CppObject {
public:
    ::System::Single EMNHIJAIMBE; // 0x10
    ::UnityEngine::Vector3 LDDBFJDDNJO; // 0x14
    ::System::Boolean LBJCCPDANIB; // 0x20
    ::System::Boolean LGLGFNFFBMI; // 0x21
    ::System::Boolean JBDJFBPNAGG; // 0x22
    ::System::Boolean AANFGJCJMPF; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E987D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPIOOFKEJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPIOOFKEJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMPIOOFKEJP) == 0x28, "NMPIOOFKEJP size mismatch");
static_assert(offsetof(NMPIOOFKEJP, EMNHIJAIMBE) == 0x10, "NMPIOOFKEJP.EMNHIJAIMBE offset mismatch");
static_assert(offsetof(NMPIOOFKEJP, LDDBFJDDNJO) == 0x14, "NMPIOOFKEJP.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(NMPIOOFKEJP, LBJCCPDANIB) == 0x20, "NMPIOOFKEJP.LBJCCPDANIB offset mismatch");
static_assert(offsetof(NMPIOOFKEJP, LGLGFNFFBMI) == 0x21, "NMPIOOFKEJP.LGLGFNFFBMI offset mismatch");
static_assert(offsetof(NMPIOOFKEJP, JBDJFBPNAGG) == 0x22, "NMPIOOFKEJP.JBDJFBPNAGG offset mismatch");
static_assert(offsetof(NMPIOOFKEJP, AANFGJCJMPF) == 0x23, "NMPIOOFKEJP.AANFGJCJMPF offset mismatch");
UNITYSDK_DIAG_POP
