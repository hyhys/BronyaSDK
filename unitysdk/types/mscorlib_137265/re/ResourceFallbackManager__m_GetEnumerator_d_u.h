#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27DFD0)
#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E27DFE0)
#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E27DFF0)
#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_GLOBALIZATION_CULTUREINFO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E27E2F0)
#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E27E300)
#define SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E27E350)

namespace System::Resources {
namespace offsets {
struct ResourceFallbackManager__m_GetEnumerator_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 525u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField__currentCulture_5_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField__reachedNeutralResourcesCulture_5_u_2 = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27DFD0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E27DFE0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E27DFF0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current = 0x1E27E2F0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E27E300u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E27E350u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceFallbackManager__m_GetEnumerator_d_u_5_TypeDefinitionIndex = 525u;
#pragma pack(push, 1)
class ResourceFallbackManager__m_GetEnumerator_d_u_5 : public ::Il2CppObject {
public:
    ::System::Resources::ResourceFallbackManager* u_u_4_u_this; // 0x10
    ::System::Globalization::CultureInfo* _currentCulture_5_u_1; // 0x18
    ::System::Globalization::CultureInfo* u_u_2_u_current; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::Boolean _reachedNeutralResourcesCulture_5_u_2; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E27DFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E27DFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E27E2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Globalization.CultureInfo>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current; };
    ::System::Globalization::CultureInfo* System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_GLOBALIZATION_CULTUREINFO_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_GLOBALIZATION_CULTUREINFO_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Globalization::CultureInfo* CallVirtual_System_Collections_Generic_IEnumerator_System_Globalization_CultureInfo_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Globalization::CultureInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E27E300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E27E350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEFALLBACKMANAGER_M_GETENUMERATOR_D_U_5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceFallbackManager__m_GetEnumerator_d_u_5) == 0x30, "ResourceFallbackManager__m_GetEnumerator_d_u_5 size mismatch");
static_assert(offsetof(ResourceFallbackManager__m_GetEnumerator_d_u_5, u_u_4_u_this) == 0x10, "ResourceFallbackManager__m_GetEnumerator_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(ResourceFallbackManager__m_GetEnumerator_d_u_5, _currentCulture_5_u_1) == 0x18, "ResourceFallbackManager__m_GetEnumerator_d_u_5._currentCulture_5_u_1 offset mismatch");
static_assert(offsetof(ResourceFallbackManager__m_GetEnumerator_d_u_5, u_u_2_u_current) == 0x20, "ResourceFallbackManager__m_GetEnumerator_d_u_5.u_u_2_u_current offset mismatch");
static_assert(offsetof(ResourceFallbackManager__m_GetEnumerator_d_u_5, u_u_1_u_state) == 0x28, "ResourceFallbackManager__m_GetEnumerator_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(ResourceFallbackManager__m_GetEnumerator_d_u_5, _reachedNeutralResourcesCulture_5_u_2) == 0x2C, "ResourceFallbackManager__m_GetEnumerator_d_u_5._reachedNeutralResourcesCulture_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
