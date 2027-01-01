#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJIEGMAKIMA_IAIEDHHFHLP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x3074D00)
#define FJIEGMAKIMA_IAIEDHHFHLP_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x3074D10)

namespace offsets {
struct FJIEGMAKIMA__IAIEDHHFHLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPBAGJPKIHJ = 0x0u;
    static constexpr ::std::size_t kField_ILJAEICNHKD = 0x8u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x3074D00u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x3074D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIEGMAKIMA__IAIEDHHFHLP_TypeDefinitionIndex = 62670u;
#pragma pack(push, 1)
struct FJIEGMAKIMA__IAIEDHHFHLP {
    ::Il2CppList<::RPG::GameCore::TrainPartyPerformance*>* GPBAGJPKIHJ; // 0x0
    ::Il2CppList<::RPG::GameCore::TrainPartyPerformance*>* ILJAEICNHKD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x3074D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_IAIEDHHFHLP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_IAIEDHHFHLP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyPerformance*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x3074D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::RPG::GameCore::TrainPartyPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_IAIEDHHFHLP_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_IAIEDHHFHLP_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIEGMAKIMA__IAIEDHHFHLP) == 0x10, "FJIEGMAKIMA__IAIEDHHFHLP size mismatch");
static_assert(offsetof(FJIEGMAKIMA__IAIEDHHFHLP, GPBAGJPKIHJ) == 0x0, "FJIEGMAKIMA__IAIEDHHFHLP.GPBAGJPKIHJ offset mismatch");
static_assert(offsetof(FJIEGMAKIMA__IAIEDHHFHLP, ILJAEICNHKD) == 0x8, "FJIEGMAKIMA__IAIEDHHFHLP.ILJAEICNHKD offset mismatch");
UNITYSDK_DIAG_POP
