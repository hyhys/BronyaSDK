#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE579B0)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GJMBIPMKLHP_OFFSET UNITYSDK_OFFSET(0xFE57A60)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_EQUALS_OFFSET UNITYSDK_OFFSET(0xFE57D50)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFE58060)

namespace ScenenLightManager {
namespace offsets {
struct LightSetExportDataLong_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51093u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_ids = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE579B0u;
    static constexpr ::std::uintptr_t kRva_GJMBIPMKLHP = 0xFE57A60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFE57D50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFE58060u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightSetExportDataLong_TypeDefinitionIndex = 51093u;
#pragma pack(push, 1)
class LightSetExportDataLong : public ::Il2CppObject {
public:
    using u_u_c = ::ScenenLightManager::LightSetExportDataLong__u_u_c;
    ::System::String* name; // 0x10
    ::Il2CppList<::System::Int64>* ids; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Int64>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppList<::System::Int64>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJMBIPMKLHP = ::System::Boolean (*)(void*, ::ScenenLightManager::LightSetExportDataLong*, const ::MethodInfo*);
    struct Hook_GJMBIPMKLHP { static constexpr ::std::uintptr_t rva = 0xFE57A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMBIPMKLHP"; using Fn = Fn_GJMBIPMKLHP; };
    ::System::Boolean GJMBIPMKLHP(::ScenenLightManager::LightSetExportDataLong* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GJMBIPMKLHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ScenenLightManager::LightSetExportDataLong*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GJMBIPMKLHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFE57D50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFE58060u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATALONG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightSetExportDataLong) == 0x20, "LightSetExportDataLong size mismatch");
static_assert(offsetof(LightSetExportDataLong, name) == 0x10, "LightSetExportDataLong.name offset mismatch");
static_assert(offsetof(LightSetExportDataLong, ids) == 0x18, "LightSetExportDataLong.ids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
