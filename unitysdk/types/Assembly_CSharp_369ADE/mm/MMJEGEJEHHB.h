#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMJEGEJEHHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA218A0)
#define MMJEGEJEHHB_DCPOKPGGEMH_OFFSET UNITYSDK_OFFSET(0xCA21820)
#define MMJEGEJEHHB_FFCPMPCGEDC_OFFSET UNITYSDK_OFFSET(0xCA21860)

namespace offsets {
struct MMJEGEJEHHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA218A0u;
    static constexpr ::std::uintptr_t kRva_DCPOKPGGEMH = 0xCA21820u;
    static constexpr ::std::uintptr_t kRva_FFCPMPCGEDC = 0xCA21860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMJEGEJEHHB_TypeDefinitionIndex = 63678u;
#pragma pack(push, 1)
class MMJEGEJEHHB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJEGEJEHHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJEGEJEHHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCPOKPGGEMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DCPOKPGGEMH { static constexpr ::std::uintptr_t rva = 0xCA21820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPOKPGGEMH"; using Fn = Fn_DCPOKPGGEMH; };
    static ::System::Void DCPOKPGGEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJEGEJEHHB_DCPOKPGGEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJEGEJEHHB_DCPOKPGGEMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFCPMPCGEDC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FFCPMPCGEDC { static constexpr ::std::uintptr_t rva = 0xCA21860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFCPMPCGEDC"; using Fn = Fn_FFCPMPCGEDC; };
    static ::System::Void FFCPMPCGEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJEGEJEHHB_FFCPMPCGEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJEGEJEHHB_FFCPMPCGEDC_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMJEGEJEHHB) == 0x10, "MMJEGEJEHHB size mismatch");
UNITYSDK_DIAG_POP
