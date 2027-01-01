#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPMPJNFMGND_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC1A90)
#define NPMPJNFMGND_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCDC1AC0)
#define NPMPJNFMGND_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0xCDC1E30)

namespace offsets {
struct NPMPJNFMGND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC1A90u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCDC1AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0xCDC1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMPJNFMGND_TypeDefinitionIndex = 55476u;
#pragma pack(push, 1)
class NPMPJNFMGND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSwitchShowInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropSwitchShowInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMPJNFMGND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSwitchShowInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMPJNFMGND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCDC1AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMPJNFMGND_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMPJNFMGND_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0xCDC1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::GameEntity* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMPJNFMGND_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMPJNFMGND_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
