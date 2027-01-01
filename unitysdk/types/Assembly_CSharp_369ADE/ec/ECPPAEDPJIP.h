#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPPAEDPJIP_CTOR_OFFSET UNITYSDK_OFFSET(0x15241630)
#define ECPPAEDPJIP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x15241660)
#define ECPPAEDPJIP_JNHLKDAJJFJ_OFFSET UNITYSDK_OFFSET(0x152418A0)

namespace offsets {
struct ECPPAEDPJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15241630u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x15241660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JNHLKDAJJFJ = 0x152418A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPPAEDPJIP_TypeDefinitionIndex = 57809u;
#pragma pack(push, 1)
class ECPPAEDPJIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GFNEIHJFCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15241630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GFNEIHJFCEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPPAEDPJIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GFNEIHJFCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPPAEDPJIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x15241660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPPAEDPJIP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPPAEDPJIP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JNHLKDAJJFJ = ::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginFollow*, const ::MethodInfo*);
    struct Hook_JNHLKDAJJFJ { static constexpr ::std::uintptr_t rva = 0x152418A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHLKDAJJFJ"; using Fn = Fn_JNHLKDAJJFJ; };
    ::System::Void JNHLKDAJJFJ(::RPG::Client::MonoEffectPluginFollow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPPAEDPJIP_JNHLKDAJJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPPAEDPJIP_JNHLKDAJJFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
