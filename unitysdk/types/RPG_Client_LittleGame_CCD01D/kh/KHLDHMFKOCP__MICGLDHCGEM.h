#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_MICGLDHCGEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8D86B0)

namespace offsets {
struct KHLDHMFKOCP__MICGLDHCGEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCLAFHOEAO = 0x10u;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x14u;
    static constexpr ::std::size_t kField_IPKMALEADMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8D86B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__MICGLDHCGEM_TypeDefinitionIndex = 44708u;
#pragma pack(push, 1)
class KHLDHMFKOCP__MICGLDHCGEM : public ::Il2CppObject {
public:
    ::System::Boolean BHCLAFHOEAO; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 FDKPCNBCGEG; // 0x14
    ::System::UInt32 IPKMALEADMB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8D86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_MICGLDHCGEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_MICGLDHCGEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__MICGLDHCGEM) == 0x20, "KHLDHMFKOCP__MICGLDHCGEM size mismatch");
static_assert(offsetof(KHLDHMFKOCP__MICGLDHCGEM, BHCLAFHOEAO) == 0x10, "KHLDHMFKOCP__MICGLDHCGEM.BHCLAFHOEAO offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__MICGLDHCGEM, FDKPCNBCGEG) == 0x14, "KHLDHMFKOCP__MICGLDHCGEM.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__MICGLDHCGEM, IPKMALEADMB) == 0x18, "KHLDHMFKOCP__MICGLDHCGEM.IPKMALEADMB offset mismatch");
UNITYSDK_DIAG_POP
