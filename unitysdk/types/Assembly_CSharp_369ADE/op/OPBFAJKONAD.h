#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OPBFAJKONAD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A9290)
#define OPBFAJKONAD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xD0A8220)
#define OPBFAJKONAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0A8260)
#define OPBFAJKONAD_HKPPIDPILAD_OFFSET UNITYSDK_OFFSET(0xD0A82B0)
#define OPBFAJKONAD_KBDHEEAHOLP_OFFSET UNITYSDK_OFFSET(0xD0A87F0)
#define OPBFAJKONAD_JDOCPAHNCBA_OFFSET UNITYSDK_OFFSET(0xD0A8C00)
#define OPBFAJKONAD_PDOOHGHFPCO_OFFSET UNITYSDK_OFFSET(0xD0A90E0)
#define OPBFAJKONAD_AKBNIJLDNNJ_OFFSET UNITYSDK_OFFSET(0xD0A9140)
#define OPBFAJKONAD_MMLEHHDMPOE_OFFSET UNITYSDK_OFFSET(0xD0A9150)

namespace offsets {
struct OPBFAJKONAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56336u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFHCOOOBIPF = 0x18u;
    static constexpr ::std::size_t kField_ALOHKAILHIG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A9290u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xD0A8220u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0A8260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HKPPIDPILAD = 0xD0A82B0u;
    static constexpr ::std::uintptr_t kRva_KBDHEEAHOLP = 0xD0A87F0u;
    static constexpr ::std::uintptr_t kRva_JDOCPAHNCBA = 0xD0A8C00u;
    static constexpr ::std::uintptr_t kRva_PDOOHGHFPCO = 0xD0A90E0u;
    static constexpr ::std::uintptr_t kRva_AKBNIJLDNNJ = 0xD0A9140u;
    static constexpr int kSlot_AKBNIJLDNNJ = 10;
    static constexpr ::std::uintptr_t kRva_MMLEHHDMPOE = 0xD0A9150u;
    static constexpr int kSlot_MMLEHHDMPOE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBFAJKONAD_TypeDefinitionIndex = 56336u;
#pragma pack(push, 1)
class OPBFAJKONAD : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppObject* EFHCOOOBIPF; // 0x18
    ::RPG::GameCore::GameEntity* ALOHKAILHIG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xD0A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0A8260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HKPPIDPILAD = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::RtBattleSelectTargetStrategy, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HKPPIDPILAD { static constexpr ::std::uintptr_t rva = 0xD0A82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPPIDPILAD"; using Fn = Fn_HKPPIDPILAD; };
    ::RPG::GameCore::GameEntity* HKPPIDPILAD(::RPG::GameCore::RtBattleSelectTargetStrategy a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_HKPPIDPILAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::RtBattleSelectTargetStrategy, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_HKPPIDPILAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KBDHEEAHOLP = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KBDHEEAHOLP { static constexpr ::std::uintptr_t rva = 0xD0A87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDHEEAHOLP"; using Fn = Fn_KBDHEEAHOLP; };
    ::System::Boolean KBDHEEAHOLP(::RPG::GameCore::TeamType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_KBDHEEAHOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_KBDHEEAHOLP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDOCPAHNCBA = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JDOCPAHNCBA { static constexpr ::std::uintptr_t rva = 0xD0A8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOCPAHNCBA"; using Fn = Fn_JDOCPAHNCBA; };
    ::System::Int32 JDOCPAHNCBA(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_JDOCPAHNCBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TeamType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_JDOCPAHNCBA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PDOOHGHFPCO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PDOOHGHFPCO { static constexpr ::std::uintptr_t rva = 0xD0A90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOOHGHFPCO"; using Fn = Fn_PDOOHGHFPCO; };
    ::System::Void PDOOHGHFPCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_PDOOHGHFPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_PDOOHGHFPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKBNIJLDNNJ = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AKBNIJLDNNJ { static constexpr ::std::uintptr_t rva = 0xD0A9140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AKBNIJLDNNJ"; using Fn = Fn_AKBNIJLDNNJ; };
    ::RPG::GameCore::GameEntity* AKBNIJLDNNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_AKBNIJLDNNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_AKBNIJLDNNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_AKBNIJLDNNJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MMLEHHDMPOE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MMLEHHDMPOE { static constexpr ::std::uintptr_t rva = 0xD0A9150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MMLEHHDMPOE"; using Fn = Fn_MMLEHHDMPOE; };
    ::System::Void MMLEHHDMPOE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBFAJKONAD_MMLEHHDMPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBFAJKONAD_MMLEHHDMPOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MMLEHHDMPOE(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPBFAJKONAD) == 0x28, "OPBFAJKONAD size mismatch");
static_assert(offsetof(OPBFAJKONAD, EFHCOOOBIPF) == 0x18, "OPBFAJKONAD.EFHCOOOBIPF offset mismatch");
static_assert(offsetof(OPBFAJKONAD, ALOHKAILHIG) == 0x20, "OPBFAJKONAD.ALOHKAILHIG offset mismatch");
UNITYSDK_DIAG_POP
