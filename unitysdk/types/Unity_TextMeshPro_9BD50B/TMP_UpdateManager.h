#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_UPDATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x214F5360)
#define TMPRO_TMP_UPDATEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214F62D0)
#define TMPRO_TMP_UPDATEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x214F52A0)
#define TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x214D3780)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x214F5530)
#define TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F5630)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F5680)
#define TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F5780)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F57D0)
#define TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET UNITYSDK_OFFSET(0x214F58D0)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET UNITYSDK_OFFSET(0x214F5920)
#define TMPRO_TMP_UPDATEMANAGER_ONCAMERAPRECULL_OFFSET UNITYSDK_OFFSET(0x214F5A20)
#define TMPRO_TMP_UPDATEMANAGER_DOREBUILDS_OFFSET UNITYSDK_OFFSET(0x214F5A30)
#define TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x214D36B0)
#define TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTELEMENTFORREBUILD_OFFSET UNITYSDK_OFFSET(0x214F5FD0)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET UNITYSDK_OFFSET(0x214F61B0)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET UNITYSDK_OFFSET(0x214F6240)
#define TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTOBJECTFORUPDATE_OFFSET UNITYSDK_OFFSET(0x214F5F40)

namespace TMPro {
namespace offsets {
struct TMP_UpdateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46576u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CullingUpdateQueue = 0x10u;
    static constexpr ::std::size_t kField_m_CullingUpdateLookup = 0x18u;
    static constexpr ::std::size_t kField_m_LayoutRebuildQueue = 0x20u;
    static constexpr ::std::size_t kField_m_LayoutQueueLookup = 0x28u;
    static constexpr ::std::size_t kField_m_GraphicRebuildQueue = 0x30u;
    static constexpr ::std::size_t kField_m_InternalUpdateQueue = 0x38u;
    static constexpr ::std::size_t kField_m_InternalUpdateLookup = 0x40u;
    static constexpr ::std::size_t kField_m_GraphicQueueLookup = 0x48u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x4E400u;
    static constexpr ::std::uint32_t kStatic_k_UnregisterTextObjectForUpdateMarker = 0x11990u;
    static constexpr ::std::uint32_t kStatic_k_UnregisterTextElementForGraphicRebuildMarker = 0x11998u;
    static constexpr ::std::uint32_t kStatic_k_RegisterTextElementForCullingUpdateMarker = 0x119A0u;
    static constexpr ::std::uint32_t kStatic_k_RegisterTextObjectForUpdateMarker = 0x119A8u;
    static constexpr ::std::uint32_t kStatic_k_RegisterTextElementForGraphicRebuildMarker = 0x119B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214F5360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214F62D0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x214F52A0u;
    static constexpr ::std::uintptr_t kRva_RegisterTextObjectForUpdate = 0x214D3780u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterTextObjectForUpdate = 0x214F5530u;
    static constexpr ::std::uintptr_t kRva_RegisterTextElementForLayoutRebuild = 0x214F5630u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterTextElementForLayoutRebuild = 0x214F5680u;
    static constexpr ::std::uintptr_t kRva_RegisterTextElementForGraphicRebuild = 0x214F5780u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterTextElementForGraphicRebuild = 0x214F57D0u;
    static constexpr ::std::uintptr_t kRva_RegisterTextElementForCullingUpdate = 0x214F58D0u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterTextElementForCullingUpdate = 0x214F5920u;
    static constexpr ::std::uintptr_t kRva_OnCameraPreCull = 0x214F5A20u;
    static constexpr ::std::uintptr_t kRva_DoRebuilds = 0x214F5A30u;
    static constexpr ::std::uintptr_t kRva_UnRegisterTextObjectForUpdate = 0x214D36B0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterTextElementForRebuild = 0x214F5FD0u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterTextElementForGraphicRebuild = 0x214F61B0u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterTextElementForLayoutRebuild = 0x214F6240u;
    static constexpr ::std::uintptr_t kRva_InternalUnRegisterTextObjectForUpdate = 0x214F5F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_UpdateManager_TypeDefinitionIndex = 46576u;
#pragma pack(push, 1)
class TMP_UpdateManager : public ::Il2CppObject {
public:
    ::Il2CppList<::TMPro::TMP_Text*>* m_CullingUpdateQueue; // 0x10
    ::Il2CppObject* m_CullingUpdateLookup; // 0x18
    ::Il2CppList<::TMPro::TMP_Text*>* m_LayoutRebuildQueue; // 0x20
    ::Il2CppObject* m_LayoutQueueLookup; // 0x28
    ::Il2CppList<::TMPro::TMP_Text*>* m_GraphicRebuildQueue; // 0x30
    ::Il2CppList<::TMPro::TMP_Text*>* m_InternalUpdateQueue; // 0x38
    ::Il2CppObject* m_InternalUpdateLookup; // 0x40
    ::Il2CppObject* m_GraphicQueueLookup; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_UpdateManager** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::TMPro::TMP_UpdateManager**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x4E400u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UnregisterTextObjectForUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x11990u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UnregisterTextElementForGraphicRebuildMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x11998u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_RegisterTextElementForCullingUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x119A0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_RegisterTextObjectForUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x119A8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_RegisterTextElementForGraphicRebuildMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_UpdateManager_TypeDefinitionIndex, 0x119B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214F5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214F62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_instance = ::TMPro::TMP_UpdateManager* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x214F52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::TMPro::TMP_UpdateManager* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_UpdateManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterTextObjectForUpdate = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_RegisterTextObjectForUpdate { static constexpr ::std::uintptr_t rva = 0x214D3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTextObjectForUpdate"; using Fn = Fn_RegisterTextObjectForUpdate; };
    static ::System::Void RegisterTextObjectForUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTOBJECTFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTOBJECTFORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterTextObjectForUpdate = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalRegisterTextObjectForUpdate { static constexpr ::std::uintptr_t rva = 0x214F5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterTextObjectForUpdate"; using Fn = Fn_InternalRegisterTextObjectForUpdate; };
    ::System::Void InternalRegisterTextObjectForUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTOBJECTFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTOBJECTFORUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTextElementForLayoutRebuild = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_RegisterTextElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTextElementForLayoutRebuild"; using Fn = Fn_RegisterTextElementForLayoutRebuild; };
    static ::System::Void RegisterTextElementForLayoutRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterTextElementForLayoutRebuild = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalRegisterTextElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterTextElementForLayoutRebuild"; using Fn = Fn_InternalRegisterTextElementForLayoutRebuild; };
    ::System::Void InternalRegisterTextElementForLayoutRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTextElementForGraphicRebuild = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_RegisterTextElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTextElementForGraphicRebuild"; using Fn = Fn_RegisterTextElementForGraphicRebuild; };
    static ::System::Void RegisterTextElementForGraphicRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterTextElementForGraphicRebuild = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalRegisterTextElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterTextElementForGraphicRebuild"; using Fn = Fn_InternalRegisterTextElementForGraphicRebuild; };
    ::System::Void InternalRegisterTextElementForGraphicRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTextElementForCullingUpdate = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_RegisterTextElementForCullingUpdate { static constexpr ::std::uintptr_t rva = 0x214F58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTextElementForCullingUpdate"; using Fn = Fn_RegisterTextElementForCullingUpdate; };
    static ::System::Void RegisterTextElementForCullingUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_REGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegisterTextElementForCullingUpdate = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalRegisterTextElementForCullingUpdate { static constexpr ::std::uintptr_t rva = 0x214F5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterTextElementForCullingUpdate"; using Fn = Fn_InternalRegisterTextElementForCullingUpdate; };
    ::System::Void InternalRegisterTextElementForCullingUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALREGISTERTEXTELEMENTFORCULLINGUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCameraPreCull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCameraPreCull { static constexpr ::std::uintptr_t rva = 0x214F5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCameraPreCull"; using Fn = Fn_OnCameraPreCull; };
    ::System::Void OnCameraPreCull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_ONCAMERAPRECULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_ONCAMERAPRECULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoRebuilds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoRebuilds { static constexpr ::std::uintptr_t rva = 0x214F5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRebuilds"; using Fn = Fn_DoRebuilds; };
    ::System::Void DoRebuilds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_DOREBUILDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_DOREBUILDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterTextObjectForUpdate = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_UnRegisterTextObjectForUpdate { static constexpr ::std::uintptr_t rva = 0x214D36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterTextObjectForUpdate"; using Fn = Fn_UnRegisterTextObjectForUpdate; };
    static ::System::Void UnRegisterTextObjectForUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTOBJECTFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTOBJECTFORUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnRegisterTextElementForRebuild = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_UnRegisterTextElementForRebuild { static constexpr ::std::uintptr_t rva = 0x214F5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterTextElementForRebuild"; using Fn = Fn_UnRegisterTextElementForRebuild; };
    static ::System::Void UnRegisterTextElementForRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTELEMENTFORREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_UNREGISTERTEXTELEMENTFORREBUILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterTextElementForGraphicRebuild = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterTextElementForGraphicRebuild { static constexpr ::std::uintptr_t rva = 0x214F61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterTextElementForGraphicRebuild"; using Fn = Fn_InternalUnRegisterTextElementForGraphicRebuild; };
    ::System::Void InternalUnRegisterTextElementForGraphicRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORGRAPHICREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterTextElementForLayoutRebuild = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterTextElementForLayoutRebuild { static constexpr ::std::uintptr_t rva = 0x214F6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterTextElementForLayoutRebuild"; using Fn = Fn_InternalUnRegisterTextElementForLayoutRebuild; };
    ::System::Void InternalUnRegisterTextElementForLayoutRebuild(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTELEMENTFORLAYOUTREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUnRegisterTextObjectForUpdate = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_InternalUnRegisterTextObjectForUpdate { static constexpr ::std::uintptr_t rva = 0x214F5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalUnRegisterTextObjectForUpdate"; using Fn = Fn_InternalUnRegisterTextObjectForUpdate; };
    ::System::Void InternalUnRegisterTextObjectForUpdate(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTOBJECTFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_UPDATEMANAGER_INTERNALUNREGISTERTEXTOBJECTFORUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_UpdateManager) == 0x50, "TMP_UpdateManager size mismatch");
static_assert(offsetof(TMP_UpdateManager, m_CullingUpdateQueue) == 0x10, "TMP_UpdateManager.m_CullingUpdateQueue offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_CullingUpdateLookup) == 0x18, "TMP_UpdateManager.m_CullingUpdateLookup offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_LayoutRebuildQueue) == 0x20, "TMP_UpdateManager.m_LayoutRebuildQueue offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_LayoutQueueLookup) == 0x28, "TMP_UpdateManager.m_LayoutQueueLookup offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_GraphicRebuildQueue) == 0x30, "TMP_UpdateManager.m_GraphicRebuildQueue offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_InternalUpdateQueue) == 0x38, "TMP_UpdateManager.m_InternalUpdateQueue offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_InternalUpdateLookup) == 0x40, "TMP_UpdateManager.m_InternalUpdateLookup offset mismatch");
static_assert(offsetof(TMP_UpdateManager, m_GraphicQueueLookup) == 0x48, "TMP_UpdateManager.m_GraphicQueueLookup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
