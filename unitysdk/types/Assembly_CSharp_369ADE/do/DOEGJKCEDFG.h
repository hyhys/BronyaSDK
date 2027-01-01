#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOEGJKCEDFG_CTOR_OFFSET UNITYSDK_OFFSET(0x13E90E00)

namespace offsets {
struct DOEGJKCEDFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICCBDADIMHK = 0x10u;
    static constexpr ::std::size_t kField_OCHIIDLHNCF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E90E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOEGJKCEDFG_TypeDefinitionIndex = 51579u;
#pragma pack(push, 1)
class DOEGJKCEDFG : public ::Il2CppObject {
public:
    ::BPGMHFLHAKH* ICCBDADIMHK; // 0x10
    ::Il2CppObject* OCHIIDLHNCF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E90E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEGJKCEDFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEGJKCEDFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOEGJKCEDFG) == 0x20, "DOEGJKCEDFG size mismatch");
static_assert(offsetof(DOEGJKCEDFG, ICCBDADIMHK) == 0x10, "DOEGJKCEDFG.ICCBDADIMHK offset mismatch");
static_assert(offsetof(DOEGJKCEDFG, OCHIIDLHNCF) == 0x18, "DOEGJKCEDFG.OCHIIDLHNCF offset mismatch");
UNITYSDK_DIAG_POP
