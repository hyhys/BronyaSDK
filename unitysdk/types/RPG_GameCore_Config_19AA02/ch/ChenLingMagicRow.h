#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGMAGICROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6520D0)
#define RPG_GAMECORE_CHENLINGMAGICROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F651EA0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingMagicRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11417u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EffectID = 0x14u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6520D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F651EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingMagicRow_TypeDefinitionIndex = 11417u;
#pragma pack(push, 1)
class ChenLingMagicRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 EffectID; // 0x14
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::Client::TextID Desc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGMAGICROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGMAGICROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingMagicRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F651EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingMagicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGMAGICROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingMagicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGMAGICROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingMagicRow) == 0x38, "ChenLingMagicRow size mismatch");
static_assert(offsetof(ChenLingMagicRow, ID) == 0x10, "ChenLingMagicRow.ID offset mismatch");
static_assert(offsetof(ChenLingMagicRow, EffectID) == 0x14, "ChenLingMagicRow.EffectID offset mismatch");
static_assert(offsetof(ChenLingMagicRow, Name) == 0x18, "ChenLingMagicRow.Name offset mismatch");
static_assert(offsetof(ChenLingMagicRow, Desc) == 0x28, "ChenLingMagicRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
