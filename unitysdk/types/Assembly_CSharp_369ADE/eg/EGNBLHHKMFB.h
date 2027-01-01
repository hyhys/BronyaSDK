#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGNBLHHKMFB_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF0AD0)
#define EGNBLHHKMFB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16BF0990)

namespace offsets {
struct EGNBLHHKMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF0AD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16BF0990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGNBLHHKMFB_TypeDefinitionIndex = 65306u;
#pragma pack(push, 1)
class EGNBLHHKMFB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNBLHHKMFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNBLHHKMFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EBMBCBBKEHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16BF0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EBMBCBBKEHJ* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNBLHHKMFB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBMBCBBKEHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNBLHHKMFB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGNBLHHKMFB) == 0x10, "EGNBLHHKMFB size mismatch");
UNITYSDK_DIAG_POP
