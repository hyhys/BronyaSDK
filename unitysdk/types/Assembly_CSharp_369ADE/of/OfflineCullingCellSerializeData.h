#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE4A7C0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct OfflineCullingCellSerializeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77113u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellSubData = 0x10u;
    static constexpr ::std::size_t kField_CellSize = 0x18u;
    static constexpr ::std::size_t kField_CellBound = 0x1Cu;
    static constexpr ::std::size_t kField_UseCompression = 0x34u;
    static constexpr ::std::size_t kField_Index = 0x38u;
    static constexpr ::std::size_t kField_LightVisibilityData = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE4A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingCellSerializeData_TypeDefinitionIndex = 77113u;
#pragma pack(push, 1)
class OfflineCullingCellSerializeData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>* CellSubData; // 0x10
    ::System::Single CellSize; // 0x18
    ::UnityEngine::Bounds CellBound; // 0x1C
    ::System::Boolean UseCompression; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int64 Index; // 0x38
    ::Il2CppList<::System::Int32>* LightVisibilityData; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE4A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingCellSerializeData) == 0x48, "OfflineCullingCellSerializeData size mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, CellSubData) == 0x10, "OfflineCullingCellSerializeData.CellSubData offset mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, CellSize) == 0x18, "OfflineCullingCellSerializeData.CellSize offset mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, CellBound) == 0x1C, "OfflineCullingCellSerializeData.CellBound offset mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, UseCompression) == 0x34, "OfflineCullingCellSerializeData.UseCompression offset mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, Index) == 0x38, "OfflineCullingCellSerializeData.Index offset mismatch");
static_assert(offsetof(OfflineCullingCellSerializeData, LightVisibilityData) == 0x40, "OfflineCullingCellSerializeData.LightVisibilityData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
