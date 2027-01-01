#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ShelfToolData__ToolType.h"

#define HOUDINIENGINEUNITY_HEU_SHELFTOOLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D927A50)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ShelfToolData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42294u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x10u;
    static constexpr ::std::size_t kField__toolType = 0x18u;
    static constexpr ::std::size_t kField__toolTip = 0x20u;
    static constexpr ::std::size_t kField__iconPath = 0x28u;
    static constexpr ::std::size_t kField__assetPath = 0x30u;
    static constexpr ::std::size_t kField__helpURL = 0x38u;
    static constexpr ::std::size_t kField__targets = 0x40u;
    static constexpr ::std::size_t kField__jsonPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D927A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ShelfToolData_TypeDefinitionIndex = 42294u;
#pragma pack(push, 1)
class HEU_ShelfToolData : public ::Il2CppObject {
public:
    using ToolType = ::HoudiniEngineUnity::HEU_ShelfToolData__ToolType;
    ::System::String* _name; // 0x10
    ::HoudiniEngineUnity::HEU_ShelfToolData__ToolType _toolType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _toolTip; // 0x20
    ::System::String* _iconPath; // 0x28
    ::System::String* _assetPath; // 0x30
    ::System::String* _helpURL; // 0x38
    ::Il2CppArray<::System::String*>* _targets; // 0x40
    ::System::String* _jsonPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D927A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SHELFTOOLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SHELFTOOLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ShelfToolData) == 0x50, "HEU_ShelfToolData size mismatch");
static_assert(offsetof(HEU_ShelfToolData, _name) == 0x10, "HEU_ShelfToolData._name offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _toolType) == 0x18, "HEU_ShelfToolData._toolType offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _toolTip) == 0x20, "HEU_ShelfToolData._toolTip offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _iconPath) == 0x28, "HEU_ShelfToolData._iconPath offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _assetPath) == 0x30, "HEU_ShelfToolData._assetPath offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _helpURL) == 0x38, "HEU_ShelfToolData._helpURL offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _targets) == 0x40, "HEU_ShelfToolData._targets offset mismatch");
static_assert(offsetof(HEU_ShelfToolData, _jsonPath) == 0x48, "HEU_ShelfToolData._jsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
