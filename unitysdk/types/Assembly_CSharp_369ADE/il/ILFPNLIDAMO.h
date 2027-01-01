#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILFPNLIDAMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5ACD0)
#define ILFPNLIDAMO_LNGGEICKGOD_OFFSET UNITYSDK_OFFSET(0xBE5ACF0)
#define ILFPNLIDAMO_CCLOLNJLMNE_OFFSET UNITYSDK_OFFSET(0xBE5AE80)

namespace offsets {
struct ILFPNLIDAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81517u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5ACD0u;
    static constexpr ::std::uintptr_t kRva_LNGGEICKGOD = 0xBE5ACF0u;
    static constexpr ::std::uintptr_t kRva_CCLOLNJLMNE = 0xBE5AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFPNLIDAMO_TypeDefinitionIndex = 81517u;
#pragma pack(push, 1)
class ILFPNLIDAMO : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::MJAOHLLPLGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::MJAOHLLPLGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFPNLIDAMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::MJAOHLLPLGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFPNLIDAMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNGGEICKGOD = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LNGGEICKGOD { static constexpr ::std::uintptr_t rva = 0xBE5ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGGEICKGOD"; using Fn = Fn_LNGGEICKGOD; };
    ::System::Boolean LNGGEICKGOD(::LPHINGPIEAJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFPNLIDAMO_LNGGEICKGOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFPNLIDAMO_LNGGEICKGOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCLOLNJLMNE = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CCLOLNJLMNE { static constexpr ::std::uintptr_t rva = 0xBE5AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLOLNJLMNE"; using Fn = Fn_CCLOLNJLMNE; };
    ::System::Boolean CCLOLNJLMNE(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFPNLIDAMO_CCLOLNJLMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFPNLIDAMO_CCLOLNJLMNE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFPNLIDAMO) == 0x20, "ILFPNLIDAMO size mismatch");
static_assert(offsetof(ILFPNLIDAMO, PDENFEFCAGN) == 0x10, "ILFPNLIDAMO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ILFPNLIDAMO, EEFMDEHLLFI) == 0x18, "ILFPNLIDAMO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
