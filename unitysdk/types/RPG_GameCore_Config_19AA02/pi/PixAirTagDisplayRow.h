#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEquipTag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRTAGDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1970)
#define RPG_GAMECORE_PIXAIRTAGDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E1770)

namespace RPG::GameCore {
namespace offsets {
struct PixAirTagDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_TagType = 0x20u;
    static constexpr ::std::size_t kField_IsEquipDisplayTag = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E1970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E1770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTagDisplayRow_TypeDefinitionIndex = 12587u;
#pragma pack(push, 1)
class PixAirTagDisplayRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::RPG::GameCore::PixAirEquipTag TagType; // 0x20
    ::System::Boolean IsEquipDisplayTag; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRTAGDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRTAGDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirTagDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirTagDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRTAGDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirTagDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRTAGDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTagDisplayRow) == 0x28, "PixAirTagDisplayRow size mismatch");
static_assert(offsetof(PixAirTagDisplayRow, Name) == 0x10, "PixAirTagDisplayRow.Name offset mismatch");
static_assert(offsetof(PixAirTagDisplayRow, TagType) == 0x20, "PixAirTagDisplayRow.TagType offset mismatch");
static_assert(offsetof(PixAirTagDisplayRow, IsEquipDisplayTag) == 0x24, "PixAirTagDisplayRow.IsEquipDisplayTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
