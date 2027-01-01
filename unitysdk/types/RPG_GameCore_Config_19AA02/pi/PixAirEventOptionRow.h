#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIREVENTOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DF610)
#define RPG_GAMECORE_PIXAIREVENTOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DF360)

namespace RPG::GameCore {
namespace offsets {
struct PixAirEventOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12571u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BasicCost = 0x10u;
    static constexpr ::std::size_t kField_OptionID = 0x18u;
    static constexpr ::std::size_t kField_ContentID = 0x1Cu;
    static constexpr ::std::size_t kField_OptionEffectDesc = 0x20u;
    static constexpr ::std::size_t kField_OptionDescribe = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DF610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DF360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEventOptionRow_TypeDefinitionIndex = 12571u;
#pragma pack(push, 1)
class PixAirEventOptionRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::PixAirBasicType, ::System::UInt32>* BasicCost; // 0x10
    ::System::UInt32 OptionID; // 0x18
    ::System::UInt32 ContentID; // 0x1C
    ::RPG::Client::TextID OptionEffectDesc; // 0x20
    ::RPG::Client::TextID OptionDescribe; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREVENTOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREVENTOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEventOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirEventOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIREVENTOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirEventOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIREVENTOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEventOptionRow) == 0x40, "PixAirEventOptionRow size mismatch");
static_assert(offsetof(PixAirEventOptionRow, BasicCost) == 0x10, "PixAirEventOptionRow.BasicCost offset mismatch");
static_assert(offsetof(PixAirEventOptionRow, OptionID) == 0x18, "PixAirEventOptionRow.OptionID offset mismatch");
static_assert(offsetof(PixAirEventOptionRow, ContentID) == 0x1C, "PixAirEventOptionRow.ContentID offset mismatch");
static_assert(offsetof(PixAirEventOptionRow, OptionEffectDesc) == 0x20, "PixAirEventOptionRow.OptionEffectDesc offset mismatch");
static_assert(offsetof(PixAirEventOptionRow, OptionDescribe) == 0x30, "PixAirEventOptionRow.OptionDescribe offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
