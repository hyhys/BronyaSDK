#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIBEBJKOEKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBDD190)

namespace offsets {
struct JIBEBJKOEKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44474u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKJKFNCFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBDD190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIBEBJKOEKK_TypeDefinitionIndex = 44474u;
#pragma pack(push, 1)
class JIBEBJKOEKK : public ::Il2CppObject {
public:
    ::Il2CppList<::FAHKECADCOF*>* OGKKJKFNCFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBDD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBEBJKOEKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBEBJKOEKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIBEBJKOEKK) == 0x18, "JIBEBJKOEKK size mismatch");
static_assert(offsetof(JIBEBJKOEKK, OGKKJKFNCFL) == 0x10, "JIBEBJKOEKK.OGKKJKFNCFL offset mismatch");
UNITYSDK_DIAG_POP
