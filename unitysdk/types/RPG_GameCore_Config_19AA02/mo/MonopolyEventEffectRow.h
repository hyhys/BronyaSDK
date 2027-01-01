#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F963700)
#define RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9634E0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyEventEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeParam = 0x10u;
    static constexpr ::std::size_t kField_EffectContent = 0x18u;
    static constexpr ::std::size_t kField_EffectID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F963700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9634E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventEffectRow_TypeDefinitionIndex = 12461u;
#pragma pack(push, 1)
class MonopolyEventEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x10
    ::RPG::Client::TextID EffectContent; // 0x18
    ::System::UInt32 EffectID; // 0x28
    ::RPG::GameCore::MonopolyEffectType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F963700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyEventEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyEventEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYEVENTEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventEffectRow) == 0x30, "MonopolyEventEffectRow size mismatch");
static_assert(offsetof(MonopolyEventEffectRow, TypeParam) == 0x10, "MonopolyEventEffectRow.TypeParam offset mismatch");
static_assert(offsetof(MonopolyEventEffectRow, EffectContent) == 0x18, "MonopolyEventEffectRow.EffectContent offset mismatch");
static_assert(offsetof(MonopolyEventEffectRow, EffectID) == 0x28, "MonopolyEventEffectRow.EffectID offset mismatch");
static_assert(offsetof(MonopolyEventEffectRow, Type) == 0x2C, "MonopolyEventEffectRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
