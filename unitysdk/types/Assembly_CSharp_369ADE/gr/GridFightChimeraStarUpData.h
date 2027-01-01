#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERASTARUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE41BB20)

namespace RPG::Client {
namespace offsets {
struct GridFightChimeraStarUpData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68348u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_GainAll = 0x14u;
    static constexpr ::std::size_t kField_IsNew = 0x15u;
    static constexpr ::std::size_t kField_FromSelectPurchase = 0x16u;
    static constexpr ::std::size_t kField_SelectPurchaseStartPos = 0x18u;
    static constexpr ::std::size_t kField_Star = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraStarUpData_TypeDefinitionIndex = 68348u;
#pragma pack(push, 1)
class GridFightChimeraStarUpData : public ::Il2CppObject {
public:
    ::System::Int32 Index; // 0x10
    ::System::Boolean GainAll; // 0x14
    ::System::Boolean IsNew; // 0x15
    ::System::Boolean FromSelectPurchase; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::UnityEngine::Vector3 SelectPurchaseStartPos; // 0x18
    ::System::UInt32 Star; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASTARUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASTARUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraStarUpData) == 0x28, "GridFightChimeraStarUpData size mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, Index) == 0x10, "GridFightChimeraStarUpData.Index offset mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, GainAll) == 0x14, "GridFightChimeraStarUpData.GainAll offset mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, IsNew) == 0x15, "GridFightChimeraStarUpData.IsNew offset mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, FromSelectPurchase) == 0x16, "GridFightChimeraStarUpData.FromSelectPurchase offset mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, SelectPurchaseStartPos) == 0x18, "GridFightChimeraStarUpData.SelectPurchaseStartPos offset mismatch");
static_assert(offsetof(GridFightChimeraStarUpData, Star) == 0x24, "GridFightChimeraStarUpData.Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
