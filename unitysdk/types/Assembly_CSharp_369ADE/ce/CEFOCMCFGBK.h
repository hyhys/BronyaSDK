#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEFOCMCFGBK_CTOR_OFFSET UNITYSDK_OFFSET(0xDB110A0)

namespace offsets {
struct CEFOCMCFGBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOFJMKMBJJF = 0x10u;
    static constexpr ::std::size_t kField_LLLGHJHHHLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB110A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFOCMCFGBK_TypeDefinitionIndex = 82047u;
#pragma pack(push, 1)
class CEFOCMCFGBK : public ::Il2CppObject {
public:
    ::Il2CppObject* AOFJMKMBJJF; // 0x10
    ::System::Boolean LLLGHJHHHLK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB110A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFOCMCFGBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFOCMCFGBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFOCMCFGBK) == 0x20, "CEFOCMCFGBK size mismatch");
static_assert(offsetof(CEFOCMCFGBK, AOFJMKMBJJF) == 0x10, "CEFOCMCFGBK.AOFJMKMBJJF offset mismatch");
static_assert(offsetof(CEFOCMCFGBK, LLLGHJHHHLK) == 0x18, "CEFOCMCFGBK.LLLGHJHHHLK offset mismatch");
UNITYSDK_DIAG_POP
