#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/in/IniFile__SectionItem__SectionItemType.h"

#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_CTOR_OFFSET UNITYSDK_OFFSET(0x21570E80)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21571390)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x215713D0)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x215713B0)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x215713C0)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21571810)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21571820)
#define INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21571870)

namespace IniParserEx {
namespace offsets {
struct IniFile__SectionItem__m_GetEnumerator_d_u_28_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3938u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_s_u_1 = 0x28u;
    static constexpr ::std::size_t kField_u_u_s_u_2 = 0x30u;
    static constexpr ::std::size_t kField__sectionItem_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_s_u_4 = 0x50u;
    static constexpr ::std::size_t kField__value_5_u_5 = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21570E80u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21571390u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x215713D0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x215713B0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x215713C0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current = 0x21571810u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x21571820u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21571870u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFile__SectionItem__m_GetEnumerator_d_u_28_TypeDefinitionIndex = 3938u;
#pragma pack(push, 1)
class IniFile__SectionItem__m_GetEnumerator_d_u_28 : public ::Il2CppObject {
public:
    ::System::Int32 u_u_1_u_state; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::IniParserEx::IniFile__SectionItem* u_u_2_u_current; // 0x18
    ::IniParserEx::IniFile__SectionItem* u_u_4_u_this; // 0x20
    ::IniParserEx::IniFile__SectionItem__SectionItemType u_u_s_u_1; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::std::uint8_t u_u_s_u_2[0x18]; // 0x30 (opaque: System.Collections.Generic.List<IniParserEx.IniFile+SectionItem>)
    ::IniParserEx::IniFile__SectionItem* _sectionItem_5_u_3; // 0x48
    ::std::uint8_t u_u_s_u_4[0x18]; // 0x50 (opaque: System.Collections.Generic.Dictionary<System.String, IniParserEx.IniFile+SectionItem>)
    ::IniParserEx::IniFile__SectionItem* _value_5_u_5; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21570E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21571390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x215713D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x215713B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x215713C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current = ::IniParserEx::IniFile__SectionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current { static constexpr ::std::uintptr_t rva = 0x21571810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<IniParserEx.IniFile.SectionItem>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current; };
    ::IniParserEx::IniFile__SectionItem* System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IniParserEx::IniFile__SectionItem* CallVirtual_System_Collections_Generic_IEnumerator_IniParserEx_IniFile_SectionItem_u_get_Current() {
        return ::unitysdk::invoke_virtual<::IniParserEx::IniFile__SectionItem*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x21571820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21571870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_M_GETENUMERATOR_D_U_28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFile__SectionItem__m_GetEnumerator_d_u_28) == 0x70, "IniFile__SectionItem__m_GetEnumerator_d_u_28 size mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_1_u_state) == 0x10, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_1_u_state offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_2_u_current) == 0x18, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_2_u_current offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_4_u_this) == 0x20, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_4_u_this offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_s_u_1) == 0x28, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_s_u_1 offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_s_u_2) == 0x30, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_s_u_2 offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, _sectionItem_5_u_3) == 0x48, "IniFile__SectionItem__m_GetEnumerator_d_u_28._sectionItem_5_u_3 offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, u_u_s_u_4) == 0x50, "IniFile__SectionItem__m_GetEnumerator_d_u_28.u_u_s_u_4 offset mismatch");
static_assert(offsetof(IniFile__SectionItem__m_GetEnumerator_d_u_28, _value_5_u_5) == 0x68, "IniFile__SectionItem__m_GetEnumerator_d_u_28._value_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
