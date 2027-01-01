#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CaculateNodeData__CaculateNodeType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CaculateNodeData__OperateType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ca/CaculateNodeData__TransfomrRefType.h"

#define UNITYENGINE_UI_CACULATENODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21687B10)
#define UNITYENGINE_UI_CACULATENODEDATA_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21686B40)
#define UNITYENGINE_UI_CACULATENODEDATA_GETOPVALUE_OFFSET UNITYSDK_OFFSET(0x21686BD0)
#define UNITYENGINE_UI_CACULATENODEDATA_GETREFVALUE_OFFSET UNITYSDK_OFFSET(0x216871B0)
#define UNITYENGINE_UI_CACULATENODEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21687220)
#define UNITYENGINE_UI_CACULATENODEDATA_OPTOSTRING_OFFSET UNITYSDK_OFFSET(0x216872C0)
#define UNITYENGINE_UI_CACULATENODEDATA_SERIALIZECACULATENODEDATA_OFFSET UNITYSDK_OFFSET(0x216878F0)
#define UNITYENGINE_UI_CACULATENODEDATA_DESERIALIZECACULATENODETREE_OFFSET UNITYSDK_OFFSET(0x21687A40)
#define UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEADD_OFFSET UNITYSDK_OFFSET(0x21687970)
#define UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEBUILD_OFFSET UNITYSDK_OFFSET(0x21687A80)
#define UNITYENGINE_UI_CACULATENODEDATA_REFTOSTRING_OFFSET UNITYSDK_OFFSET(0x216878A0)

namespace UnityEngine::UI {
namespace offsets {
struct CaculateNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6776u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leftNode = 0x10u;
    static constexpr ::std::size_t kField_rightNode = 0x18u;
    static constexpr ::std::size_t kField_mCaculateNodeType = 0x20u;
    static constexpr ::std::size_t kField_operateType = 0x24u;
    static constexpr ::std::size_t kField_mValue = 0x28u;
    static constexpr ::std::size_t kField_mRectType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21687B10u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21686B40u;
    static constexpr ::std::uintptr_t kRva_GetOpValue = 0x21686BD0u;
    static constexpr ::std::uintptr_t kRva_GetRefValue = 0x216871B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21687220u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OpToString = 0x216872C0u;
    static constexpr ::std::uintptr_t kRva_SerializeCaculateNodeData = 0x216878F0u;
    static constexpr ::std::uintptr_t kRva_DeserializeCaculateNodeTree = 0x21687A40u;
    static constexpr ::std::uintptr_t kRva_RecursiveAdd = 0x21687970u;
    static constexpr ::std::uintptr_t kRva_RecursiveBuild = 0x21687A80u;
    static constexpr ::std::uintptr_t kRva_RefToString = 0x216878A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaculateNodeData_TypeDefinitionIndex = 6776u;
#pragma pack(push, 1)
class CaculateNodeData : public ::Il2CppObject {
public:
    using CaculateNodeType = ::UnityEngine::UI::CaculateNodeData__CaculateNodeType;
    using TransfomrRefType = ::UnityEngine::UI::CaculateNodeData__TransfomrRefType;
    using OperateType = ::UnityEngine::UI::CaculateNodeData__OperateType;
    ::UnityEngine::UI::CaculateNodeData* leftNode; // 0x10
    ::UnityEngine::UI::CaculateNodeData* rightNode; // 0x18
    ::UnityEngine::UI::CaculateNodeData__CaculateNodeType mCaculateNodeType; // 0x20
    ::UnityEngine::UI::CaculateNodeData__OperateType operateType; // 0x24
    ::System::Single mValue; // 0x28
    ::UnityEngine::UI::CaculateNodeData__TransfomrRefType mRectType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21687B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21686B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOpValue = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetOpValue { static constexpr ::std::uintptr_t rva = 0x21686BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpValue"; using Fn = Fn_GetOpValue; };
    ::System::Single GetOpValue(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_GETOPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_GETOPVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRefValue = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetRefValue { static constexpr ::std::uintptr_t rva = 0x216871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefValue"; using Fn = Fn_GetRefValue; };
    ::System::Single GetRefValue(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_GETREFVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_GETREFVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21687220u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OpToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OpToString { static constexpr ::std::uintptr_t rva = 0x216872C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpToString"; using Fn = Fn_OpToString; };
    ::System::String* OpToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_OPTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_OPTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SerializeCaculateNodeData = ::System::Void (*)(::UnityEngine::UI::CaculateNodeData*, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>**, const ::MethodInfo*);
    struct Hook_SerializeCaculateNodeData { static constexpr ::std::uintptr_t rva = 0x216878F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeCaculateNodeData"; using Fn = Fn_SerializeCaculateNodeData; };
    static ::System::Void SerializeCaculateNodeData(::UnityEngine::UI::CaculateNodeData* a1, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_SERIALIZECACULATENODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::CaculateNodeData*, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_SERIALIZECACULATENODEDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeserializeCaculateNodeTree = ::System::Void (*)(::UnityEngine::UI::CaculateNodeData**, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>**, const ::MethodInfo*);
    struct Hook_DeserializeCaculateNodeTree { static constexpr ::std::uintptr_t rva = 0x21687A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeCaculateNodeTree"; using Fn = Fn_DeserializeCaculateNodeTree; };
    static ::System::Void DeserializeCaculateNodeTree(::UnityEngine::UI::CaculateNodeData** a1, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_DESERIALIZECACULATENODETREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::CaculateNodeData**, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_DESERIALIZECACULATENODETREE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecursiveAdd = ::System::Void (*)(::UnityEngine::UI::CaculateNodeData*, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>*, const ::MethodInfo*);
    struct Hook_RecursiveAdd { static constexpr ::std::uintptr_t rva = 0x21687970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveAdd"; using Fn = Fn_RecursiveAdd; };
    static ::System::Void RecursiveAdd(::UnityEngine::UI::CaculateNodeData* a1, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::CaculateNodeData*, ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEADD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecursiveBuild = ::UnityEngine::UI::CaculateNodeData* (*)(::Il2CppList<::UnityEngine::UI::CaculateNodeData*>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RecursiveBuild { static constexpr ::std::uintptr_t rva = 0x21687A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveBuild"; using Fn = Fn_RecursiveBuild; };
    static ::UnityEngine::UI::CaculateNodeData* RecursiveBuild(::Il2CppList<::UnityEngine::UI::CaculateNodeData*>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEBUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::CaculateNodeData* (*)(::Il2CppList<::UnityEngine::UI::CaculateNodeData*>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_RECURSIVEBUILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RefToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RefToString { static constexpr ::std::uintptr_t rva = 0x216878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefToString"; using Fn = Fn_RefToString; };
    ::System::String* RefToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CACULATENODEDATA_REFTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CACULATENODEDATA_REFTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaculateNodeData) == 0x30, "CaculateNodeData size mismatch");
static_assert(offsetof(CaculateNodeData, leftNode) == 0x10, "CaculateNodeData.leftNode offset mismatch");
static_assert(offsetof(CaculateNodeData, rightNode) == 0x18, "CaculateNodeData.rightNode offset mismatch");
static_assert(offsetof(CaculateNodeData, mCaculateNodeType) == 0x20, "CaculateNodeData.mCaculateNodeType offset mismatch");
static_assert(offsetof(CaculateNodeData, operateType) == 0x24, "CaculateNodeData.operateType offset mismatch");
static_assert(offsetof(CaculateNodeData, mValue) == 0x28, "CaculateNodeData.mValue offset mismatch");
static_assert(offsetof(CaculateNodeData, mRectType) == 0x2C, "CaculateNodeData.mRectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
