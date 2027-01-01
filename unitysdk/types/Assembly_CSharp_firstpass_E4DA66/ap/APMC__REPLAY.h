#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_APMC_REPLAY_REPLAYREPORT_OFFSET UNITYSDK_OFFSET(0xB8E8B60)
#define MIHOYO_SDK_APMC_REPLAY_REPLAYFIGHTINGREPORT_OFFSET UNITYSDK_OFFSET(0xB8E8E00)
#define MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYREPORT_OFFSET UNITYSDK_OFFSET(0xB8E8C80)
#define MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYFIGHTINGREPORT_OFFSET UNITYSDK_OFFSET(0xB8E8F00)

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__REPLAY_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48355u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_replayReport = 0xB8E8B60u;
    static constexpr ::std::uintptr_t kRva_replayFightingReport = 0xB8E8E00u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_ReplayReport = 0xB8E8C80u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_ReplayFightingReport = 0xB8E8F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__REPLAY_TypeDefinitionIndex = 48355u;
#pragma pack(push, 1)
class APMC__REPLAY : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_replayReport = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_replayReport { static constexpr ::std::uintptr_t rva = 0xB8E8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "replayReport"; using Fn = Fn_replayReport; };
    static ::System::Void replayReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_REPLAY_REPLAYREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_REPLAY_REPLAYREPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_replayFightingReport = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_replayFightingReport { static constexpr ::std::uintptr_t rva = 0xB8E8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "replayFightingReport"; using Fn = Fn_replayFightingReport; };
    static ::System::Void replayFightingReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_REPLAY_REPLAYFIGHTINGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_REPLAY_REPLAYFIGHTINGREPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Astrolabe_ReplayReport = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_ReplayReport { static constexpr ::std::uintptr_t rva = 0xB8E8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_ReplayReport"; using Fn = Fn_Astrolabe_ReplayReport; };
    static ::System::Void Astrolabe_ReplayReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYREPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Astrolabe_ReplayFightingReport = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_ReplayFightingReport { static constexpr ::std::uintptr_t rva = 0xB8E8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_ReplayFightingReport"; using Fn = Fn_Astrolabe_ReplayFightingReport; };
    static ::System::Void Astrolabe_ReplayFightingReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYFIGHTINGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_APMC_REPLAY_ASTROLABE_REPLAYFIGHTINGREPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__REPLAY) == 0x10, "APMC__REPLAY size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
