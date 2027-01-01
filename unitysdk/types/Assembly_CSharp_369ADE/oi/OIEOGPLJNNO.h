#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define OIEOGPLJNNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF64BB0)
#define OIEOGPLJNNO_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xCF64BD0)
#define OIEOGPLJNNO_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xCF64E90)
#define OIEOGPLJNNO_COMPARE_OFFSET UNITYSDK_OFFSET(0xCF65280)
#define OIEOGPLJNNO_GIMONDLPJPC_OFFSET UNITYSDK_OFFSET(0xCF65330)

namespace offsets {
struct OIEOGPLJNNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKLEKCIBCDC = 0x18u;
    static constexpr ::std::size_t kField_MNFMJJCAOFE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF64BB0u;
    static constexpr ::std::uintptr_t kRva_Transform = 0xCF64BD0u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xCF64E90u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Compare = 0xCF65280u;
    static constexpr int kSlot_Compare = 7;
    static constexpr ::std::uintptr_t kRva_GIMONDLPJPC = 0xCF65330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIEOGPLJNNO_TypeDefinitionIndex = 61593u;
#pragma pack(push, 1)
class OIEOGPLJNNO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::AttackDamageType BKLEKCIBCDC; // 0x18
    ::RPG::GameCore::AttackDamageType MNFMJJCAOFE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByWeaknessMatch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF64BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByWeaknessMatch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOGPLJNNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByWeaknessMatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOGPLJNNO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xCF64BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOGPLJNNO_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOGPLJNNO_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xCF64E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOGPLJNNO_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOGPLJNNO_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xCF65280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOGPLJNNO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOGPLJNNO_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GIMONDLPJPC = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GIMONDLPJPC { static constexpr ::std::uintptr_t rva = 0xCF65330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMONDLPJPC"; using Fn = Fn_GIMONDLPJPC; };
    ::System::Int32 GIMONDLPJPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOGPLJNNO_GIMONDLPJPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOGPLJNNO_GIMONDLPJPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIEOGPLJNNO) == 0x20, "OIEOGPLJNNO size mismatch");
static_assert(offsetof(OIEOGPLJNNO, BKLEKCIBCDC) == 0x18, "OIEOGPLJNNO.BKLEKCIBCDC offset mismatch");
static_assert(offsetof(OIEOGPLJNNO, MNFMJJCAOFE) == 0x1C, "OIEOGPLJNNO.MNFMJJCAOFE offset mismatch");
UNITYSDK_DIAG_POP
