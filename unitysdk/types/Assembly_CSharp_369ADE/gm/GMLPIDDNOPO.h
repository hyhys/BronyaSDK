#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GMLPIDDNOPO_CTOR_OFFSET UNITYSDK_OFFSET(0x175762B0)
#define GMLPIDDNOPO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175755B0)
#define GMLPIDDNOPO_FPJMPMFGMII_OFFSET UNITYSDK_OFFSET(0x175759F0)

namespace offsets {
struct GMLPIDDNOPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175762B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x175755B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FPJMPMFGMII = 0x175759F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMLPIDDNOPO_TypeDefinitionIndex = 81261u;
#pragma pack(push, 1)
class GMLPIDDNOPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175762B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMLPIDDNOPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMLPIDDNOPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x175755B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMLPIDDNOPO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMLPIDDNOPO_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_FPJMPMFGMII = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_FPJMPMFGMII { static constexpr ::std::uintptr_t rva = 0x175759F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJMPMFGMII"; using Fn = Fn_FPJMPMFGMII; };
    ::System::Void FPJMPMFGMII(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::LittleGameAbilityAttributeType a3, ::RPG::GameCore::FixPoint a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMLPIDDNOPO_FPJMPMFGMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMLPIDDNOPO_FPJMPMFGMII_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMLPIDDNOPO) == 0x10, "GMLPIDDNOPO size mismatch");
UNITYSDK_DIAG_POP
