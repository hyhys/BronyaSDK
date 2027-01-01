#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_DELEGATEBRIDGEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1665D010)
#define XLUA_DELEGATEBRIDGEBASE_TRYGETDELEGATE_OFFSET UNITYSDK_OFFSET(0x1665D340)
#define XLUA_DELEGATEBRIDGEBASE_ADDDELEGATE_OFFSET UNITYSDK_OFFSET(0x1665D3F0)
#define XLUA_DELEGATEBRIDGEBASE_GETDELEGATEBYTYPE_OFFSET UNITYSDK_OFFSET(0x1665D5A0)

namespace XLua {
namespace offsets {
struct DelegateBridgeBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52219u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_firstKey = 0x20u;
    static constexpr ::std::size_t kField_firstValue = 0x28u;
    static constexpr ::std::size_t kField_bindTo = 0x30u;
    static constexpr ::std::size_t kField_errorFuncRef = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1665D010u;
    static constexpr ::std::uintptr_t kRva_TryGetDelegate = 0x1665D340u;
    static constexpr ::std::uintptr_t kRva_AddDelegate = 0x1665D3F0u;
    static constexpr ::std::uintptr_t kRva_GetDelegateByType = 0x1665D5A0u;
    static constexpr int kSlot_GetDelegateByType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateBridgeBase_TypeDefinitionIndex = 52219u;
#pragma pack(push, 1)
class DelegateBridgeBase : public ::XLua::LuaBase {
public:
    ::System::Type* firstKey; // 0x20
    ::System::Delegate* firstValue; // 0x28
    ::Il2CppDictionary<::System::Type*, ::System::Delegate*>* bindTo; // 0x30
    ::System::Int32 errorFuncRef; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1665D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DELEGATEBRIDGEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DELEGATEBRIDGEBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDelegate = ::System::Boolean (*)(void*, ::System::Type*, ::System::Delegate**, const ::MethodInfo*);
    struct Hook_TryGetDelegate { static constexpr ::std::uintptr_t rva = 0x1665D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDelegate"; using Fn = Fn_TryGetDelegate; };
    ::System::Boolean TryGetDelegate(::System::Type* a1, ::System::Delegate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DELEGATEBRIDGEBASE_TRYGETDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Delegate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DELEGATEBRIDGEBASE_TRYGETDELEGATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDelegate = ::System::Void (*)(void*, ::System::Type*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_AddDelegate { static constexpr ::std::uintptr_t rva = 0x1665D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDelegate"; using Fn = Fn_AddDelegate; };
    ::System::Void AddDelegate(::System::Type* a1, ::System::Delegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DELEGATEBRIDGEBASE_ADDDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DELEGATEBRIDGEBASE_ADDDELEGATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDelegateByType = ::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetDelegateByType { static constexpr ::std::uintptr_t rva = 0x1665D5A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDelegateByType"; using Fn = Fn_GetDelegateByType; };
    ::System::Delegate* GetDelegateByType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DELEGATEBRIDGEBASE_GETDELEGATEBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DELEGATEBRIDGEBASE_GETDELEGATEBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_GetDelegateByType(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateBridgeBase) == 0x40, "DelegateBridgeBase size mismatch");
static_assert(offsetof(DelegateBridgeBase, firstKey) == 0x20, "DelegateBridgeBase.firstKey offset mismatch");
static_assert(offsetof(DelegateBridgeBase, firstValue) == 0x28, "DelegateBridgeBase.firstValue offset mismatch");
static_assert(offsetof(DelegateBridgeBase, bindTo) == 0x30, "DelegateBridgeBase.bindTo offset mismatch");
static_assert(offsetof(DelegateBridgeBase, errorFuncRef) == 0x38, "DelegateBridgeBase.errorFuncRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
