#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GLACPECMGHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6570)

namespace offsets {
struct GLACPECMGHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45421u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCPCCPICEKC = 0x10u;
    static constexpr ::std::size_t kField_KHNINHBIKLE = 0x18u;
    static constexpr ::std::size_t kField_KKNJMPMIDPD = 0x1Cu;
    static constexpr ::std::size_t kField_JFLMDBHNLOK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE6570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLACPECMGHF_TypeDefinitionIndex = 45421u;
#pragma pack(push, 1)
class GLACPECMGHF : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 DCPCCPICEKC; // 0x10
    ::System::UInt32 KHNINHBIKLE; // 0x18
    ::System::Boolean KKNJMPMIDPD; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 JFLMDBHNLOK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLACPECMGHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLACPECMGHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLACPECMGHF) == 0x28, "GLACPECMGHF size mismatch");
static_assert(offsetof(GLACPECMGHF, DCPCCPICEKC) == 0x10, "GLACPECMGHF.DCPCCPICEKC offset mismatch");
static_assert(offsetof(GLACPECMGHF, KHNINHBIKLE) == 0x18, "GLACPECMGHF.KHNINHBIKLE offset mismatch");
static_assert(offsetof(GLACPECMGHF, KKNJMPMIDPD) == 0x1C, "GLACPECMGHF.KKNJMPMIDPD offset mismatch");
static_assert(offsetof(GLACPECMGHF, JFLMDBHNLOK) == 0x20, "GLACPECMGHF.JFLMDBHNLOK offset mismatch");
UNITYSDK_DIAG_POP
