#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMOHEHDKGPK.h"

#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC722F0)
#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC71A80)
#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET UNITYSDK_OFFSET(0xDC71C30)
#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_2 UNITYSDK_OFFSET(0xDC71DA0)
#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_3 UNITYSDK_OFFSET(0xDC72100)
#define RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_AIGLKBJCIFI_OFFSET UNITYSDK_OFFSET(0xDC71B20)

namespace RPG::Client {
namespace offsets {
struct CharacterRootMotionBakedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62478u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectTolerance = 0x10u;
    static constexpr ::std::size_t kField_OverrideRotationSpeed = 0x14u;
    static constexpr ::std::size_t kField_ReferenceWalkSpeed = 0x18u;
    static constexpr ::std::size_t kField_ReferenceRunSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_ReferenceFastRunSpeed = 0x20u;
    static constexpr ::std::size_t kField_MovementStoppedArray = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC722F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC71A80u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_OCIOOOKIBIC = 0xDC71C30u;
    static constexpr int kSlot_OCIOOOKIBIC = 5;
    static constexpr ::std::uintptr_t kRva_OCIOOOKIBIC_2 = 0xDC71DA0u;
    static constexpr int kSlot_OCIOOOKIBIC_2 = 6;
    static constexpr ::std::uintptr_t kRva_OCIOOOKIBIC_3 = 0xDC72100u;
    static constexpr int kSlot_OCIOOOKIBIC_3 = 7;
    static constexpr ::std::uintptr_t kRva_AIGLKBJCIFI = 0xDC71B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterRootMotionBakedData_TypeDefinitionIndex = 62478u;
#pragma pack(push, 1)
class CharacterRootMotionBakedData : public ::Il2CppObject {
public:
    ::System::Single selectTolerance; // 0x10
    ::System::Single OverrideRotationSpeed; // 0x14
    ::System::Single ReferenceWalkSpeed; // 0x18
    ::System::Single ReferenceRunSpeed; // 0x1C
    ::System::Single ReferenceFastRunSpeed; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::Client::MovementStoppedRootMotionBakedData>* MovementStoppedArray; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC722F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC71A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OCIOOOKIBIC = ::System::Boolean (*)(void*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*);
    struct Hook_OCIOOOKIBIC { static constexpr ::std::uintptr_t rva = 0xDC71C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OCIOOOKIBIC"; using Fn = Fn_OCIOOOKIBIC; };
    ::System::Boolean OCIOOOKIBIC(::IMOHEHDKGPK a1, ::System::Single a2, ::RPG::GameCore::CharacterMotionFlag a3, ::System::Single a4, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a5, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IMOHEHDKGPK, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OCIOOOKIBIC(::IMOHEHDKGPK a1, ::System::Single a2, ::RPG::GameCore::CharacterMotionFlag a3, ::System::Single a4, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a5, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6);
    }
    using Fn_OCIOOOKIBIC_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*);
    struct Hook_OCIOOOKIBIC_2 { static constexpr ::std::uintptr_t rva = 0xDC71DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OCIOOOKIBIC"; using Fn = Fn_OCIOOOKIBIC_2; };
    ::System::Boolean OCIOOOKIBIC_2(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::RPG::GameCore::CharacterMotionFlag a4, ::System::Single a5, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a6, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OCIOOOKIBIC_2(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::RPG::GameCore::CharacterMotionFlag a4, ::System::Single a5, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a6, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_OCIOOOKIBIC_3 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*);
    struct Hook_OCIOOOKIBIC_3 { static constexpr ::std::uintptr_t rva = 0xDC72100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OCIOOOKIBIC"; using Fn = Fn_OCIOOOKIBIC_3; };
    ::System::Boolean OCIOOOKIBIC_3(::System::Int32 a1, ::System::Single a2, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a3, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ**, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_OCIOOOKIBIC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OCIOOOKIBIC_3(::System::Int32 a1, ::System::Single a2, ::RPG::Client::MovementStoppedRootMotionBakedData__OAKCINDCPAJ** a3, ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_AIGLKBJCIFI = ::System::Void (*)(void*, ::RPG::Client::MovementStoppedRootMotionBakedData*, const ::MethodInfo*);
    struct Hook_AIGLKBJCIFI { static constexpr ::std::uintptr_t rva = 0xDC71B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGLKBJCIFI"; using Fn = Fn_AIGLKBJCIFI; };
    ::System::Void AIGLKBJCIFI(::RPG::Client::MovementStoppedRootMotionBakedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_AIGLKBJCIFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MovementStoppedRootMotionBakedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERROOTMOTIONBAKEDDATA_AIGLKBJCIFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterRootMotionBakedData) == 0x30, "CharacterRootMotionBakedData size mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, selectTolerance) == 0x10, "CharacterRootMotionBakedData.selectTolerance offset mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, OverrideRotationSpeed) == 0x14, "CharacterRootMotionBakedData.OverrideRotationSpeed offset mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, ReferenceWalkSpeed) == 0x18, "CharacterRootMotionBakedData.ReferenceWalkSpeed offset mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, ReferenceRunSpeed) == 0x1C, "CharacterRootMotionBakedData.ReferenceRunSpeed offset mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, ReferenceFastRunSpeed) == 0x20, "CharacterRootMotionBakedData.ReferenceFastRunSpeed offset mismatch");
static_assert(offsetof(CharacterRootMotionBakedData, MovementStoppedArray) == 0x28, "CharacterRootMotionBakedData.MovementStoppedArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
