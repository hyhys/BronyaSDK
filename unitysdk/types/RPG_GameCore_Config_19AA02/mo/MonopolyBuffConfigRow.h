#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F961040)
#define RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F960CF0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12489u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_IsPermanent = 0x18u;
    static constexpr ::std::size_t kField_EffectID = 0x1Cu;
    static constexpr ::std::size_t kField_BuffName = 0x20u;
    static constexpr ::std::size_t kField_BuffID = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x34u;
    static constexpr ::std::size_t kField_Rank = 0x38u;
    static constexpr ::std::size_t kField_BuffDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F961040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F960CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyBuffConfigRow_TypeDefinitionIndex = 12489u;
#pragma pack(push, 1)
class MonopolyBuffConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::Boolean IsPermanent; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 EffectID; // 0x1C
    ::RPG::Client::TextID BuffName; // 0x20
    ::System::UInt32 BuffID; // 0x30
    ::System::UInt32 Duration; // 0x34
    ::System::UInt32 Rank; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID BuffDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F961040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F960CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyBuffConfigRow) == 0x50, "MonopolyBuffConfigRow size mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, IconPath) == 0x10, "MonopolyBuffConfigRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, IsPermanent) == 0x18, "MonopolyBuffConfigRow.IsPermanent offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, EffectID) == 0x1C, "MonopolyBuffConfigRow.EffectID offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, BuffName) == 0x20, "MonopolyBuffConfigRow.BuffName offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, BuffID) == 0x30, "MonopolyBuffConfigRow.BuffID offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, Duration) == 0x34, "MonopolyBuffConfigRow.Duration offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, Rank) == 0x38, "MonopolyBuffConfigRow.Rank offset mismatch");
static_assert(offsetof(MonopolyBuffConfigRow, BuffDesc) == 0x40, "MonopolyBuffConfigRow.BuffDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
