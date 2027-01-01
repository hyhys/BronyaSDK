#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dh/DHCNDENHLGO.h"

#define CIBCPIJIJGH_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C0D80)
#define CIBCPIJIJGH_GET_TOTALROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xE2C0D70)

namespace offsets {
struct CIBCPIJIJGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86900u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalRoundCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C0D80u;
    static constexpr ::std::uintptr_t kRva_get_TotalRoundCount = 0xE2C0D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIBCPIJIJGH_TypeDefinitionIndex = 86900u;
#pragma pack(push, 1)
class CIBCPIJIJGH : public ::DHCNDENHLGO {
public:
    ::System::Int32 m_TotalRoundCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBCPIJIJGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBCPIJIJGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRoundCount { static constexpr ::std::uintptr_t rva = 0xE2C0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRoundCount"; using Fn = Fn_get_TotalRoundCount; };
    ::System::Int32 get_TotalRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBCPIJIJGH_GET_TOTALROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBCPIJIJGH_GET_TOTALROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIBCPIJIJGH) == 0x20, "CIBCPIJIJGH size mismatch");
static_assert(offsetof(CIBCPIJIJGH, m_TotalRoundCount_k_u_BackingField) == 0x18, "CIBCPIJIJGH.m_TotalRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
