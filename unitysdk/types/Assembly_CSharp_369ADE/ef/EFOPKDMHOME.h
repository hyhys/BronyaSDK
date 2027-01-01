#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFOPKDMHOME_CTOR_OFFSET UNITYSDK_OFFSET(0x162FC580)

namespace offsets {
struct EFOPKDMHOME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPELBJJJKMC = 0x10u;
    static constexpr ::std::size_t kField_IIGNDDOOEGD = 0x14u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x18u;
    static constexpr ::std::size_t kField_LDFAHNKNKOA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FC580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFOPKDMHOME_TypeDefinitionIndex = 81542u;
#pragma pack(push, 1)
class EFOPKDMHOME : public ::Il2CppObject {
public:
    ::System::Boolean PPELBJJJKMC; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single IIGNDDOOEGD; // 0x14
    ::System::Single PMHMEGEJDGP; // 0x18
    ::System::Single LDFAHNKNKOA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOPKDMHOME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOPKDMHOME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFOPKDMHOME) == 0x20, "EFOPKDMHOME size mismatch");
static_assert(offsetof(EFOPKDMHOME, PPELBJJJKMC) == 0x10, "EFOPKDMHOME.PPELBJJJKMC offset mismatch");
static_assert(offsetof(EFOPKDMHOME, IIGNDDOOEGD) == 0x14, "EFOPKDMHOME.IIGNDDOOEGD offset mismatch");
static_assert(offsetof(EFOPKDMHOME, PMHMEGEJDGP) == 0x18, "EFOPKDMHOME.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(EFOPKDMHOME, LDFAHNKNKOA) == 0x1C, "EFOPKDMHOME.LDFAHNKNKOA offset mismatch");
UNITYSDK_DIAG_POP
