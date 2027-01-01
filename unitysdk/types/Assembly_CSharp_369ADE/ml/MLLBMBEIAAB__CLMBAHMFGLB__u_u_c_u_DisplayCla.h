#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA063B0)

namespace offsets {
struct MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onAllLoadingfinish = 0x10u;
    static constexpr ::std::size_t kField_totalCount = 0x18u;
    static constexpr ::std::size_t kField_loadedCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA063B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 51108u;
#pragma pack(push, 1)
class MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::Action* onAllLoadingfinish; // 0x10
    ::System::Int32 totalCount; // 0x18
    ::System::Int32 loadedCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA063B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0) == 0x20, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0, onAllLoadingfinish) == 0x10, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0.onAllLoadingfinish offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0, totalCount) == 0x18, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0.totalCount offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0, loadedCount) == 0x1C, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0.loadedCount offset mismatch");
UNITYSDK_DIAG_POP
