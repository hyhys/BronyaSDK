#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOHKNMBNPOD_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x18EF0)

namespace offsets {
struct JOHKNMBNPOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAFMBHCMOG = 0x0u;
    static constexpr ::std::size_t kField_AMOEOFBNMCJ = 0x4u;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x8u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0xCu;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x18EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOHKNMBNPOD_TypeDefinitionIndex = 83626u;
#pragma pack(push, 1)
struct JOHKNMBNPOD {
    ::System::UInt32 MIAFMBHCMOG; // 0x0
    ::System::UInt32 AMOEOFBNMCJ; // 0x4
    ::System::UInt32 DBALOLNOLGL; // 0x8
    ::System::UInt32 FMJPMFEDIJL; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::JOHKNMBNPOD, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x18EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::JOHKNMBNPOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHKNMBNPOD_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOHKNMBNPOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHKNMBNPOD_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOHKNMBNPOD) == 0x10, "JOHKNMBNPOD size mismatch");
static_assert(offsetof(JOHKNMBNPOD, MIAFMBHCMOG) == 0x0, "JOHKNMBNPOD.MIAFMBHCMOG offset mismatch");
static_assert(offsetof(JOHKNMBNPOD, AMOEOFBNMCJ) == 0x4, "JOHKNMBNPOD.AMOEOFBNMCJ offset mismatch");
static_assert(offsetof(JOHKNMBNPOD, DBALOLNOLGL) == 0x8, "JOHKNMBNPOD.DBALOLNOLGL offset mismatch");
static_assert(offsetof(JOHKNMBNPOD, FMJPMFEDIJL) == 0xC, "JOHKNMBNPOD.FMJPMFEDIJL offset mismatch");
UNITYSDK_DIAG_POP
