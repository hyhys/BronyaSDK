#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOESCALATORCONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2D630)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xEC2C970)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xEC2C980)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_GET_ITEMSORTLENGTH_OFFSET UNITYSDK_OFFSET(0xEC2C990)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_SET_ITEMSORTLENGTH_OFFSET UNITYSDK_OFFSET(0xEC2C9A0)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_GET_INSTANCEMATRICES_OFFSET UNITYSDK_OFFSET(0xEC2C9B0)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_REMOVEALLITEM_OFFSET UNITYSDK_OFFSET(0xEC2C9C0)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMS_OFFSET UNITYSDK_OFFSET(0xEC2CAD0)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC2D140)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0xEC2D500)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xEC2CB40)
#define RPG_CLIENT_MONOESCALATORCONFIGURE_IKLFLLHAODA_OFFSET UNITYSDK_OFFSET(0xEC2CA10)

namespace RPG::Client {
namespace offsets {
struct MonoEscalatorConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71739u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x18u;
    static constexpr ::std::size_t kField_itemLength = 0x20u;
    static constexpr ::std::size_t kField_Points = 0x28u;
    static constexpr ::std::size_t kField_m_Distance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ItemSortLength_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_Items = 0x38u;
    static constexpr ::std::size_t kField_PointPositions = 0x40u;
    static constexpr ::std::size_t kField_PointDistances = 0x48u;
    static constexpr ::std::size_t kField_GDJKHEEEPJM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2D630u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xEC2C970u;
    static constexpr ::std::uintptr_t kRva_set_Distance = 0xEC2C980u;
    static constexpr ::std::uintptr_t kRva_get_ItemSortLength = 0xEC2C990u;
    static constexpr ::std::uintptr_t kRva_set_ItemSortLength = 0xEC2C9A0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceMatrices = 0xEC2C9B0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllItem = 0xEC2C9C0u;
    static constexpr ::std::uintptr_t kRva_RefreshItems = 0xEC2CAD0u;
    static constexpr ::std::uintptr_t kRva_RefreshItemTransform = 0xEC2D140u;
    static constexpr ::std::uintptr_t kRva_EvaluatePosition = 0xEC2D500u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xEC2CB40u;
    static constexpr ::std::uintptr_t kRva_IKLFLLHAODA = 0xEC2CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEscalatorConfigure_TypeDefinitionIndex = 71739u;
#pragma pack(push, 1)
class MonoEscalatorConfigure : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonoEscalatorItem* item; // 0x18
    ::System::Single itemLength; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::Transform*>* Points; // 0x28
    ::System::Single m_Distance_k_u_BackingField; // 0x30
    ::System::Single m_ItemSortLength_k_u_BackingField; // 0x34
    ::Il2CppArray<::RPG::Client::MonoEscalatorItem*>* Items; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* PointPositions; // 0x40
    ::Il2CppArray<::System::Single>* PointDistances; // 0x48
    ::Il2CppList<::UnityEngine::Matrix4x4>* GDJKHEEEPJM; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xEC2C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Distance { static constexpr ::std::uintptr_t rva = 0xEC2C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distance"; using Fn = Fn_set_Distance; };
    ::System::Void set_Distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSortLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSortLength { static constexpr ::std::uintptr_t rva = 0xEC2C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSortLength"; using Fn = Fn_get_ItemSortLength; };
    ::System::Single get_ItemSortLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_GET_ITEMSORTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_GET_ITEMSORTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSortLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemSortLength { static constexpr ::std::uintptr_t rva = 0xEC2C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSortLength"; using Fn = Fn_set_ItemSortLength; };
    ::System::Void set_ItemSortLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_SET_ITEMSORTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_SET_ITEMSORTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceMatrices = ::Il2CppList<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceMatrices { static constexpr ::std::uintptr_t rva = 0xEC2C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceMatrices"; using Fn = Fn_get_InstanceMatrices; };
    ::Il2CppList<::UnityEngine::Matrix4x4>* get_InstanceMatrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_GET_INSTANCEMATRICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Matrix4x4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_GET_INSTANCEMATRICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAllItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllItem { static constexpr ::std::uintptr_t rva = 0xEC2C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllItem"; using Fn = Fn_RemoveAllItem; };
    ::System::Void RemoveAllItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_REMOVEALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_REMOVEALLITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshItems = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_RefreshItems { static constexpr ::std::uintptr_t rva = 0xEC2CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItems"; using Fn = Fn_RefreshItems; };
    ::System::Void RefreshItems(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemTransform = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RefreshItemTransform { static constexpr ::std::uintptr_t rva = 0xEC2D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemTransform"; using Fn = Fn_RefreshItemTransform; };
    ::System::Void RefreshItemTransform(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_REFRESHITEMTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluatePosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluatePosition { static constexpr ::std::uintptr_t rva = 0xEC2D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluatePosition"; using Fn = Fn_EvaluatePosition; };
    ::UnityEngine::Vector3 EvaluatePosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_EVALUATEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_EVALUATEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xEC2CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKLFLLHAODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKLFLLHAODA { static constexpr ::std::uintptr_t rva = 0xEC2CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLFLLHAODA"; using Fn = Fn_IKLFLLHAODA; };
    ::System::Void IKLFLLHAODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORCONFIGURE_IKLFLLHAODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORCONFIGURE_IKLFLLHAODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEscalatorConfigure) == 0x58, "MonoEscalatorConfigure size mismatch");
static_assert(offsetof(MonoEscalatorConfigure, item) == 0x18, "MonoEscalatorConfigure.item offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, itemLength) == 0x20, "MonoEscalatorConfigure.itemLength offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, Points) == 0x28, "MonoEscalatorConfigure.Points offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, m_Distance_k_u_BackingField) == 0x30, "MonoEscalatorConfigure.m_Distance_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, m_ItemSortLength_k_u_BackingField) == 0x34, "MonoEscalatorConfigure.m_ItemSortLength_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, Items) == 0x38, "MonoEscalatorConfigure.Items offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, PointPositions) == 0x40, "MonoEscalatorConfigure.PointPositions offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, PointDistances) == 0x48, "MonoEscalatorConfigure.PointDistances offset mismatch");
static_assert(offsetof(MonoEscalatorConfigure, GDJKHEEEPJM) == 0x50, "MonoEscalatorConfigure.GDJKHEEEPJM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
