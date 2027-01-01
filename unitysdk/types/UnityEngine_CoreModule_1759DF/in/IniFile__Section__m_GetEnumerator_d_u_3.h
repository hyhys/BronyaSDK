#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_CTOR_OFFSET UNITYSDK_OFFSET(0x21570600)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21570680)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x215706A0)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x21570690)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21570810)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x21570820)
#define INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21570870)

namespace IniParserEx {
namespace offsets {
struct IniFile__Section__m_GetEnumerator_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3933u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_s_u_1 = 0x30u;
    static constexpr ::std::size_t kField__keyValuePair_5_u_2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21570600u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21570680u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x215706A0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x21570690u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3 = 0x21570810u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3 = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x21570820u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x21570870u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFile__Section__m_GetEnumerator_d_u_3_TypeDefinitionIndex = 3933u;
#pragma pack(push, 1)
class IniFile__Section__m_GetEnumerator_d_u_3 : public ::Il2CppObject {
public:
    ::System::Int32 u_u_1_u_state; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::std::uint8_t u_u_2_u_current[0x10]; // 0x18 (opaque: System.Collections.Generic.KeyValuePair<System.String, IniParserEx.IniFile+SectionItem>)
    ::IniParserEx::IniFile__Section* u_u_4_u_this; // 0x28
    ::std::uint8_t u_u_s_u_1[0x28]; // 0x30 (opaque: System.Collections.Generic.Dictionary<System.String, IniParserEx.IniFile+SectionItem>)
    ::std::uint8_t _keyValuePair_5_u_2[0x10]; // 0x58 (opaque: System.Collections.Generic.KeyValuePair<System.String, IniParserEx.IniFile+SectionItem>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21570600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21570680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x215706A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x21570690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3 { static constexpr ::std::uintptr_t rva = 0x21570810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Collections.Generic.KeyValuePair<System.String,IniParserEx.IniFile.SectionItem>>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_INIPARSEREX_INIFILE_SECTIONITEM_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_IniPars_693708C3() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x21570820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x21570870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTION_M_GETENUMERATOR_D_U_3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFile__Section__m_GetEnumerator_d_u_3) == 0x68, "IniFile__Section__m_GetEnumerator_d_u_3 size mismatch");
static_assert(offsetof(IniFile__Section__m_GetEnumerator_d_u_3, u_u_1_u_state) == 0x10, "IniFile__Section__m_GetEnumerator_d_u_3.u_u_1_u_state offset mismatch");
static_assert(offsetof(IniFile__Section__m_GetEnumerator_d_u_3, u_u_2_u_current) == 0x18, "IniFile__Section__m_GetEnumerator_d_u_3.u_u_2_u_current offset mismatch");
static_assert(offsetof(IniFile__Section__m_GetEnumerator_d_u_3, u_u_4_u_this) == 0x28, "IniFile__Section__m_GetEnumerator_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(IniFile__Section__m_GetEnumerator_d_u_3, u_u_s_u_1) == 0x30, "IniFile__Section__m_GetEnumerator_d_u_3.u_u_s_u_1 offset mismatch");
static_assert(offsetof(IniFile__Section__m_GetEnumerator_d_u_3, _keyValuePair_5_u_2) == 0x58, "IniFile__Section__m_GetEnumerator_d_u_3._keyValuePair_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
