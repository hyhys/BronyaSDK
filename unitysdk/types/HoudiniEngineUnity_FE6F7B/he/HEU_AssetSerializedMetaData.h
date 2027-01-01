#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86B080)
#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SOFTDELETED_OFFSET UNITYSDK_OFFSET(0x1D86AFD0)
#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_SET_SOFTDELETED_OFFSET UNITYSDK_OFFSET(0x1D86AFE0)
#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDCURVENODEDATA_OFFSET UNITYSDK_OFFSET(0x1D86AFF0)
#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDINPUTCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D86B000)
#define HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D86B010)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetSerializedMetaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42008u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__softDeleted = 0x18u;
    static constexpr ::std::size_t kField__savedCurveNodeData = 0x20u;
    static constexpr ::std::size_t kField__savedInputCurveInfo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86B080u;
    static constexpr ::std::uintptr_t kRva_get_SoftDeleted = 0x1D86AFD0u;
    static constexpr ::std::uintptr_t kRva_set_SoftDeleted = 0x1D86AFE0u;
    static constexpr ::std::uintptr_t kRva_get_SavedCurveNodeData = 0x1D86AFF0u;
    static constexpr ::std::uintptr_t kRva_get_SavedInputCurveInfo = 0x1D86B000u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D86B010u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetSerializedMetaData_TypeDefinitionIndex = 42008u;
#pragma pack(push, 1)
class HEU_AssetSerializedMetaData : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean _softDeleted; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>* _savedCurveNodeData; // 0x20
    ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputCurveInfo*>* _savedInputCurveInfo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoftDeleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoftDeleted { static constexpr ::std::uintptr_t rva = 0x1D86AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoftDeleted"; using Fn = Fn_get_SoftDeleted; };
    ::System::Boolean get_SoftDeleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SOFTDELETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SOFTDELETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoftDeleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SoftDeleted { static constexpr ::std::uintptr_t rva = 0x1D86AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoftDeleted"; using Fn = Fn_set_SoftDeleted; };
    ::System::Void set_SoftDeleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_SET_SOFTDELETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_SET_SOFTDELETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SavedCurveNodeData = ::Il2CppDictionary<::System::String*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedCurveNodeData { static constexpr ::std::uintptr_t rva = 0x1D86AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedCurveNodeData"; using Fn = Fn_get_SavedCurveNodeData; };
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>* get_SavedCurveNodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDCURVENODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppList<::HoudiniEngineUnity::CurveNodeData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDCURVENODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SavedInputCurveInfo = ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputCurveInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedInputCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D86B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedInputCurveInfo"; using Fn = Fn_get_SavedInputCurveInfo; };
    ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputCurveInfo*>* get_SavedInputCurveInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDINPUTCURVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputCurveInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_GET_SAVEDINPUTCURVEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AssetSerializedMetaData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D86B010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_AssetSerializedMetaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AssetSerializedMetaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETSERIALIZEDMETADATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_AssetSerializedMetaData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetSerializedMetaData) == 0x30, "HEU_AssetSerializedMetaData size mismatch");
static_assert(offsetof(HEU_AssetSerializedMetaData, _softDeleted) == 0x18, "HEU_AssetSerializedMetaData._softDeleted offset mismatch");
static_assert(offsetof(HEU_AssetSerializedMetaData, _savedCurveNodeData) == 0x20, "HEU_AssetSerializedMetaData._savedCurveNodeData offset mismatch");
static_assert(offsetof(HEU_AssetSerializedMetaData, _savedInputCurveInfo) == 0x28, "HEU_AssetSerializedMetaData._savedInputCurveInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
