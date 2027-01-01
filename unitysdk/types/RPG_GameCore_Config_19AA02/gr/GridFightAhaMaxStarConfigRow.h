#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BF840)
#define RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BF590)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAhaMaxStarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14040u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BF840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BF590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAhaMaxStarConfigRow_TypeDefinitionIndex = 14040u;
#pragma pack(push, 1)
class GridFightAhaMaxStarConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::RPG::Client::TextID Desc; // 0x30
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAhaMaxStarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightAhaMaxStarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAhaMaxStarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAHAMAXSTARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAhaMaxStarConfigRow) == 0x48, "GridFightAhaMaxStarConfigRow size mismatch");
static_assert(offsetof(GridFightAhaMaxStarConfigRow, IconPath) == 0x10, "GridFightAhaMaxStarConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightAhaMaxStarConfigRow, ParamList) == 0x18, "GridFightAhaMaxStarConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightAhaMaxStarConfigRow, Name) == 0x20, "GridFightAhaMaxStarConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightAhaMaxStarConfigRow, Desc) == 0x30, "GridFightAhaMaxStarConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightAhaMaxStarConfigRow, ID) == 0x40, "GridFightAhaMaxStarConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
