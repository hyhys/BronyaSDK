#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkCardTipsTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68B2C0)
#define RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68ABE0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCardTipsTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11522u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CardTipsTypeID = 0x10u;
    static constexpr ::std::size_t kField_CardTips_Detail = 0x18u;
    static constexpr ::std::size_t kField_CardTips = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68B2C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68ABE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCardTipsTypeRow_TypeDefinitionIndex = 11522u;
#pragma pack(push, 1)
class ClockParkCardTipsTypeRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ClockParkCardTipsTypeEnum CardTipsTypeID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID CardTips_Detail; // 0x18
    ::RPG::Client::TextID CardTips; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardTipsTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkCardTipsTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardTipsTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDTIPSTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCardTipsTypeRow) == 0x38, "ClockParkCardTipsTypeRow size mismatch");
static_assert(offsetof(ClockParkCardTipsTypeRow, CardTipsTypeID) == 0x10, "ClockParkCardTipsTypeRow.CardTipsTypeID offset mismatch");
static_assert(offsetof(ClockParkCardTipsTypeRow, CardTips_Detail) == 0x18, "ClockParkCardTipsTypeRow.CardTips_Detail offset mismatch");
static_assert(offsetof(ClockParkCardTipsTypeRow, CardTips) == 0x28, "ClockParkCardTipsTypeRow.CardTips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
