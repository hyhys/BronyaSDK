#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILLECHADOKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB43E0)

namespace offsets {
struct ILLECHADOKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44600u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGAMDMMOMN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLECHADOKP_TypeDefinitionIndex = 44600u;
#pragma pack(push, 1)
class ILLECHADOKP : public ::Il2CppObject {
public:
    ::std::uint8_t IEGAMDMMOMN[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLECHADOKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLECHADOKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLECHADOKP) == 0x18, "ILLECHADOKP size mismatch");
static_assert(offsetof(ILLECHADOKP, IEGAMDMMOMN) == 0x10, "ILLECHADOKP.IEGAMDMMOMN offset mismatch");
UNITYSDK_DIAG_POP
