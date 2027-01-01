#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D9840)
#define RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D9410)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPetPalEffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13933u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_EffectParamList = 0x18u;
    static constexpr ::std::size_t kField_SwitchDesc = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x34u;
    static constexpr ::std::size_t kField_SimpleDesc = 0x38u;
    static constexpr ::std::size_t kField_AddDesc = 0x48u;
    static constexpr ::std::size_t kField_Desc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D9840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D9410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffRow_TypeDefinitionIndex = 13933u;
#pragma pack(push, 1)
class GridFightPetPalEffRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x18
    ::RPG::Client::TextID SwitchDesc; // 0x20
    ::System::UInt32 ID; // 0x30
    ::System::Boolean IsOCEffective; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID SimpleDesc; // 0x38
    ::RPG::Client::TextID AddDesc; // 0x48
    ::RPG::Client::TextID Desc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalEffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPetPalEffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalEffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALEFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffRow) == 0x68, "GridFightPetPalEffRow size mismatch");
static_assert(offsetof(GridFightPetPalEffRow, JsonPath) == 0x10, "GridFightPetPalEffRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, EffectParamList) == 0x18, "GridFightPetPalEffRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, SwitchDesc) == 0x20, "GridFightPetPalEffRow.SwitchDesc offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, ID) == 0x30, "GridFightPetPalEffRow.ID offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, IsOCEffective) == 0x34, "GridFightPetPalEffRow.IsOCEffective offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, SimpleDesc) == 0x38, "GridFightPetPalEffRow.SimpleDesc offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, AddDesc) == 0x48, "GridFightPetPalEffRow.AddDesc offset mismatch");
static_assert(offsetof(GridFightPetPalEffRow, Desc) == 0x58, "GridFightPetPalEffRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
