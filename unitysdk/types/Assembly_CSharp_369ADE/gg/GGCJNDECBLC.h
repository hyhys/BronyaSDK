#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGCJNDECBLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1748EBC0)

namespace offsets {
struct GGCJNDECBLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HandleRight = 0x10u;
    static constexpr ::std::size_t kField_HandleLeft = 0x18u;
    static constexpr ::std::size_t kField_Pos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748EBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGCJNDECBLC_TypeDefinitionIndex = 50851u;
#pragma pack(push, 1)
class GGCJNDECBLC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* HandleRight; // 0x10
    ::Il2CppArray<::System::Single>* HandleLeft; // 0x18
    ::Il2CppArray<::System::Single>* Pos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGCJNDECBLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGCJNDECBLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGCJNDECBLC) == 0x28, "GGCJNDECBLC size mismatch");
static_assert(offsetof(GGCJNDECBLC, HandleRight) == 0x10, "GGCJNDECBLC.HandleRight offset mismatch");
static_assert(offsetof(GGCJNDECBLC, HandleLeft) == 0x18, "GGCJNDECBLC.HandleLeft offset mismatch");
static_assert(offsetof(GGCJNDECBLC, Pos) == 0x20, "GGCJNDECBLC.Pos offset mismatch");
UNITYSDK_DIAG_POP
