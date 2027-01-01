#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1636CA10)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x1636C9C0)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1636CA20)
#define XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1636CF60)

namespace XLua::CSObjectWrap {
namespace offsets {
struct SystemCollectionsGenericIEnumerable_1_SystemUInt32_Bridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53791u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1636CA10u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x1636C9C0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator = 0x1636CA20u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1636CF60u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemCollectionsGenericIEnumerable_1_SystemUInt32_Bridge_TypeDefinitionIndex = 53791u;
#pragma pack(push, 1)
class SystemCollectionsGenericIEnumerable_1_SystemUInt32_Bridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1636CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x1636C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1636CA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.UInt32>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_UInt32_u_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1636CF60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_SYSTEMCOLLECTIONSGENERICIENUMERABLE_1_SYSTEMUINT32_BRIDGE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemCollectionsGenericIEnumerable_1_SystemUInt32_Bridge) == 0x20, "SystemCollectionsGenericIEnumerable_1_SystemUInt32_Bridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
