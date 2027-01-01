#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DCGEJNALKKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4C340)

namespace offsets {
struct DCGEJNALKKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EONKAJJFGNP = 0x10u;
    static constexpr ::std::size_t kField_LLLMGKILJPF = 0x18u;
    static constexpr ::std::size_t kField_MKELNFDKKJK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCGEJNALKKB_TypeDefinitionIndex = 45500u;
#pragma pack(push, 1)
class DCGEJNALKKB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* EONKAJJFGNP; // 0x10
    ::UnityEngine::Vector3 LLLMGKILJPF; // 0x18
    ::System::Boolean MKELNFDKKJK; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGEJNALKKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGEJNALKKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCGEJNALKKB) == 0x28, "DCGEJNALKKB size mismatch");
static_assert(offsetof(DCGEJNALKKB, EONKAJJFGNP) == 0x10, "DCGEJNALKKB.EONKAJJFGNP offset mismatch");
static_assert(offsetof(DCGEJNALKKB, LLLMGKILJPF) == 0x18, "DCGEJNALKKB.LLLMGKILJPF offset mismatch");
static_assert(offsetof(DCGEJNALKKB, MKELNFDKKJK) == 0x24, "DCGEJNALKKB.MKELNFDKKJK offset mismatch");
UNITYSDK_DIAG_POP
