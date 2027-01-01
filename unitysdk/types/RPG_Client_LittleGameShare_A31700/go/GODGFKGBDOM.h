#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GODGFKGBDOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60D1F0)

namespace offsets {
struct GODGFKGBDOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGLNCOJIIHA = 0x10u;
    static constexpr ::std::size_t kField_CFNAKPADAEB = 0x14u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::size_t kField_CABBFBKCBCE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODGFKGBDOM_TypeDefinitionIndex = 38039u;
#pragma pack(push, 1)
class GODGFKGBDOM : public ::Il2CppObject {
public:
    ::System::Int32 JGLNCOJIIHA; // 0x10
    ::System::Int32 CFNAKPADAEB; // 0x14
    ::System::Int32 MNDFOPKBHKP; // 0x18
    ::System::UInt32 CABBFBKCBCE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODGFKGBDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODGFKGBDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODGFKGBDOM) == 0x20, "GODGFKGBDOM size mismatch");
static_assert(offsetof(GODGFKGBDOM, JGLNCOJIIHA) == 0x10, "GODGFKGBDOM.JGLNCOJIIHA offset mismatch");
static_assert(offsetof(GODGFKGBDOM, CFNAKPADAEB) == 0x14, "GODGFKGBDOM.CFNAKPADAEB offset mismatch");
static_assert(offsetof(GODGFKGBDOM, MNDFOPKBHKP) == 0x18, "GODGFKGBDOM.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(GODGFKGBDOM, CABBFBKCBCE) == 0x1C, "GODGFKGBDOM.CABBFBKCBCE offset mismatch");
UNITYSDK_DIAG_POP
