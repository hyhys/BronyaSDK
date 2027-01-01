#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOBGKAHCDMF_DHCNJAMKHGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB8270)
#define IOBGKAHCDMF_DHCNJAMKHGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEB99C0)

namespace offsets {
struct IOBGKAHCDMF__DHCNJAMKHGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63053u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB8270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEB99C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOBGKAHCDMF__DHCNJAMKHGG_TypeDefinitionIndex = 63053u;
#pragma pack(push, 1)
class IOBGKAHCDMF__DHCNJAMKHGG : public ::Il2CppObject {
public:
    ::IOBGKAHCDMF* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IOBGKAHCDMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IOBGKAHCDMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_DHCNJAMKHGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOBGKAHCDMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_DHCNJAMKHGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEB99C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_DHCNJAMKHGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_DHCNJAMKHGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOBGKAHCDMF__DHCNJAMKHGG) == 0x18, "IOBGKAHCDMF__DHCNJAMKHGG size mismatch");
static_assert(offsetof(IOBGKAHCDMF__DHCNJAMKHGG, CFKHNPGEAJA) == 0x10, "IOBGKAHCDMF__DHCNJAMKHGG.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
