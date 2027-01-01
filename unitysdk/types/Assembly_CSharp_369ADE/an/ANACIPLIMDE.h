#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANACIPLIMDE_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0x170AE550)

namespace offsets {
struct ANACIPLIMDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDOLHICFKLL = 0x0u;
    static constexpr ::std::size_t kField_LPEFHLMHLPN = 0x8u;
    static constexpr ::std::size_t kField_ONMFCPIJGNP = 0x9u;
    static constexpr ::std::size_t kField_IEMGPGLKIIG = 0xAu;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0x170AE550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANACIPLIMDE_TypeDefinitionIndex = 58754u;
#pragma pack(push, 1)
struct ANACIPLIMDE {
    ::System::String* KDOLHICFKLL; // 0x0
    ::System::Boolean LPEFHLMHLPN; // 0x8
    ::System::Boolean ONMFCPIJGNP; // 0x9
    ::System::Boolean IEMGPGLKIIG; // 0xA
    ::std::uint8_t _tail_pad_0xB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ALJJDGONFDD = ::ANACIPLIMDE (*)(::ANACIPLIMDE, ::ANACIPLIMDE, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0x170AE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::ANACIPLIMDE ALJJDGONFDD(::ANACIPLIMDE a1, ::ANACIPLIMDE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANACIPLIMDE_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANACIPLIMDE (*)(::ANACIPLIMDE, ::ANACIPLIMDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANACIPLIMDE_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANACIPLIMDE) == 0x10, "ANACIPLIMDE size mismatch");
static_assert(offsetof(ANACIPLIMDE, KDOLHICFKLL) == 0x0, "ANACIPLIMDE.KDOLHICFKLL offset mismatch");
static_assert(offsetof(ANACIPLIMDE, LPEFHLMHLPN) == 0x8, "ANACIPLIMDE.LPEFHLMHLPN offset mismatch");
static_assert(offsetof(ANACIPLIMDE, ONMFCPIJGNP) == 0x9, "ANACIPLIMDE.ONMFCPIJGNP offset mismatch");
static_assert(offsetof(ANACIPLIMDE, IEMGPGLKIIG) == 0xA, "ANACIPLIMDE.IEMGPGLKIIG offset mismatch");
UNITYSDK_DIAG_POP
