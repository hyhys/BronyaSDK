#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEPONMEPANA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD66190)
#define CEPONMEPANA_DPNKCEEKDNG_OFFSET UNITYSDK_OFFSET(0xDD66010)
#define CEPONMEPANA_IDPNJBFEGLK_OFFSET UNITYSDK_OFFSET(0xDD66060)
#define CEPONMEPANA_JMIAMKHPFJC_OFFSET UNITYSDK_OFFSET(0xDD660B0)

namespace offsets {
struct CEPONMEPANA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD66190u;
    static constexpr ::std::uintptr_t kRva_DPNKCEEKDNG = 0xDD66010u;
    static constexpr ::std::uintptr_t kRva_IDPNJBFEGLK = 0xDD66060u;
    static constexpr ::std::uintptr_t kRva_JMIAMKHPFJC = 0xDD660B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPONMEPANA_TypeDefinitionIndex = 78217u;
#pragma pack(push, 1)
class CEPONMEPANA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD66190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPONMEPANA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPONMEPANA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPNKCEEKDNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DPNKCEEKDNG { static constexpr ::std::uintptr_t rva = 0xDD66010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNKCEEKDNG"; using Fn = Fn_DPNKCEEKDNG; };
    ::System::UInt32 DPNKCEEKDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPONMEPANA_DPNKCEEKDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPONMEPANA_DPNKCEEKDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPNJBFEGLK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IDPNJBFEGLK { static constexpr ::std::uintptr_t rva = 0xDD66060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPNJBFEGLK"; using Fn = Fn_IDPNJBFEGLK; };
    ::System::UInt32 IDPNJBFEGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPONMEPANA_IDPNJBFEGLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPONMEPANA_IDPNJBFEGLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMIAMKHPFJC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JMIAMKHPFJC { static constexpr ::std::uintptr_t rva = 0xDD660B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIAMKHPFJC"; using Fn = Fn_JMIAMKHPFJC; };
    ::System::UInt32 JMIAMKHPFJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPONMEPANA_JMIAMKHPFJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPONMEPANA_JMIAMKHPFJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPONMEPANA) == 0x10, "CEPONMEPANA size mismatch");
UNITYSDK_DIAG_POP
