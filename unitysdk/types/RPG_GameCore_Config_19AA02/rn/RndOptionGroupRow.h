#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rn/RndGroupType.h"

#define RPG_GAMECORE_RNDOPTIONGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA8C610)
#define RPG_GAMECORE_RNDOPTIONGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA8C4E0)

namespace RPG::GameCore {
namespace offsets {
struct RndOptionGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_OptionCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA8C610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA8C4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RndOptionGroupRow_TypeDefinitionIndex = 15186u;
#pragma pack(push, 1)
class RndOptionGroupRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::RndGroupType ID; // 0x10
    ::System::UInt32 OptionCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA8C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RNDOPTIONGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RNDOPTIONGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RndOptionGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA8C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RndOptionGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RNDOPTIONGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RndOptionGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RNDOPTIONGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RndOptionGroupRow) == 0x18, "RndOptionGroupRow size mismatch");
static_assert(offsetof(RndOptionGroupRow, ID) == 0x10, "RndOptionGroupRow.ID offset mismatch");
static_assert(offsetof(RndOptionGroupRow, OptionCount) == 0x14, "RndOptionGroupRow.OptionCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
