#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x16371B60)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x16371B10)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16371B70)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16372090)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16372540)

namespace XLua::CSObjectWrap {
namespace offsets {
struct SystemCollectionsIEnumeratorBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16371B60u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x16371B10u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_MoveNext = 0x16371B70u;
    static constexpr int kSlot_System_Collections_IEnumerator_MoveNext = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x16372090u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x16372540u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemCollectionsIEnumeratorBridge_TypeDefinitionIndex = 53793u;
#pragma pack(push, 1)
class SystemCollectionsIEnumeratorBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16371B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x16371B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_System_Collections_IEnumerator_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_MoveNext { static constexpr ::std::uintptr_t rva = 0x16371B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.MoveNext"; using Fn = Fn_System_Collections_IEnumerator_MoveNext; };
    ::System::Boolean System_Collections_IEnumerator_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEnumerator_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x16372090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x16372540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSIENUMERATORBRIDGE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemCollectionsIEnumeratorBridge) == 0x20, "SystemCollectionsIEnumeratorBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
