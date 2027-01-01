#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7780D0)
#define RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F777EA0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetBillboardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22471u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_MapIconID = 0x20u;
    static constexpr ::std::size_t kField_IsOverrideShowDistance = 0x24u;
    static constexpr ::std::size_t kField_OverrideShowDistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7780D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F777EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetBillboardInfo_TypeDefinitionIndex = 22471u;
#pragma pack(push, 1)
class FiveDimSetBillboardInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::System::UInt32 MapIconID; // 0x20
    ::System::Boolean IsOverrideShowDistance; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single OverrideShowDistance; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetBillboardInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F777EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetBillboardInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetBillboardInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETBILLBOARDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetBillboardInfo) == 0x30, "FiveDimSetBillboardInfo size mismatch");
static_assert(offsetof(FiveDimSetBillboardInfo, Name) == 0x10, "FiveDimSetBillboardInfo.Name offset mismatch");
static_assert(offsetof(FiveDimSetBillboardInfo, MapIconID) == 0x20, "FiveDimSetBillboardInfo.MapIconID offset mismatch");
static_assert(offsetof(FiveDimSetBillboardInfo, IsOverrideShowDistance) == 0x24, "FiveDimSetBillboardInfo.IsOverrideShowDistance offset mismatch");
static_assert(offsetof(FiveDimSetBillboardInfo, OverrideShowDistance) == 0x28, "FiveDimSetBillboardInfo.OverrideShowDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
