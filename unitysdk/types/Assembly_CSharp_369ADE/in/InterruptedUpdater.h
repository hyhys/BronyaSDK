#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RandomUpdater.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E09B0)
#define RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xE0E07E0)
#define RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0E0840)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct InterruptedUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E09B0u;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xE0E07E0u;
    static constexpr int kSlot_KEPMMNEBKCD = 4;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0E0840u;
    static constexpr int kSlot_LOICGIBKHMM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InterruptedUpdater_TypeDefinitionIndex = 76942u;
#pragma pack(push, 1)
class InterruptedUpdater : public ::RPG::Client::ElectricChainV2::RandomUpdater {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xE0E07E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEPMMNEBKCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0E0840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_INTERRUPTEDUPDATER_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InterruptedUpdater) == 0x28, "InterruptedUpdater size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
