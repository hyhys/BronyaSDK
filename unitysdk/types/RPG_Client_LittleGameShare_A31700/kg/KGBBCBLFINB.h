#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGBBCBLFINB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D4200)

namespace offsets {
struct KGBBCBLFINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCNEKEGGAGG = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGBBCBLFINB_TypeDefinitionIndex = 38087u;
#pragma pack(push, 1)
class KGBBCBLFINB : public ::Il2CppObject {
public:
    ::Il2CppList<::GLPPDCIBMIH*>* KCNEKEGGAGG; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBBCBLFINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBBCBLFINB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGBBCBLFINB) == 0x20, "KGBBCBLFINB size mismatch");
static_assert(offsetof(KGBBCBLFINB, KCNEKEGGAGG) == 0x10, "KGBBCBLFINB.KCNEKEGGAGG offset mismatch");
static_assert(offsetof(KGBBCBLFINB, OLOIFNNLKJP) == 0x18, "KGBBCBLFINB.OLOIFNNLKJP offset mismatch");
UNITYSDK_DIAG_POP
