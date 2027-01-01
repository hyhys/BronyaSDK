#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIREFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DD270)
#define RPG_GAMECORE_PIXAIREFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DD040)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12589u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamMap = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_EffectID = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DD270u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DD040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEffectRow_TypeDefinitionIndex = 12589u;
#pragma pack(push, 1)
class PixAirEffectRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ParamMap; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::System::UInt32 EffectID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Desc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEffectRow) == 0x38, "PixAirEffectRow size mismatch");
static_assert(offsetof(PixAirEffectRow, ParamMap) == 0x10, "PixAirEffectRow.ParamMap offset mismatch");
static_assert(offsetof(PixAirEffectRow, ParamList) == 0x18, "PixAirEffectRow.ParamList offset mismatch");
static_assert(offsetof(PixAirEffectRow, EffectID) == 0x20, "PixAirEffectRow.EffectID offset mismatch");
static_assert(offsetof(PixAirEffectRow, Desc) == 0x28, "PixAirEffectRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
