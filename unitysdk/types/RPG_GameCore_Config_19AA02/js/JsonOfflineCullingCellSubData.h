#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88FE20)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F88FA40)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F88FB10)
#define RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88FBE0)

namespace RPG::GameCore {
namespace offsets {
struct JsonOfflineCullingCellSubData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19059u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCompression = 0x10u;
    static constexpr ::std::size_t kField_CullingCompletelyObjs = 0x18u;
    static constexpr ::std::size_t kField_CullingPartialObjs = 0x20u;
    static constexpr ::std::size_t kField_CullingCompletelyObjsSecondCompress = 0x28u;
    static constexpr ::std::size_t kField_CullingPartialObjsSecondCompress = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88FE20u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1F88FA40u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1F88FB10u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88FBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonOfflineCullingCellSubData_TypeDefinitionIndex = 19059u;
#pragma pack(push, 1)
class JsonOfflineCullingCellSubData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UseCompression; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppObject* CullingCompletelyObjs; // 0x18
    ::Il2CppObject* CullingPartialObjs; // 0x20
    ::Il2CppObject* CullingCompletelyObjsSecondCompress; // 0x28
    ::Il2CppObject* CullingPartialObjsSecondCompress; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1F88FA40u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1F88FB10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSubData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonOfflineCullingCellSubData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonOfflineCullingCellSubData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONOFFLINECULLINGCELLSUBDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonOfflineCullingCellSubData) == 0x38, "JsonOfflineCullingCellSubData size mismatch");
static_assert(offsetof(JsonOfflineCullingCellSubData, UseCompression) == 0x10, "JsonOfflineCullingCellSubData.UseCompression offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSubData, CullingCompletelyObjs) == 0x18, "JsonOfflineCullingCellSubData.CullingCompletelyObjs offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSubData, CullingPartialObjs) == 0x20, "JsonOfflineCullingCellSubData.CullingPartialObjs offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSubData, CullingCompletelyObjsSecondCompress) == 0x28, "JsonOfflineCullingCellSubData.CullingCompletelyObjsSecondCompress offset mismatch");
static_assert(offsetof(JsonOfflineCullingCellSubData, CullingPartialObjsSecondCompress) == 0x30, "JsonOfflineCullingCellSubData.CullingPartialObjsSecondCompress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
