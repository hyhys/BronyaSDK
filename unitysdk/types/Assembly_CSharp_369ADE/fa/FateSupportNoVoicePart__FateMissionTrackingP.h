#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E68D0)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_TRYCHECK_OFFSET UNITYSDK_OFFSET(0xE2E6E70)

namespace RPG::Client {
namespace offsets {
struct FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E68D0u;
    static constexpr ::std::uintptr_t kRva_TryCheck = 0xE2E6E70u;
    static constexpr int kSlot_TryCheck = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy_TypeDefinitionIndex = 66795u;
#pragma pack(push, 1)
class FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCheck = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryCheck { static constexpr ::std::uintptr_t rva = 0xE2E6E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryCheck"; using Fn = Fn_TryCheck; };
    ::System::Boolean TryCheck(::System::UInt32 a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_TRYCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_TRYCHECK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryCheck(::System::UInt32 a1, ::System::Action* a2, ::System::Action* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy) == 0x10, "FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
