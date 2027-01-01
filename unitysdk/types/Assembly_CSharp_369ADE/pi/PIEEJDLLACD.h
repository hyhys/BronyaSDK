#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIEEJDLLACD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A2930)
#define PIEEJDLLACD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3A2960)
#define PIEEJDLLACD_NPILIHHBAFA_OFFSET UNITYSDK_OFFSET(0xD3A2BD0)

namespace offsets {
struct PIEEJDLLACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A2930u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3A2960u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NPILIHHBAFA = 0xD3A2BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIEEJDLLACD_TypeDefinitionIndex = 55511u;
#pragma pack(push, 1)
class PIEEJDLLACD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAdvEffectTowardAnchor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAdvEffectTowardAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEEJDLLACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAdvEffectTowardAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEEJDLLACD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3A2960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEEJDLLACD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEEJDLLACD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NPILIHHBAFA = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_NPILIHHBAFA { static constexpr ::std::uintptr_t rva = 0xD3A2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPILIHHBAFA"; using Fn = Fn_NPILIHHBAFA; };
    ::System::Void NPILIHHBAFA(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEEJDLLACD_NPILIHHBAFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEEJDLLACD_NPILIHHBAFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
