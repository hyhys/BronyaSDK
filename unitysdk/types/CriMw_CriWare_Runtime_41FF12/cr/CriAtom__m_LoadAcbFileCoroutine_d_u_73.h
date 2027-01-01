#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_CTOR_OFFSET UNITYSDK_OFFSET(0x17E09D70)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E0ADA0)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17E0AEC0)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x17E0AE40)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E0B5E0)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17E0B5F0)
#define CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E0B640)

namespace CriWare {
namespace offsets {
struct CriAtom__m_LoadAcbFileCoroutine_d_u_73_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41544u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__asyncLoader_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_cueSheet = 0x20u;
    static constexpr ::std::size_t kField_acbPath = 0x28u;
    static constexpr ::std::size_t kField_awbPath = 0x30u;
    static constexpr ::std::size_t kField_binder = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField_loadAwbOnMemory = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E09D70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x17E0ADA0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x17E0AEC0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x17E0AE40u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x17E0B5E0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x17E0B5F0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x17E0B640u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtom__m_LoadAcbFileCoroutine_d_u_73_TypeDefinitionIndex = 41544u;
#pragma pack(push, 1)
class CriAtom__m_LoadAcbFileCoroutine_d_u_73 : public ::Il2CppObject {
public:
    ::CriWare::CriAtomExAcbLoader* _asyncLoader_5_u_2; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::CriWare::CriAtomCueSheet* cueSheet; // 0x20
    ::System::String* acbPath; // 0x28
    ::System::String* awbPath; // 0x30
    ::CriWare::CriFsBinder* binder; // 0x38
    ::CriWare::CriAtom* u_u_4_u_this; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Boolean loadAwbOnMemory; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E09D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x17E0ADA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x17E0AEC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x17E0AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x17E0B5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x17E0B5F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x17E0B640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_M_LOADACBFILECOROUTINE_D_U_73_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtom__m_LoadAcbFileCoroutine_d_u_73) == 0x50, "CriAtom__m_LoadAcbFileCoroutine_d_u_73 size mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, _asyncLoader_5_u_2) == 0x10, "CriAtom__m_LoadAcbFileCoroutine_d_u_73._asyncLoader_5_u_2 offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, u_u_2_u_current) == 0x18, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.u_u_2_u_current offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, cueSheet) == 0x20, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.cueSheet offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, acbPath) == 0x28, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.acbPath offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, awbPath) == 0x30, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.awbPath offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, binder) == 0x38, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.binder offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, u_u_4_u_this) == 0x40, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.u_u_4_u_this offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, u_u_1_u_state) == 0x48, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.u_u_1_u_state offset mismatch");
static_assert(offsetof(CriAtom__m_LoadAcbFileCoroutine_d_u_73, loadAwbOnMemory) == 0x4C, "CriAtom__m_LoadAcbFileCoroutine_d_u_73.loadAwbOnMemory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
