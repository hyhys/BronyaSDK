#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F5390)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE8F5810)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE8F5950)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xE8F5850)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE8F5DA0)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE8F5DB0)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE8F5E00)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74110u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__basePaths_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField__sliderTemplates_5_u_4 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::size_t kField__j_5_u_5 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F5390u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE8F5810u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE8F5950u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xE8F5850u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_String_u_get_Current = 0xE8F5DA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_String_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE8F5DB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE8F5E00u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19_TypeDefinitionIndex = 74110u;
#pragma pack(push, 1)
class LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19 : public ::Il2CppObject {
public:
    ::Il2CppObject* _basePaths_5_u_2; // 0x10
    ::System::String* u_u_2_u_current; // 0x18
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__SliderTemplate>* _sliderTemplates_5_u_4; // 0x20
    ::RPG::Client::LoopGenerateMonoPlugin* u_u_4_u_this; // 0x28
    ::System::Int32 _i_5_u_3; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
    ::System::Int32 _j_5_u_5; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE8F5810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE8F5950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xE8F5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_String_u_get_Current = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_String_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE8F5DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.String>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_String_u_get_Current; };
    ::System::String* System_Collections_Generic_IEnumerator_System_String_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Collections_Generic_IEnumerator_System_String_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE8F5DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE8F5E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_M_COLLECTALLREFASSETPATH_D_U_19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19) == 0x40, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19 size mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, _basePaths_5_u_2) == 0x10, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19._basePaths_5_u_2 offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, u_u_2_u_current) == 0x18, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19.u_u_2_u_current offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, _sliderTemplates_5_u_4) == 0x20, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19._sliderTemplates_5_u_4 offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, u_u_4_u_this) == 0x28, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, _i_5_u_3) == 0x30, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19._i_5_u_3 offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, u_u_1_u_state) == 0x34, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19.u_u_1_u_state offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19, _j_5_u_5) == 0x38, "LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19._j_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
