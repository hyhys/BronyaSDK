#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOGGJHDOMP_CTOR_OFFSET UNITYSDK_OFFSET(0x17718EF0)

namespace offsets {
struct HEOGGJHDOMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74752u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x10u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17718EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOGGJHDOMP_TypeDefinitionIndex = 74752u;
#pragma pack(push, 1)
class HEOGGJHDOMP : public ::Il2CppObject {
public:
    ::OBGPJKCJIEC* BNLCCCCMABF; // 0x10
    ::System::Int32 GMDBHJKEAEI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17718EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOGGJHDOMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOGGJHDOMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOGGJHDOMP) == 0x20, "HEOGGJHDOMP size mismatch");
static_assert(offsetof(HEOGGJHDOMP, BNLCCCCMABF) == 0x10, "HEOGGJHDOMP.BNLCCCCMABF offset mismatch");
static_assert(offsetof(HEOGGJHDOMP, GMDBHJKEAEI) == 0x18, "HEOGGJHDOMP.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
