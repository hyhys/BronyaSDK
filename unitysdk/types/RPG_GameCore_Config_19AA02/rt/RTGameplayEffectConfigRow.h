#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA566B0)
#define RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FA55F00)
#define RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FA55F60)
#define RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FA55F80)
#define RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA562F0)

namespace RPG::GameCore {
namespace offsets {
struct RTGameplayEffectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15130u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEName = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_Icon = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_Title = 0x30u;
    static constexpr ::std::size_t kField_SimpleDesc = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_Desc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA566B0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FA55F00u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FA55F60u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FA55F80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA562F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTGameplayEffectConfigRow_TypeDefinitionIndex = 15130u;
#pragma pack(push, 1)
class RTGameplayEffectConfigRow : public ::Il2CppObject {
public:
    ::System::String* GEName; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::System::String* Icon; // 0x20
    ::System::String* TargetType; // 0x28
    ::RPG::Client::TextID Title; // 0x30
    ::RPG::Client::TextID SimpleDesc; // 0x40
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID Desc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA566B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FA55F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FA55F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RTGameplayEffectConfigRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FA55F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::RTGameplayEffectConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RTGameplayEffectConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RTGameplayEffectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA562F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RTGameplayEffectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RTGameplayEffectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGAMEPLAYEFFECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTGameplayEffectConfigRow) == 0x68, "RTGameplayEffectConfigRow size mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, GEName) == 0x10, "RTGameplayEffectConfigRow.GEName offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, ParamList) == 0x18, "RTGameplayEffectConfigRow.ParamList offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, Icon) == 0x20, "RTGameplayEffectConfigRow.Icon offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, TargetType) == 0x28, "RTGameplayEffectConfigRow.TargetType offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, Title) == 0x30, "RTGameplayEffectConfigRow.Title offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, SimpleDesc) == 0x40, "RTGameplayEffectConfigRow.SimpleDesc offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, ID) == 0x50, "RTGameplayEffectConfigRow.ID offset mismatch");
static_assert(offsetof(RTGameplayEffectConfigRow, Desc) == 0x58, "RTGameplayEffectConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
