#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKAGNAFNKEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5F640)
#define DKAGNAFNKEE_LPOMBDLDBAF_OFFSET UNITYSDK_OFFSET(0x1EA5F5A0)

namespace offsets {
struct DKAGNAFNKEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDIMGKLHMBG = 0x10u;
    static constexpr ::std::size_t kField_BEFKNFBNBGJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5F640u;
    static constexpr ::std::uintptr_t kRva_LPOMBDLDBAF = 0x1EA5F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKAGNAFNKEE_TypeDefinitionIndex = 43699u;
#pragma pack(push, 1)
class DKAGNAFNKEE : public ::Il2CppObject {
public:
    ::IMEFEGGEMIJ* EDIMGKLHMBG; // 0x10
    ::System::Int32 BEFKNFBNBGJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKAGNAFNKEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKAGNAFNKEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPOMBDLDBAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPOMBDLDBAF { static constexpr ::std::uintptr_t rva = 0x1EA5F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOMBDLDBAF"; using Fn = Fn_LPOMBDLDBAF; };
    ::System::Void LPOMBDLDBAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKAGNAFNKEE_LPOMBDLDBAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKAGNAFNKEE_LPOMBDLDBAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKAGNAFNKEE) == 0x20, "DKAGNAFNKEE size mismatch");
static_assert(offsetof(DKAGNAFNKEE, EDIMGKLHMBG) == 0x10, "DKAGNAFNKEE.EDIMGKLHMBG offset mismatch");
static_assert(offsetof(DKAGNAFNKEE, BEFKNFBNBGJ) == 0x18, "DKAGNAFNKEE.BEFKNFBNBGJ offset mismatch");
UNITYSDK_DIAG_POP
