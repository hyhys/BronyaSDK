#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GILFCOGNOCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE0330)

namespace offsets {
struct GILFCOGNOCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBFDHICHMJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE0330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GILFCOGNOCB_TypeDefinitionIndex = 44543u;
#pragma pack(push, 1)
class GILFCOGNOCB : public ::Il2CppObject {
public:
    ::System::Int32 MBFDHICHMJC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GILFCOGNOCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GILFCOGNOCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GILFCOGNOCB) == 0x18, "GILFCOGNOCB size mismatch");
static_assert(offsetof(GILFCOGNOCB, MBFDHICHMJC) == 0x10, "GILFCOGNOCB.MBFDHICHMJC offset mismatch");
UNITYSDK_DIAG_POP
