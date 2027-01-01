#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGEJNOJNDOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBD3A30)

namespace offsets {
struct JGEJNOJNDOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPFKAKBAKNC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBD3A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGEJNOJNDOL_TypeDefinitionIndex = 43558u;
#pragma pack(push, 1)
class JGEJNOJNDOL : public ::Il2CppObject {
public:
    ::Il2CppList<::CEHLPJAPDIP*>* JPFKAKBAKNC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBD3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGEJNOJNDOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGEJNOJNDOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGEJNOJNDOL) == 0x18, "JGEJNOJNDOL size mismatch");
static_assert(offsetof(JGEJNOJNDOL, JPFKAKBAKNC) == 0x10, "JGEJNOJNDOL.JPFKAKBAKNC offset mismatch");
UNITYSDK_DIAG_POP
