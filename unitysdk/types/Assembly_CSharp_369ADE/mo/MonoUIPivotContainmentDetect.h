#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC84E00)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xEC846D0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0xEC84710)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_AREA_OFFSET UNITYSDK_OFFSET(0xEC84810)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_AREA_OFFSET UNITYSDK_OFFSET(0xEC84850)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_ISCONTAINED_OFFSET UNITYSDK_OFFSET(0xEC848A0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_ISCONTAINED_OFFSET UNITYSDK_OFFSET(0xEC848E0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_ADD_ONISCONTAINEDCHANGED_OFFSET UNITYSDK_OFFSET(0xEC84950)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_REMOVE_ONISCONTAINEDCHANGED_OFFSET UNITYSDK_OFFSET(0xEC849B0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC84A10)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_FORCEIMMEDIATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC84A60)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SUBSCRIBEISCONTAINEDCHANGED_OFFSET UNITYSDK_OFFSET(0xEC84AB0)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATEISCONTAINED_OFFSET UNITYSDK_OFFSET(0xEC84760)
#define RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CHECKISCONTAINED_OFFSET UNITYSDK_OFFSET(0xEC84BE0)

namespace RPG::Client {
namespace offsets {
struct MonoUIPivotContainmentDetect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75909u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pivot = 0x18u;
    static constexpr ::std::size_t kField_m_Area = 0x20u;
    static constexpr ::std::size_t kField_m_IsContained = 0x28u;
    static constexpr ::std::size_t kField_OnIsContainedChanged = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC84E00u;
    static constexpr ::std::uintptr_t kRva_get_Pivot = 0xEC846D0u;
    static constexpr ::std::uintptr_t kRva_set_Pivot = 0xEC84710u;
    static constexpr ::std::uintptr_t kRva_get_Area = 0xEC84810u;
    static constexpr ::std::uintptr_t kRva_set_Area = 0xEC84850u;
    static constexpr ::std::uintptr_t kRva_get_IsContained = 0xEC848A0u;
    static constexpr ::std::uintptr_t kRva_set_IsContained = 0xEC848E0u;
    static constexpr ::std::uintptr_t kRva_add_OnIsContainedChanged = 0xEC84950u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsContainedChanged = 0xEC849B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC84A10u;
    static constexpr ::std::uintptr_t kRva_ForceImmediateUpdate = 0xEC84A60u;
    static constexpr ::std::uintptr_t kRva_SubscribeIsContainedChanged = 0xEC84AB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIsContained = 0xEC84760u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsContained = 0xEC84BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIPivotContainmentDetect_TypeDefinitionIndex = 75909u;
#pragma pack(push, 1)
class MonoUIPivotContainmentDetect : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::MonoUIPivotContainmentDetect__u_u_c_u_DisplayClass17_0;
    ::UnityEngine::RectTransform* m_Pivot; // 0x18
    ::UnityEngine::RectTransform* m_Area; // 0x20
    ::System::Boolean m_IsContained; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::Action* OnIsContainedChanged; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC84E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pivot = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pivot { static constexpr ::std::uintptr_t rva = 0xEC846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pivot"; using Fn = Fn_get_Pivot; };
    ::UnityEngine::RectTransform* get_Pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_PIVOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pivot = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_Pivot { static constexpr ::std::uintptr_t rva = 0xEC84710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pivot"; using Fn = Fn_set_Pivot; };
    ::System::Void set_Pivot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_PIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_PIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Area = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Area { static constexpr ::std::uintptr_t rva = 0xEC84810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Area"; using Fn = Fn_get_Area; };
    ::UnityEngine::RectTransform* get_Area(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_AREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_AREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Area = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_Area { static constexpr ::std::uintptr_t rva = 0xEC84850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Area"; using Fn = Fn_set_Area; };
    ::System::Void set_Area(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsContained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContained { static constexpr ::std::uintptr_t rva = 0xEC848A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsContained"; using Fn = Fn_get_IsContained; };
    ::System::Boolean get_IsContained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_ISCONTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_GET_ISCONTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsContained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsContained { static constexpr ::std::uintptr_t rva = 0xEC848E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsContained"; using Fn = Fn_set_IsContained; };
    ::System::Void set_IsContained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_ISCONTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SET_ISCONTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsContainedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsContainedChanged { static constexpr ::std::uintptr_t rva = 0xEC84950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsContainedChanged"; using Fn = Fn_add_OnIsContainedChanged; };
    ::System::Void add_OnIsContainedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_ADD_ONISCONTAINEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_ADD_ONISCONTAINEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsContainedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsContainedChanged { static constexpr ::std::uintptr_t rva = 0xEC849B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsContainedChanged"; using Fn = Fn_remove_OnIsContainedChanged; };
    ::System::Void remove_OnIsContainedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_REMOVE_ONISCONTAINEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_REMOVE_ONISCONTAINEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC84A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceImmediateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceImmediateUpdate { static constexpr ::std::uintptr_t rva = 0xEC84A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceImmediateUpdate"; using Fn = Fn_ForceImmediateUpdate; };
    ::System::Void ForceImmediateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_FORCEIMMEDIATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_FORCEIMMEDIATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubscribeIsContainedChanged = ::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SubscribeIsContainedChanged { static constexpr ::std::uintptr_t rva = 0xEC84AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubscribeIsContainedChanged"; using Fn = Fn_SubscribeIsContainedChanged; };
    ::System::Action* SubscribeIsContainedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SUBSCRIBEISCONTAINEDCHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_SUBSCRIBEISCONTAINEDCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateIsContained = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateIsContained { static constexpr ::std::uintptr_t rva = 0xEC84760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIsContained"; using Fn = Fn_m_UpdateIsContained; };
    ::System::Void m_UpdateIsContained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATEISCONTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_UPDATEISCONTAINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsContained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsContained { static constexpr ::std::uintptr_t rva = 0xEC84BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsContained"; using Fn = Fn_m_CheckIsContained; };
    ::System::Boolean m_CheckIsContained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CHECKISCONTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPIVOTCONTAINMENTDETECT_CHECKISCONTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIPivotContainmentDetect) == 0x38, "MonoUIPivotContainmentDetect size mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect, m_Pivot) == 0x18, "MonoUIPivotContainmentDetect.m_Pivot offset mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect, m_Area) == 0x20, "MonoUIPivotContainmentDetect.m_Area offset mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect, m_IsContained) == 0x28, "MonoUIPivotContainmentDetect.m_IsContained offset mismatch");
static_assert(offsetof(MonoUIPivotContainmentDetect, OnIsContainedChanged) == 0x30, "MonoUIPivotContainmentDetect.OnIsContainedChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
