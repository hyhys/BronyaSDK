#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPNIFHKDJHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E940B10)

namespace offsets {
struct MPNIFHKDJHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43985u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E940B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPNIFHKDJHH_TypeDefinitionIndex = 43985u;
#pragma pack(push, 1)
class MPNIFHKDJHH : public ::Il2CppObject {
public:
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E940B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNIFHKDJHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNIFHKDJHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPNIFHKDJHH) == 0x18, "MPNIFHKDJHH size mismatch");
static_assert(offsetof(MPNIFHKDJHH, GMDBHJKEAEI) == 0x10, "MPNIFHKDJHH.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
