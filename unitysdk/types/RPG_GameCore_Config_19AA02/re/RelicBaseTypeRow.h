#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RELICBASETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA69520)
#define RPG_GAMECORE_RELICBASETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA68E30)

namespace RPG::GameCore {
namespace offsets {
struct RelicBaseTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15168u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseTypeIconPath = 0x10u;
    static constexpr ::std::size_t kField_ValidPropertyList = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_BaseTypeText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA69520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA68E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBaseTypeRow_TypeDefinitionIndex = 15168u;
#pragma pack(push, 1)
class RelicBaseTypeRow : public ::Il2CppObject {
public:
    ::System::String* BaseTypeIconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* ValidPropertyList; // 0x18
    ::RPG::GameCore::RelicType Type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID BaseTypeText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA69520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICBASETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICBASETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicBaseTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA68E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicBaseTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICBASETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicBaseTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICBASETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBaseTypeRow) == 0x38, "RelicBaseTypeRow size mismatch");
static_assert(offsetof(RelicBaseTypeRow, BaseTypeIconPath) == 0x10, "RelicBaseTypeRow.BaseTypeIconPath offset mismatch");
static_assert(offsetof(RelicBaseTypeRow, ValidPropertyList) == 0x18, "RelicBaseTypeRow.ValidPropertyList offset mismatch");
static_assert(offsetof(RelicBaseTypeRow, Type) == 0x20, "RelicBaseTypeRow.Type offset mismatch");
static_assert(offsetof(RelicBaseTypeRow, BaseTypeText) == 0x28, "RelicBaseTypeRow.BaseTypeText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
