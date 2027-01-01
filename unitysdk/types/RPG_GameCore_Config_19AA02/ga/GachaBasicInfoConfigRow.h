#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GachaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GACHABASICINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F799C70)
#define RPG_GAMECORE_GACHABASICINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F799780)

namespace RPG::GameCore {
namespace offsets {
struct GachaBasicInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13789u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoolLabelIconSelected = 0x10u;
    static constexpr ::std::size_t kField_StartTime = 0x18u;
    static constexpr ::std::size_t kField_EndTime = 0x20u;
    static constexpr ::std::size_t kField_PoolLabelIcon = 0x28u;
    static constexpr ::std::size_t kField_PrefabPath = 0x30u;
    static constexpr ::std::size_t kField_PoolDesc = 0x38u;
    static constexpr ::std::size_t kField_GachaID = 0x48u;
    static constexpr ::std::size_t kField_SortID = 0x4Cu;
    static constexpr ::std::size_t kField_PoolDescFTC = 0x50u;
    static constexpr ::std::size_t kField_GachaType = 0x60u;
    static constexpr ::std::size_t kField_TypeTitle = 0x68u;
    static constexpr ::std::size_t kField_PoolName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F799C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F799780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaBasicInfoConfigRow_TypeDefinitionIndex = 13789u;
#pragma pack(push, 1)
class GachaBasicInfoConfigRow : public ::Il2CppObject {
public:
    ::System::String* PoolLabelIconSelected; // 0x10
    ::System::String* StartTime; // 0x18
    ::System::String* EndTime; // 0x20
    ::System::String* PoolLabelIcon; // 0x28
    ::System::String* PrefabPath; // 0x30
    ::RPG::Client::TextID PoolDesc; // 0x38
    ::System::UInt32 GachaID; // 0x48
    ::System::UInt32 SortID; // 0x4C
    ::RPG::Client::TextID PoolDescFTC; // 0x50
    ::RPG::GameCore::GachaType GachaType; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID TypeTitle; // 0x68
    ::RPG::Client::TextID PoolName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F799C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHABASICINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHABASICINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaBasicInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F799780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaBasicInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHABASICINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaBasicInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHABASICINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaBasicInfoConfigRow) == 0x88, "GachaBasicInfoConfigRow size mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PoolLabelIconSelected) == 0x10, "GachaBasicInfoConfigRow.PoolLabelIconSelected offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, StartTime) == 0x18, "GachaBasicInfoConfigRow.StartTime offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, EndTime) == 0x20, "GachaBasicInfoConfigRow.EndTime offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PoolLabelIcon) == 0x28, "GachaBasicInfoConfigRow.PoolLabelIcon offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PrefabPath) == 0x30, "GachaBasicInfoConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PoolDesc) == 0x38, "GachaBasicInfoConfigRow.PoolDesc offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, GachaID) == 0x48, "GachaBasicInfoConfigRow.GachaID offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, SortID) == 0x4C, "GachaBasicInfoConfigRow.SortID offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PoolDescFTC) == 0x50, "GachaBasicInfoConfigRow.PoolDescFTC offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, GachaType) == 0x60, "GachaBasicInfoConfigRow.GachaType offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, TypeTitle) == 0x68, "GachaBasicInfoConfigRow.TypeTitle offset mismatch");
static_assert(offsetof(GachaBasicInfoConfigRow, PoolName) == 0x78, "GachaBasicInfoConfigRow.PoolName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
