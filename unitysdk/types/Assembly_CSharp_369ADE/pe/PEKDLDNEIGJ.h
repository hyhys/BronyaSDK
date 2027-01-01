#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEKDLDNEIGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD322A50)
#define PEKDLDNEIGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD322A70)
#define PEKDLDNEIGJ_SETEFFECTPARAMLITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xD322AC0)

namespace offsets {
struct PEKDLDNEIGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD322A50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD322A70u;
    static constexpr int kSlot_Dispose = 23;
    static constexpr ::std::uintptr_t kRva_m_SetEffectParamLittleGameEntity = 0xD322AC0u;
    static constexpr int kSlot_m_SetEffectParamLittleGameEntity = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEKDLDNEIGJ_TypeDefinitionIndex = 80456u;
#pragma pack(push, 1)
class PEKDLDNEIGJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::PEEDLCHFAFL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD322A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::PEEDLCHFAFL* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKDLDNEIGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::PEEDLCHFAFL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKDLDNEIGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD322A70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKDLDNEIGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKDLDNEIGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_SetEffectParamLittleGameEntity = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_SetEffectParamLittleGameEntity { static constexpr ::std::uintptr_t rva = 0xD322AC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_SetEffectParamLittleGameEntity"; using Fn = Fn_m_SetEffectParamLittleGameEntity; };
    ::System::Void m_SetEffectParamLittleGameEntity(::HIOEAKHGILF* a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKDLDNEIGJ_SETEFFECTPARAMLITTLEGAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKDLDNEIGJ_SETEFFECTPARAMLITTLEGAMEENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetEffectParamLittleGameEntity(::HIOEAKHGILF* a1, ::RPG::Client::TriggerEffectParams* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEKDLDNEIGJ) == 0x28, "PEKDLDNEIGJ size mismatch");
static_assert(offsetof(PEKDLDNEIGJ, PDENFEFCAGN) == 0x20, "PEKDLDNEIGJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
