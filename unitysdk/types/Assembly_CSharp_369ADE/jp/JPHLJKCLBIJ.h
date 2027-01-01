#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define JPHLJKCLBIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DE030)

namespace offsets {
struct JPHLJKCLBIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64787u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBJJPCCEHLF = 0x10u;
    static constexpr ::std::size_t kField_ABIKECHFPAO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1DE030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPHLJKCLBIJ_TypeDefinitionIndex = 64787u;
#pragma pack(push, 1)
class JPHLJKCLBIJ : public ::Il2CppObject {
public:
    ::Il2CppObject* LBJJPCCEHLF; // 0x10
    ::RPG::Client::NotifyType ABIKECHFPAO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1DE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHLJKCLBIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHLJKCLBIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPHLJKCLBIJ) == 0x20, "JPHLJKCLBIJ size mismatch");
static_assert(offsetof(JPHLJKCLBIJ, LBJJPCCEHLF) == 0x10, "JPHLJKCLBIJ.LBJJPCCEHLF offset mismatch");
static_assert(offsetof(JPHLJKCLBIJ, ABIKECHFPAO) == 0x18, "JPHLJKCLBIJ.ABIKECHFPAO offset mismatch");
UNITYSDK_DIAG_POP
