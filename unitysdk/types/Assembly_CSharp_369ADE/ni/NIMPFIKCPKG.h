#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIMPFIKCPKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC8E580)
#define NIMPFIKCPKG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCC8E540)

namespace offsets {
struct NIMPFIKCPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59749u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOJIPKNKOBD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC8E580u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCC8E540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMPFIKCPKG_TypeDefinitionIndex = 59749u;
#pragma pack(push, 1)
class NIMPFIKCPKG : public ::Il2CppObject {
public:
    ::System::Boolean GOJIPKNKOBD; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC8E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMPFIKCPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMPFIKCPKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCC8E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMPFIKCPKG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMPFIKCPKG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMPFIKCPKG) == 0x18, "NIMPFIKCPKG size mismatch");
static_assert(offsetof(NIMPFIKCPKG, GOJIPKNKOBD) == 0x10, "NIMPFIKCPKG.GOJIPKNKOBD offset mismatch");
UNITYSDK_DIAG_POP
