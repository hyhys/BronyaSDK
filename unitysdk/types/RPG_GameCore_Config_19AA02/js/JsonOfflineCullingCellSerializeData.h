#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88F690)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F88F150)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F88F220)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88F6A0)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F88F800)

namespace RPG::GameCore {
namespace offsets {
struct JsonOfflineCullingCellSerializeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19061u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellSubData = 0x10u;
    static constexpr ::std::size_t kField_CellSize = 0x18u;
    static constexpr ::std::size_t kField_CellBound = 0x20u;
    static constexpr ::std::size_t kField_UseCompression = 0x28u;
    static constexpr ::std::size_t kField_Index = 0x2Cu;
    static constexpr ::std::size_t kField_LightVisibilityData = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88F690u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1F88F150u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1F88F220u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88F6A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F88F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonOfflineCullingCellSerializeData_TypeDefinitionIndex = 19061u;
#pragma pack(push, 1)
class JsonOfflineCullingCellSerializeData : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppObject* CellSubData; // 0x10
    ::System::Single CellSize; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BoundingBox* CellBound; // 0x20
    ::System::Boolean UseCompression; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 Index; // 0x2C
    ::Il2CppObject* LightVisibilityData; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1F88F150u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1F88F220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonOfflineCullingCellSerializeData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F88F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonOfflineCullingCellSerializeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSERIALIZEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonOfflineCullingCellSerializeData) == 0x38, "JsonOfflineCullingCellSerializeData size mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, CellSubData) == 0x10, "JsonOfflineCullingCellSerializeData.CellSubData offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, CellSize) == 0x18, "JsonOfflineCullingCellSerializeData.CellSize offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, CellBound) == 0x20, "JsonOfflineCullingCellSerializeData.CellBound offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, UseCompression) == 0x28, "JsonOfflineCullingCellSerializeData.UseCompression offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, Index) == 0x2C, "JsonOfflineCullingCellSerializeData.Index offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSerializeData, LightVisibilityData) == 0x30, "JsonOfflineCullingCellSerializeData.LightVisibilityData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
