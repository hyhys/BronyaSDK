#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogEmitterBehavior__AlignmentMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogEmitterBehavior__ContentType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEB5C80)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xDEB5AF0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xDEB5B00)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFCONTENTCHANGED_OFFSET UNITYSDK_OFFSET(0xDEB5B10)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFCONTENTCHANGED_OFFSET UNITYSDK_OFFSET(0xDEB5B20)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET UNITYSDK_OFFSET(0xDEB5B30)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET UNITYSDK_OFFSET(0xDEB5B40)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_INDEXLIST_OFFSET UNITYSDK_OFFSET(0xDEB3750)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_INDEXLIST_OFFSET UNITYSDK_OFFSET(0xDEB5B50)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET UNITYSDK_OFFSET(0xDEB3890)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET UNITYSDK_OFFSET(0xDEB37F0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xDEB5B60)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xDEB5B70)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PPGAGOELCBG_OFFSET UNITYSDK_OFFSET(0xDEB5B80)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PCOJIDKOJCO_OFFSET UNITYSDK_OFFSET(0xDEB5C30)

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior__DialogData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74079u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ContentText = 0x18u;
    static constexpr ::std::size_t kField_CustomPos = 0x20u;
    static constexpr ::std::size_t kField_CustomRotation = 0x2Cu;
    static constexpr ::std::size_t kField_CustomScale = 0x3Cu;
    static constexpr ::std::size_t kField_BackboardID = 0x48u;
    static constexpr ::std::size_t kField_Alignment = 0x4Cu;
    static constexpr ::std::size_t kField_Color = 0x50u;
    static constexpr ::std::size_t kField_IfOverrideAlignment = 0x60u;
    static constexpr ::std::size_t kField_IfOverrideType = 0x61u;
    static constexpr ::std::size_t kField_IfOverrideTextColor = 0x62u;
    static constexpr ::std::size_t kField_IfUseBackboard = 0x63u;
    static constexpr ::std::size_t kField_IfUseCustomTransform = 0x64u;
    static constexpr ::std::size_t kField_m_IndexList = 0x68u;
    static constexpr ::std::size_t kField_m_UVRectList = 0x70u;
    static constexpr ::std::size_t kField_m_OffsetScaleList = 0x78u;
    static constexpr ::std::size_t kField_m_IfTransformChanged_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_IfContentChanged_k_u_BackingField = 0x81u;
    static constexpr ::std::size_t kField_m_StripRect_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_PatternCount_k_u_BackingField = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEB5C80u;
    static constexpr ::std::uintptr_t kRva_get_IfTransformChanged = 0xDEB5AF0u;
    static constexpr ::std::uintptr_t kRva_set_IfTransformChanged = 0xDEB5B00u;
    static constexpr ::std::uintptr_t kRva_get_IfContentChanged = 0xDEB5B10u;
    static constexpr ::std::uintptr_t kRva_set_IfContentChanged = 0xDEB5B20u;
    static constexpr ::std::uintptr_t kRva_get_StripRect = 0xDEB5B30u;
    static constexpr ::std::uintptr_t kRva_set_StripRect = 0xDEB5B40u;
    static constexpr ::std::uintptr_t kRva_get_IndexList = 0xDEB3750u;
    static constexpr ::std::uintptr_t kRva_set_IndexList = 0xDEB5B50u;
    static constexpr ::std::uintptr_t kRva_get_UVRectList = 0xDEB3890u;
    static constexpr ::std::uintptr_t kRva_get_OffsetScaleList = 0xDEB37F0u;
    static constexpr ::std::uintptr_t kRva_get_PatternCount = 0xDEB5B60u;
    static constexpr ::std::uintptr_t kRva_set_PatternCount = 0xDEB5B70u;
    static constexpr ::std::uintptr_t kRva_PPGAGOELCBG = 0xDEB5B80u;
    static constexpr ::std::uintptr_t kRva_PCOJIDKOJCO = 0xDEB5C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogEmitterBehavior__DialogData_TypeDefinitionIndex = 74079u;
#pragma pack(push, 1)
class DialogEmitterBehavior__DialogData : public ::Il2CppObject {
public:
    ::RPG::Client::DialogEmitterBehavior__ContentType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ContentText; // 0x18
    ::UnityEngine::Vector3 CustomPos; // 0x20
    ::UnityEngine::Quaternion CustomRotation; // 0x2C
    ::UnityEngine::Vector3 CustomScale; // 0x3C
    ::System::Int32 BackboardID; // 0x48
    ::RPG::Client::DialogEmitterBehavior__AlignmentMode Alignment; // 0x4C
    ::UnityEngine::Color Color; // 0x50
    ::System::Boolean IfOverrideAlignment; // 0x60
    ::System::Boolean IfOverrideType; // 0x61
    ::System::Boolean IfOverrideTextColor; // 0x62
    ::System::Boolean IfUseBackboard; // 0x63
    ::System::Boolean IfUseCustomTransform; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::Il2CppList<::System::Int32>* m_IndexList; // 0x68
    ::Il2CppList<::UnityEngine::Vector4>* m_UVRectList; // 0x70
    ::Il2CppList<::UnityEngine::Vector4>* m_OffsetScaleList; // 0x78
    ::System::Boolean m_IfTransformChanged_k_u_BackingField; // 0x80
    ::System::Boolean m_IfContentChanged_k_u_BackingField; // 0x81
    ::std::uint8_t _pad_0x82[0x2];
    ::UnityEngine::Rect m_StripRect_k_u_BackingField; // 0x84
    ::System::Int32 m_PatternCount_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEB5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfTransformChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfTransformChanged { static constexpr ::std::uintptr_t rva = 0xDEB5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfTransformChanged"; using Fn = Fn_get_IfTransformChanged; };
    ::System::Boolean get_IfTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFTRANSFORMCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFTRANSFORMCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfTransformChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfTransformChanged { static constexpr ::std::uintptr_t rva = 0xDEB5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfTransformChanged"; using Fn = Fn_set_IfTransformChanged; };
    ::System::Void set_IfTransformChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfContentChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfContentChanged { static constexpr ::std::uintptr_t rva = 0xDEB5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfContentChanged"; using Fn = Fn_get_IfContentChanged; };
    ::System::Boolean get_IfContentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFCONTENTCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_IFCONTENTCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfContentChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfContentChanged { static constexpr ::std::uintptr_t rva = 0xDEB5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfContentChanged"; using Fn = Fn_set_IfContentChanged; };
    ::System::Void set_IfContentChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFCONTENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_IFCONTENTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StripRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_StripRect { static constexpr ::std::uintptr_t rva = 0xDEB5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StripRect"; using Fn = Fn_get_StripRect; };
    ::UnityEngine::Rect get_StripRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StripRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_StripRect { static constexpr ::std::uintptr_t rva = 0xDEB5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StripRect"; using Fn = Fn_set_StripRect; };
    ::System::Void set_StripRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IndexList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexList { static constexpr ::std::uintptr_t rva = 0xDEB3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexList"; using Fn = Fn_get_IndexList; };
    ::Il2CppList<::System::Int32>* get_IndexList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_INDEXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_INDEXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IndexList = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_IndexList { static constexpr ::std::uintptr_t rva = 0xDEB5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndexList"; using Fn = Fn_set_IndexList; };
    ::System::Void set_IndexList(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_INDEXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_INDEXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UVRectList = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVRectList { static constexpr ::std::uintptr_t rva = 0xDEB3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVRectList"; using Fn = Fn_get_UVRectList; };
    ::Il2CppList<::UnityEngine::Vector4>* get_UVRectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OffsetScaleList = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetScaleList { static constexpr ::std::uintptr_t rva = 0xDEB37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetScaleList"; using Fn = Fn_get_OffsetScaleList; };
    ::Il2CppList<::UnityEngine::Vector4>* get_OffsetScaleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PatternCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PatternCount { static constexpr ::std::uintptr_t rva = 0xDEB5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PatternCount"; using Fn = Fn_get_PatternCount; };
    ::System::Int32 get_PatternCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PatternCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PatternCount { static constexpr ::std::uintptr_t rva = 0xDEB5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PatternCount"; using Fn = Fn_set_PatternCount; };
    ::System::Void set_PatternCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPGAGOELCBG = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PPGAGOELCBG { static constexpr ::std::uintptr_t rva = 0xDEB5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGAGOELCBG"; using Fn = Fn_PPGAGOELCBG; };
    ::System::Void PPGAGOELCBG(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PPGAGOELCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PPGAGOELCBG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PCOJIDKOJCO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCOJIDKOJCO { static constexpr ::std::uintptr_t rva = 0xDEB5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOJIDKOJCO"; using Fn = Fn_PCOJIDKOJCO; };
    ::System::Void PCOJIDKOJCO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PCOJIDKOJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DIALOGDATA_PCOJIDKOJCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogEmitterBehavior__DialogData) == 0x98, "DialogEmitterBehavior__DialogData size mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, Type) == 0x10, "DialogEmitterBehavior__DialogData.Type offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, ContentText) == 0x18, "DialogEmitterBehavior__DialogData.ContentText offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, CustomPos) == 0x20, "DialogEmitterBehavior__DialogData.CustomPos offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, CustomRotation) == 0x2C, "DialogEmitterBehavior__DialogData.CustomRotation offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, CustomScale) == 0x3C, "DialogEmitterBehavior__DialogData.CustomScale offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, BackboardID) == 0x48, "DialogEmitterBehavior__DialogData.BackboardID offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, Alignment) == 0x4C, "DialogEmitterBehavior__DialogData.Alignment offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, Color) == 0x50, "DialogEmitterBehavior__DialogData.Color offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, IfOverrideAlignment) == 0x60, "DialogEmitterBehavior__DialogData.IfOverrideAlignment offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, IfOverrideType) == 0x61, "DialogEmitterBehavior__DialogData.IfOverrideType offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, IfOverrideTextColor) == 0x62, "DialogEmitterBehavior__DialogData.IfOverrideTextColor offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, IfUseBackboard) == 0x63, "DialogEmitterBehavior__DialogData.IfUseBackboard offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, IfUseCustomTransform) == 0x64, "DialogEmitterBehavior__DialogData.IfUseCustomTransform offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_IndexList) == 0x68, "DialogEmitterBehavior__DialogData.m_IndexList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_UVRectList) == 0x70, "DialogEmitterBehavior__DialogData.m_UVRectList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_OffsetScaleList) == 0x78, "DialogEmitterBehavior__DialogData.m_OffsetScaleList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_IfTransformChanged_k_u_BackingField) == 0x80, "DialogEmitterBehavior__DialogData.m_IfTransformChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_IfContentChanged_k_u_BackingField) == 0x81, "DialogEmitterBehavior__DialogData.m_IfContentChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_StripRect_k_u_BackingField) == 0x84, "DialogEmitterBehavior__DialogData.m_StripRect_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogEmitterBehavior__DialogData, m_PatternCount_k_u_BackingField) == 0x94, "DialogEmitterBehavior__DialogData.m_PatternCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
