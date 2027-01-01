#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPNIOOIJNHP_CTOR_OFFSET UNITYSDK_OFFSET(0x17610280)
#define GPNIOOIJNHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176102B0)
#define GPNIOOIJNHP_OJHKJLNONDF_OFFSET UNITYSDK_OFFSET(0x176107F0)
#define GPNIOOIJNHP_DHFGLMBEIEA_OFFSET UNITYSDK_OFFSET(0x176105E0)

namespace offsets {
struct GPNIOOIJNHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17610280u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176102B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OJHKJLNONDF = 0x176107F0u;
    static constexpr ::std::uintptr_t kRva_DHFGLMBEIEA = 0x176105E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPNIOOIJNHP_TypeDefinitionIndex = 55510u;
#pragma pack(push, 1)
class GPNIOOIJNHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAdvEffectToAnchor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17610280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAdvEffectToAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNIOOIJNHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAdvEffectToAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNIOOIJNHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176102B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNIOOIJNHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNIOOIJNHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OJHKJLNONDF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_OJHKJLNONDF { static constexpr ::std::uintptr_t rva = 0x176107F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHKJLNONDF"; using Fn = Fn_OJHKJLNONDF; };
    ::System::Void OJHKJLNONDF(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectParams* a2, ::RPG::GameCore::AnchorInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNIOOIJNHP_OJHKJLNONDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNIOOIJNHP_OJHKJLNONDF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DHFGLMBEIEA = ::RPG::GameCore::AnchorInfo* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_DHFGLMBEIEA { static constexpr ::std::uintptr_t rva = 0x176105E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFGLMBEIEA"; using Fn = Fn_DHFGLMBEIEA; };
    ::RPG::GameCore::AnchorInfo* DHFGLMBEIEA(::RPG::GameCore::DynamicString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPNIOOIJNHP_DHFGLMBEIEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPNIOOIJNHP_DHFGLMBEIEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
