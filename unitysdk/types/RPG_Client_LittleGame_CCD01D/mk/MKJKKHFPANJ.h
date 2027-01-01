#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKJKKHFPANJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93EAF0)

namespace offsets {
struct MKJKKHFPANJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44632u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDOIKJBEBFF = 0x10u;
    static constexpr ::std::size_t kField_PPBNDHEGCNK = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93EAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJKKHFPANJ_TypeDefinitionIndex = 44632u;
#pragma pack(push, 1)
class MKJKKHFPANJ : public ::Il2CppObject {
public:
    ::System::Boolean JDOIKJBEBFF; // 0x10
    ::System::Boolean PPBNDHEGCNK; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJKKHFPANJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJKKHFPANJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKJKKHFPANJ) == 0x18, "MKJKKHFPANJ size mismatch");
static_assert(offsetof(MKJKKHFPANJ, JDOIKJBEBFF) == 0x10, "MKJKKHFPANJ.JDOIKJBEBFF offset mismatch");
static_assert(offsetof(MKJKKHFPANJ, PPBNDHEGCNK) == 0x11, "MKJKKHFPANJ.PPBNDHEGCNK offset mismatch");
UNITYSDK_DIAG_POP
