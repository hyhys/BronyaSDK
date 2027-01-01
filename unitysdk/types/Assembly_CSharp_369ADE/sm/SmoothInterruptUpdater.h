#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sm/SmoothUpdater.h"

#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E1C40)
#define RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE0E1BE0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct SmoothInterruptUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76944u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E1C40u;
    static constexpr ::std::uintptr_t kRva_get_u_weight = 0xE0E1BE0u;
    static constexpr int kSlot_get_u_weight = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothInterruptUpdater_TypeDefinitionIndex = 76944u;
#pragma pack(push, 1)
class SmoothInterruptUpdater : public ::RPG::Client::ElectricChainV2::SmoothUpdater {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_weight { static constexpr ::std::uintptr_t rva = 0xE0E1BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get__weight"; using Fn = Fn_get_u_weight; };
    ::System::Single get_u_weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SMOOTHINTERRUPTUPDATER_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_u_weight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothInterruptUpdater) == 0x30, "SmoothInterruptUpdater size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
