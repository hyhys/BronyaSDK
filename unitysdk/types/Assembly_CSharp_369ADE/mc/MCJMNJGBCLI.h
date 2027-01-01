#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCJMNJGBCLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8ACF00)
#define MCJMNJGBCLI_EPNECCEKJDH_OFFSET UNITYSDK_OFFSET(0xC8ACDE0)
#define MCJMNJGBCLI_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0xC8ACE50)
#define MCJMNJGBCLI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC8ACF10)

namespace offsets {
struct MCJMNJGBCLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAMAFLLJIOG = 0x10u;
    static constexpr ::std::size_t kField_AFFFCJCNOBA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8ACF00u;
    static constexpr ::std::uintptr_t kRva_EPNECCEKJDH = 0xC8ACDE0u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0xC8ACE50u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC8ACF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCJMNJGBCLI_TypeDefinitionIndex = 77504u;
#pragma pack(push, 1)
class MCJMNJGBCLI : public ::Il2CppObject {
public:
    ::IBNAFGFFJLJ* AAMAFLLJIOG; // 0x10
    ::MCJMNJGBCLI* AFFFCJCNOBA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8ACF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJMNJGBCLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJMNJGBCLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNECCEKJDH = ::System::Boolean (*)(void*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_EPNECCEKJDH { static constexpr ::std::uintptr_t rva = 0xC8ACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNECCEKJDH"; using Fn = Fn_EPNECCEKJDH; };
    ::System::Boolean EPNECCEKJDH(::RPG::GameCore::AlleyPackAnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJMNJGBCLI_EPNECCEKJDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJMNJGBCLI_EPNECCEKJDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Boolean (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0xC8ACE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Boolean FGLGLHDAEDE(::IBNAFGFFJLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJMNJGBCLI_FGLGLHDAEDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJMNJGBCLI_FGLGLHDAEDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC8ACF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::IBNAFGFFJLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCJMNJGBCLI_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCJMNJGBCLI_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCJMNJGBCLI) == 0x20, "MCJMNJGBCLI size mismatch");
static_assert(offsetof(MCJMNJGBCLI, AAMAFLLJIOG) == 0x10, "MCJMNJGBCLI.AAMAFLLJIOG offset mismatch");
static_assert(offsetof(MCJMNJGBCLI, AFFFCJCNOBA) == 0x18, "MCJMNJGBCLI.AFFFCJCNOBA offset mismatch");
UNITYSDK_DIAG_POP
