#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFDIEEHGJED.h"

#define COLDDJCPBKG_BOCADLIFHEI_CTOR_OFFSET UNITYSDK_OFFSET(0xF012090)

namespace offsets {
struct COLDDJCPBKG__BOCADLIFHEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81773u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCEFDINCEMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF012090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLDDJCPBKG__BOCADLIFHEI_TypeDefinitionIndex = 81773u;
#pragma pack(push, 1)
class COLDDJCPBKG__BOCADLIFHEI : public ::DFDIEEHGJED {
public:
    using LHBEDNEIPOH = ::COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH;
    ::Il2CppList<::COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH*>* BCEFDINCEMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF012090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_BOCADLIFHEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_BOCADLIFHEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLDDJCPBKG__BOCADLIFHEI) == 0x18, "COLDDJCPBKG__BOCADLIFHEI size mismatch");
static_assert(offsetof(COLDDJCPBKG__BOCADLIFHEI, BCEFDINCEMD) == 0x10, "COLDDJCPBKG__BOCADLIFHEI.BCEFDINCEMD offset mismatch");
UNITYSDK_DIAG_POP
