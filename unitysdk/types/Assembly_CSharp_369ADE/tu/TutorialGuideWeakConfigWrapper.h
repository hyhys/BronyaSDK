#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideTextConfigWrapper.h"

#define RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF79EB00)
#define RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF7A4430)
#define RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF7A4440)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideWeakConfigWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71357u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF79EB00u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xF7A4430u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xF7A4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideWeakConfigWrapper_TypeDefinitionIndex = 71357u;
#pragma pack(push, 1)
class TutorialGuideWeakConfigWrapper : public ::RPG::Client::TutorialGuideTextConfigWrapper {
public:
    ::System::Single m_LifeTime_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF79EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xF7A4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xF7A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEWEAKCONFIGWRAPPER_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideWeakConfigWrapper) == 0x70, "TutorialGuideWeakConfigWrapper size mismatch");
static_assert(offsetof(TutorialGuideWeakConfigWrapper, m_LifeTime_k_u_BackingField) == 0x68, "TutorialGuideWeakConfigWrapper.m_LifeTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
