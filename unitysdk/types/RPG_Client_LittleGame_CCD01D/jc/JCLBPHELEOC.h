#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCLBPHELEOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCE750)
#define JCLBPHELEOC_APHNNGCLBDP_OFFSET UNITYSDK_OFFSET(0x1EBCE710)

namespace offsets {
struct JCLBPHELEOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43849u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCE750u;
    static constexpr ::std::uintptr_t kRva_APHNNGCLBDP = 0x1EBCE710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLBPHELEOC_TypeDefinitionIndex = 43849u;
#pragma pack(push, 1)
class JCLBPHELEOC : public ::Il2CppObject {
public:
    ::std::uint8_t MNDFOPKBHKP[0x20]; // 0x10 (opaque: MFPCEFGHPIN)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBPHELEOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBPHELEOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APHNNGCLBDP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_APHNNGCLBDP { static constexpr ::std::uintptr_t rva = 0x1EBCE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APHNNGCLBDP"; using Fn = Fn_APHNNGCLBDP; };
    ::Il2CppObject* APHNNGCLBDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBPHELEOC_APHNNGCLBDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBPHELEOC_APHNNGCLBDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLBPHELEOC) == 0x30, "JCLBPHELEOC size mismatch");
static_assert(offsetof(JCLBPHELEOC, MNDFOPKBHKP) == 0x10, "JCLBPHELEOC.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
