#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COJIPMEBGHG_CTOR_OFFSET UNITYSDK_OFFSET(0xF00F780)

namespace offsets {
struct COJIPMEBGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COJIPMEBGHG_TypeDefinitionIndex = 74357u;
#pragma pack(push, 1)
class COJIPMEBGHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COJIPMEBGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COJIPMEBGHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COJIPMEBGHG) == 0x10, "COJIPMEBGHG size mismatch");
UNITYSDK_DIAG_POP
