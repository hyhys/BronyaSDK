#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJFCNKCMDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3670)

namespace offsets {
struct IJFCNKCMDJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45575u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIOJJIKOFHO = 0x10u;
    static constexpr ::std::size_t kField_LKCNNHAPEPK = 0x14u;
    static constexpr ::std::size_t kField_FGLMDIGCGNN = 0x18u;
    static constexpr ::std::size_t kField_DKLEPFFIEGE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJFCNKCMDJK_TypeDefinitionIndex = 45575u;
#pragma pack(push, 1)
class IJFCNKCMDJK : public ::Il2CppObject {
public:
    ::System::UInt32 NIOJJIKOFHO; // 0x10
    ::System::UInt32 LKCNNHAPEPK; // 0x14
    ::System::UInt32 FGLMDIGCGNN; // 0x18
    ::System::UInt32 DKLEPFFIEGE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJFCNKCMDJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJFCNKCMDJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJFCNKCMDJK) == 0x20, "IJFCNKCMDJK size mismatch");
static_assert(offsetof(IJFCNKCMDJK, NIOJJIKOFHO) == 0x10, "IJFCNKCMDJK.NIOJJIKOFHO offset mismatch");
static_assert(offsetof(IJFCNKCMDJK, LKCNNHAPEPK) == 0x14, "IJFCNKCMDJK.LKCNNHAPEPK offset mismatch");
static_assert(offsetof(IJFCNKCMDJK, FGLMDIGCGNN) == 0x18, "IJFCNKCMDJK.FGLMDIGCGNN offset mismatch");
static_assert(offsetof(IJFCNKCMDJK, DKLEPFFIEGE) == 0x1C, "IJFCNKCMDJK.DKLEPFFIEGE offset mismatch");
UNITYSDK_DIAG_POP
