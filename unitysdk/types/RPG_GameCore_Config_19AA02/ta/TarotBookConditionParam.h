#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TarotBookConditionType.h"

#define RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCF150)
#define RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCF040)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookConditionParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCF150u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCF040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookConditionParam_TypeDefinitionIndex = 15764u;
#pragma pack(push, 1)
class TarotBookConditionParam : public ::Il2CppObject {
public:
    ::System::String* Param; // 0x10
    ::RPG::GameCore::TarotBookConditionType Type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookConditionParam**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookConditionParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookConditionParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCONDITIONPARAM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookConditionParam) == 0x20, "TarotBookConditionParam size mismatch");
static_assert(offsetof(TarotBookConditionParam, Param) == 0x10, "TarotBookConditionParam.Param offset mismatch");
static_assert(offsetof(TarotBookConditionParam, Type) == 0x18, "TarotBookConditionParam.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
