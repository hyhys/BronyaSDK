#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHHJNCOAIJF_BEEPCBDDKNG_CTOR_OFFSET UNITYSDK_OFFSET(0x174AF990)
#define GHHJNCOAIJF_BEEPCBDDKNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x174AF9A0)
#define GHHJNCOAIJF_BEEPCBDDKNG_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x174AEE80)

namespace offsets {
struct GHHJNCOAIJF__BEEPCBDDKNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPHGFAPNOOO = 0x10u;
    static constexpr ::std::size_t kField_NDMNPNAOCIO = 0x18u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x83E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AF990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174AF9A0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x174AEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHJNCOAIJF__BEEPCBDDKNG_TypeDefinitionIndex = 72511u;
#pragma pack(push, 1)
class GHHJNCOAIJF__BEEPCBDDKNG : public ::Il2CppObject {
public:
    ::GHHJNCOAIJF__OIDBMCFBDND* IPHGFAPNOOO; // 0x10
    ::System::Boolean NDMNPNAOCIO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GHHJNCOAIJF__BEEPCBDDKNG** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::GHHJNCOAIJF__BEEPCBDDKNG**>(::Il2CppClass::GetStaticFieldFromIndex(GHHJNCOAIJF__BEEPCBDDKNG_TypeDefinitionIndex, 0x83E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BEEPCBDDKNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BEEPCBDDKNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174AF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BEEPCBDDKNG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BEEPCBDDKNG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::GHHJNCOAIJF__BEEPCBDDKNG* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x174AEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::GHHJNCOAIJF__BEEPCBDDKNG* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BEEPCBDDKNG_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF__BEEPCBDDKNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BEEPCBDDKNG_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHJNCOAIJF__BEEPCBDDKNG) == 0x20, "GHHJNCOAIJF__BEEPCBDDKNG size mismatch");
static_assert(offsetof(GHHJNCOAIJF__BEEPCBDDKNG, IPHGFAPNOOO) == 0x10, "GHHJNCOAIJF__BEEPCBDDKNG.IPHGFAPNOOO offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__BEEPCBDDKNG, NDMNPNAOCIO) == 0x18, "GHHJNCOAIJF__BEEPCBDDKNG.NDMNPNAOCIO offset mismatch");
UNITYSDK_DIAG_POP
