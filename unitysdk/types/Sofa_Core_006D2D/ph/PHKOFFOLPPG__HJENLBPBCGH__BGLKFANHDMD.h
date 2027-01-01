#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E374E0)
#define PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E374F0)

namespace offsets {
struct PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E374E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E374F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD_TypeDefinitionIndex = 46025u;
#pragma pack(push, 1)
class PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E374E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E374F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_HJENLBPBCGH_BGLKFANHDMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD) == 0x10, "PHKOFFOLPPG__HJENLBPBCGH__BGLKFANHDMD size mismatch");
UNITYSDK_DIAG_POP
