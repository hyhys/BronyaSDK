#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SORTINGLAYER_GETLAYERVALUEFROMID_OFFSET UNITYSDK_OFFSET(0x215D4390)
#define UNITYENGINE_SORTINGLAYER_NAMETOID_OFFSET UNITYSDK_OFFSET(0x215D43A0)
#define UNITYENGINE_SORTINGLAYER_IDTONAME_OFFSET UNITYSDK_OFFSET(0x215D43B0)
#define UNITYENGINE_SORTINGLAYER_ISVALID_OFFSET UNITYSDK_OFFSET(0x215D43C0)

namespace UnityEngine {
namespace offsets {
struct SortingLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4022u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Id = 0x0u;
    static constexpr ::std::uintptr_t kRva_GetLayerValueFromID = 0x215D4390u;
    static constexpr ::std::uintptr_t kRva_NameToID = 0x215D43A0u;
    static constexpr ::std::uintptr_t kRva_IDToName = 0x215D43B0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x215D43C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortingLayer_TypeDefinitionIndex = 4022u;
#pragma pack(push, 1)
struct SortingLayer {
    ::System::Int32 m_Id; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetLayerValueFromID = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetLayerValueFromID { static constexpr ::std::uintptr_t rva = 0x215D4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerValueFromID"; using Fn = Fn_GetLayerValueFromID; };
    static ::System::Int32 GetLayerValueFromID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SORTINGLAYER_GETLAYERVALUEFROMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SORTINGLAYER_GETLAYERVALUEFROMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NameToID = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NameToID { static constexpr ::std::uintptr_t rva = 0x215D43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NameToID"; using Fn = Fn_NameToID; };
    static ::System::Int32 NameToID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SORTINGLAYER_NAMETOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SORTINGLAYER_NAMETOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDToName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IDToName { static constexpr ::std::uintptr_t rva = 0x215D43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDToName"; using Fn = Fn_IDToName; };
    static ::System::String* IDToName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SORTINGLAYER_IDTONAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SORTINGLAYER_IDTONAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x215D43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SORTINGLAYER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SORTINGLAYER_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortingLayer) == 0x4, "SortingLayer size mismatch");
static_assert(offsetof(SortingLayer, m_Id) == 0x0, "SortingLayer.m_Id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
