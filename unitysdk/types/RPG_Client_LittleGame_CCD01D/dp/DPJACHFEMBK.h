#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DPJACHFEMBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63E50)

namespace offsets {
struct DPJACHFEMBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45427u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDIGAGMMKMG = 0x10u;
    static constexpr ::std::size_t kField_KHNINHBIKLE = 0x18u;
    static constexpr ::std::size_t kField_KKNJMPMIDPD = 0x1Cu;
    static constexpr ::std::size_t kField_JFLMDBHNLOK = 0x20u;
    static constexpr ::std::size_t kField_DCPCCPICEKC = 0x24u;
    static constexpr ::std::size_t kField_BGFILLIGHFA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJACHFEMBK_TypeDefinitionIndex = 45427u;
#pragma pack(push, 1)
class DPJACHFEMBK : public ::Il2CppObject {
public:
    ::System::String* JDIGAGMMKMG; // 0x10
    ::System::UInt32 KHNINHBIKLE; // 0x18
    ::System::Boolean KKNJMPMIDPD; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 JFLMDBHNLOK; // 0x20
    ::UnityEngine::Vector2 DCPCCPICEKC; // 0x24
    ::System::UInt32 BGFILLIGHFA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJACHFEMBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJACHFEMBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJACHFEMBK) == 0x30, "DPJACHFEMBK size mismatch");
static_assert(offsetof(DPJACHFEMBK, JDIGAGMMKMG) == 0x10, "DPJACHFEMBK.JDIGAGMMKMG offset mismatch");
static_assert(offsetof(DPJACHFEMBK, KHNINHBIKLE) == 0x18, "DPJACHFEMBK.KHNINHBIKLE offset mismatch");
static_assert(offsetof(DPJACHFEMBK, KKNJMPMIDPD) == 0x1C, "DPJACHFEMBK.KKNJMPMIDPD offset mismatch");
static_assert(offsetof(DPJACHFEMBK, JFLMDBHNLOK) == 0x20, "DPJACHFEMBK.JFLMDBHNLOK offset mismatch");
static_assert(offsetof(DPJACHFEMBK, DCPCCPICEKC) == 0x24, "DPJACHFEMBK.DCPCCPICEKC offset mismatch");
static_assert(offsetof(DPJACHFEMBK, BGFILLIGHFA) == 0x2C, "DPJACHFEMBK.BGFILLIGHFA offset mismatch");
UNITYSDK_DIAG_POP
