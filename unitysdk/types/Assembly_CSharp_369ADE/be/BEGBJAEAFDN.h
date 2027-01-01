#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pd/PDHLJJCMEDJ.h"

#define BEGBJAEAFDN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEEB210)
#define BEGBJAEAFDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEEB280)
#define BEGBJAEAFDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEEB2D0)
#define BEGBJAEAFDN_AABHECHJMAN_OFFSET UNITYSDK_OFFSET(0xBEEBC50)
#define BEGBJAEAFDN_DCBCPEFCBBH_OFFSET UNITYSDK_OFFSET(0xBEEC810)
#define BEGBJAEAFDN_CLADEDPBACG_OFFSET UNITYSDK_OFFSET(0xBEEC6D0)
#define BEGBJAEAFDN_BJNGJAIFMEF_OFFSET UNITYSDK_OFFSET(0xBEEC8B0)
#define BEGBJAEAFDN_BNFIGFKDLDP_OFFSET UNITYSDK_OFFSET(0xBEECD30)
#define BEGBJAEAFDN_KJPFMNEPMKB_OFFSET UNITYSDK_OFFSET(0xBEED120)
#define BEGBJAEAFDN_MJPKPCOIIOD_OFFSET UNITYSDK_OFFSET(0xBEEDAC0)

namespace offsets {
struct BEGBJAEAFDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61368u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANNNEJPKFMB = 0x28u;
    static constexpr ::std::size_t kField_OAAMJPPKGJP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEEB210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEEB280u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEEB2D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AABHECHJMAN = 0xBEEBC50u;
    static constexpr ::std::uintptr_t kRva_DCBCPEFCBBH = 0xBEEC810u;
    static constexpr ::std::uintptr_t kRva_CLADEDPBACG = 0xBEEC6D0u;
    static constexpr ::std::uintptr_t kRva_BJNGJAIFMEF = 0xBEEC8B0u;
    static constexpr ::std::uintptr_t kRva_BNFIGFKDLDP = 0xBEECD30u;
    static constexpr ::std::uintptr_t kRva_KJPFMNEPMKB = 0xBEED120u;
    static constexpr ::std::uintptr_t kRva_MJPKPCOIIOD = 0xBEEDAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEGBJAEAFDN_TypeDefinitionIndex = 61368u;
#pragma pack(push, 1)
class BEGBJAEAFDN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* ANNNEJPKFMB; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OAAMJPPKGJP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroMonsterHitBoomProp*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEEB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WolfBroMonsterHitBoomProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroMonsterHitBoomProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEEB280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEEB2D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AABHECHJMAN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AABHECHJMAN { static constexpr ::std::uintptr_t rva = 0xBEEBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABHECHJMAN"; using Fn = Fn_AABHECHJMAN; };
    ::System::Void AABHECHJMAN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_AABHECHJMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_AABHECHJMAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCBCPEFCBBH = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DCBCPEFCBBH { static constexpr ::std::uintptr_t rva = 0xBEEC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBCPEFCBBH"; using Fn = Fn_DCBCPEFCBBH; };
    static ::System::Boolean DCBCPEFCBBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_DCBCPEFCBBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_DCBCPEFCBBH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLADEDPBACG = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLADEDPBACG { static constexpr ::std::uintptr_t rva = 0xBEEC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLADEDPBACG"; using Fn = Fn_CLADEDPBACG; };
    static ::Il2CppList<::PDHLJJCMEDJ>* CLADEDPBACG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_CLADEDPBACG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_CLADEDPBACG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BJNGJAIFMEF = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJNGJAIFMEF { static constexpr ::std::uintptr_t rva = 0xBEEC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNGJAIFMEF"; using Fn = Fn_BJNGJAIFMEF; };
    static ::Il2CppList<::PDHLJJCMEDJ>* BJNGJAIFMEF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_BJNGJAIFMEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_BJNGJAIFMEF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BNFIGFKDLDP = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BNFIGFKDLDP { static constexpr ::std::uintptr_t rva = 0xBEECD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFIGFKDLDP"; using Fn = Fn_BNFIGFKDLDP; };
    static ::Il2CppList<::PDHLJJCMEDJ>* BNFIGFKDLDP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_BNFIGFKDLDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_BNFIGFKDLDP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJPFMNEPMKB = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJPFMNEPMKB { static constexpr ::std::uintptr_t rva = 0xBEED120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPFMNEPMKB"; using Fn = Fn_KJPFMNEPMKB; };
    static ::Il2CppList<::PDHLJJCMEDJ>* KJPFMNEPMKB(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_KJPFMNEPMKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_KJPFMNEPMKB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MJPKPCOIIOD = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::PDHLJJCMEDJ, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*);
    struct Hook_MJPKPCOIIOD { static constexpr ::std::uintptr_t rva = 0xBEEDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPKPCOIIOD"; using Fn = Fn_MJPKPCOIIOD; };
    static ::System::Boolean MJPKPCOIIOD(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::PDHLJJCMEDJ a3, ::Il2CppList<::PDHLJJCMEDJ>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGBJAEAFDN_MJPKPCOIIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::PDHLJJCMEDJ, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGBJAEAFDN_MJPKPCOIIOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEGBJAEAFDN) == 0x38, "BEGBJAEAFDN size mismatch");
static_assert(offsetof(BEGBJAEAFDN, ANNNEJPKFMB) == 0x28, "BEGBJAEAFDN.ANNNEJPKFMB offset mismatch");
static_assert(offsetof(BEGBJAEAFDN, OAAMJPPKGJP) == 0x30, "BEGBJAEAFDN.OAAMJPPKGJP offset mismatch");
UNITYSDK_DIAG_POP
