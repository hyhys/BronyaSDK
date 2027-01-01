#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AJNHAPHCDCL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14160)
#define AJNHAPHCDCL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16D14170)

namespace offsets {
struct AJNHAPHCDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDHPKBGNAEL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D14160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16D14170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJNHAPHCDCL_TypeDefinitionIndex = 72501u;
#pragma pack(push, 1)
class AJNHAPHCDCL : public ::System::Attribute {
public:
    ::System::UInt16 GDHPKBGNAEL; // 0x10
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D14160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHAPHCDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHAPHCDCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16D14170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHAPHCDCL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHAPHCDCL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJNHAPHCDCL) == 0x18, "AJNHAPHCDCL size mismatch");
static_assert(offsetof(AJNHAPHCDCL, GDHPKBGNAEL) == 0x10, "AJNHAPHCDCL.GDHPKBGNAEL offset mismatch");
UNITYSDK_DIAG_POP
