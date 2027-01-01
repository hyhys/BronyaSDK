#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEOLPPINFHP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD62890)
#define CEOLPPINFHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD628C0)
#define CEOLPPINFHP_AJKBANDMGCN_OFFSET UNITYSDK_OFFSET(0xDD62DD0)
#define CEOLPPINFHP_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0xDD62AF0)

namespace offsets {
struct CEOLPPINFHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD62890u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDD628C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AJKBANDMGCN = 0xDD62DD0u;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0xDD62AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOLPPINFHP_TypeDefinitionIndex = 60970u;
#pragma pack(push, 1)
class CEOLPPINFHP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::CEOLPPINFHP__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetPropSpecialVisionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD62890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetPropSpecialVisionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOLPPINFHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetPropSpecialVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOLPPINFHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDD628C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOLPPINFHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOLPPINFHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AJKBANDMGCN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PropSpecialVisionConfig*, const ::MethodInfo*);
    struct Hook_AJKBANDMGCN { static constexpr ::std::uintptr_t rva = 0xDD62DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJKBANDMGCN"; using Fn = Fn_AJKBANDMGCN; };
    ::System::Void AJKBANDMGCN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::PropSpecialVisionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOLPPINFHP_AJKBANDMGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PropSpecialVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOLPPINFHP_AJKBANDMGCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::PropComponent* (*)(void*, ::RPG::GameCore::PropSpecialVisionConfig*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0xDD62AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::PropComponent* BOLJDDJDNII(::RPG::GameCore::PropSpecialVisionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOLPPINFHP_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, ::RPG::GameCore::PropSpecialVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOLPPINFHP_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
