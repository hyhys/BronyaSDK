#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1F57D0)
#define SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1F5820)

namespace System::Globalization {
namespace offsets {
struct EraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 750u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_englishEraName = 0x10u;
    static constexpr ::std::size_t kField_abbrevEraName = 0x18u;
    static constexpr ::std::size_t kField_eraName = 0x20u;
    static constexpr ::std::size_t kField_era = 0x28u;
    static constexpr ::std::size_t kField_minEraYear = 0x2Cu;
    static constexpr ::std::size_t kField_maxEraYear = 0x30u;
    static constexpr ::std::size_t kField_yearOffset = 0x34u;
    static constexpr ::std::size_t kField_ticks = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1F57D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1F5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraInfo_TypeDefinitionIndex = 750u;
#pragma pack(push, 1)
class EraInfo : public ::Il2CppObject {
public:
    ::System::String* englishEraName; // 0x10
    ::System::String* abbrevEraName; // 0x18
    ::System::String* eraName; // 0x20
    ::System::Int32 era; // 0x28
    ::System::Int32 minEraYear; // 0x2C
    ::System::Int32 maxEraYear; // 0x30
    ::System::Int32 yearOffset; // 0x34
    ::System::Int64 ticks; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1F57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1F5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::String* a8, ::System::String* a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_ERAINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraInfo) == 0x40, "EraInfo size mismatch");
static_assert(offsetof(EraInfo, englishEraName) == 0x10, "EraInfo.englishEraName offset mismatch");
static_assert(offsetof(EraInfo, abbrevEraName) == 0x18, "EraInfo.abbrevEraName offset mismatch");
static_assert(offsetof(EraInfo, eraName) == 0x20, "EraInfo.eraName offset mismatch");
static_assert(offsetof(EraInfo, era) == 0x28, "EraInfo.era offset mismatch");
static_assert(offsetof(EraInfo, minEraYear) == 0x2C, "EraInfo.minEraYear offset mismatch");
static_assert(offsetof(EraInfo, maxEraYear) == 0x30, "EraInfo.maxEraYear offset mismatch");
static_assert(offsetof(EraInfo, yearOffset) == 0x34, "EraInfo.yearOffset offset mismatch");
static_assert(offsetof(EraInfo, ticks) == 0x38, "EraInfo.ticks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
