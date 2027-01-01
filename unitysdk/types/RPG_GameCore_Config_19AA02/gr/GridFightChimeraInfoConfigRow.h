#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C2C30)
#define RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C2760)

namespace RPG::GameCore {
namespace offsets {
struct GridFightChimeraInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14221u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParamList = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Star = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_DescRole = 0x30u;
    static constexpr ::std::size_t kField_LimitNum = 0x40u;
    static constexpr ::std::size_t kField_RoleID = 0x44u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::size_t kField_NameDesc = 0x58u;
    static constexpr ::std::size_t kField_FunDesc = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C2C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C2760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraInfoConfigRow_TypeDefinitionIndex = 14221u;
#pragma pack(push, 1)
class GridFightChimeraInfoConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x10
    ::System::String* JsonPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::UInt32 Star; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::RPG::Client::TextID DescRole; // 0x30
    ::System::UInt32 LimitNum; // 0x40
    ::System::UInt32 RoleID; // 0x44
    ::RPG::Client::TextID Desc; // 0x48
    ::RPG::Client::TextID NameDesc; // 0x58
    ::RPG::Client::TextID FunDesc; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightChimeraInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightChimeraInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightChimeraInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCHIMERAINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraInfoConfigRow) == 0x78, "GridFightChimeraInfoConfigRow size mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, EffectParamList) == 0x10, "GridFightChimeraInfoConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, JsonPath) == 0x18, "GridFightChimeraInfoConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, IconPath) == 0x20, "GridFightChimeraInfoConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, Star) == 0x28, "GridFightChimeraInfoConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, ID) == 0x2C, "GridFightChimeraInfoConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, DescRole) == 0x30, "GridFightChimeraInfoConfigRow.DescRole offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, LimitNum) == 0x40, "GridFightChimeraInfoConfigRow.LimitNum offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, RoleID) == 0x44, "GridFightChimeraInfoConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, Desc) == 0x48, "GridFightChimeraInfoConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, NameDesc) == 0x58, "GridFightChimeraInfoConfigRow.NameDesc offset mismatch");
static_assert(offsetof(GridFightChimeraInfoConfigRow, FunDesc) == 0x68, "GridFightChimeraInfoConfigRow.FunDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
