#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightManager__GridFightCustomValue__Valu.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57130)

namespace RPG::GameCore {
namespace offsets {
struct GridFightManager__GridFightCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58515u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChanged = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_SourceObject = 0x20u;
    static constexpr ::std::size_t kField_Classify = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightManager__GridFightCustomValue_TypeDefinitionIndex = 58515u;
#pragma pack(push, 1)
class GridFightManager__GridFightCustomValue : public ::Il2CppObject {
public:
    using ValueClassify = ::RPG::GameCore::GridFightManager__GridFightCustomValue__ValueClassify;
    ::Il2CppObject* OnChanged; // 0x10
    ::System::String* Key; // 0x18
    ::Il2CppObject* SourceObject; // 0x20
    ::RPG::GameCore::GridFightManager__GridFightCustomValue__ValueClassify Classify; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightManager__GridFightCustomValue) == 0x38, "GridFightManager__GridFightCustomValue size mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValue, OnChanged) == 0x10, "GridFightManager__GridFightCustomValue.OnChanged offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValue, Key) == 0x18, "GridFightManager__GridFightCustomValue.Key offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValue, SourceObject) == 0x20, "GridFightManager__GridFightCustomValue.SourceObject offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValue, Classify) == 0x28, "GridFightManager__GridFightCustomValue.Classify offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValue, Value) == 0x30, "GridFightManager__GridFightCustomValue.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
