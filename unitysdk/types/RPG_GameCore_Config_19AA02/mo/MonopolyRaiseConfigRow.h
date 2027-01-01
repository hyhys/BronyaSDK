#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MONOPOLYRAISECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F96FB40)
#define RPG_GAMECORE_MONOPOLYRAISECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F96F4E0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyRaiseConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_RaiseValue = 0x14u;
    static constexpr ::std::size_t kField_RaiseCurveID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F96FB40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F96F4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyRaiseConfigRow_TypeDefinitionIndex = 12491u;
#pragma pack(push, 1)
class MonopolyRaiseConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Cost; // 0x10
    ::System::UInt32 RaiseValue; // 0x14
    ::System::UInt32 RaiseCurveID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F96FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYRAISECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYRAISECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyRaiseConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F96F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyRaiseConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYRAISECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyRaiseConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYRAISECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyRaiseConfigRow) == 0x20, "MonopolyRaiseConfigRow size mismatch");
static_assert(offsetof(MonopolyRaiseConfigRow, Cost) == 0x10, "MonopolyRaiseConfigRow.Cost offset mismatch");
static_assert(offsetof(MonopolyRaiseConfigRow, RaiseValue) == 0x14, "MonopolyRaiseConfigRow.RaiseValue offset mismatch");
static_assert(offsetof(MonopolyRaiseConfigRow, RaiseCurveID) == 0x18, "MonopolyRaiseConfigRow.RaiseCurveID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
