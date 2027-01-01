#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58400)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GJMBIPMKLHP_OFFSET UNITYSDK_OFFSET(0xFE58470)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xFE58730)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFE58A10)

namespace ScenenLightManager {
namespace offsets {
struct LightSetQualityExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51095u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_ids = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58400u;
    static constexpr ::std::uintptr_t kRva_GJMBIPMKLHP = 0xFE58470u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFE58730u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFE58A10u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightSetQualityExportData_TypeDefinitionIndex = 51095u;
#pragma pack(push, 1)
class LightSetQualityExportData : public ::Il2CppObject {
public:
    using u_u_c = ::ScenenLightManager::LightSetQualityExportData__u_u_c;
    ::RPG::CustomRP::CustomLightQualityFilter name; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::Int32>* ids; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CustomLightQualityFilter a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomLightQualityFilter, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJMBIPMKLHP = ::System::Boolean (*)(void*, ::ScenenLightManager::LightSetQualityExportData*, const ::MethodInfo*);
    struct Hook_GJMBIPMKLHP { static constexpr ::std::uintptr_t rva = 0xFE58470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMBIPMKLHP"; using Fn = Fn_GJMBIPMKLHP; };
    ::System::Boolean GJMBIPMKLHP(::ScenenLightManager::LightSetQualityExportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GJMBIPMKLHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ScenenLightManager::LightSetQualityExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GJMBIPMKLHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFE58730u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFE58A10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightSetQualityExportData) == 0x20, "LightSetQualityExportData size mismatch");
static_assert(offsetof(LightSetQualityExportData, name) == 0x10, "LightSetQualityExportData.name offset mismatch");
static_assert(offsetof(LightSetQualityExportData, ids) == 0x18, "LightSetQualityExportData.ids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
