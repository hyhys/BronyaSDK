#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_WRAPPERSMANAGERIMPL_T88569_CTOR_OFFSET UNITYSDK_OFFSET(0xBD4F270)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_GETPATCH_OFFSET UNITYSDK_OFFSET(0xBD4F280)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_ISPATCHED_OFFSET UNITYSDK_OFFSET(0xBD4F2C0)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0xBD4F300)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0xBD4F390)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0xBD4F3C0)
#define IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0xBD4F3F0)

namespace IFix {
namespace offsets {
struct WrappersManagerImpl_T88569_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88569u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_virtualMachine = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD4F270u;
    static constexpr ::std::uintptr_t kRva_GetPatch = 0xBD4F280u;
    static constexpr ::std::uintptr_t kRva_IsPatched = 0xBD4F2C0u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0xBD4F300u;
    static constexpr int kSlot_CreateDelegate = 4;
    static constexpr ::std::uintptr_t kRva_CreateWrapper = 0xBD4F390u;
    static constexpr int kSlot_CreateWrapper = 6;
    static constexpr ::std::uintptr_t kRva_InitWrapperArray = 0xBD4F3C0u;
    static constexpr int kSlot_InitWrapperArray = 7;
    static constexpr ::std::uintptr_t kRva_CreateBridge = 0xBD4F3F0u;
    static constexpr int kSlot_CreateBridge = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WrappersManagerImpl_T88569_TypeDefinitionIndex = 88569u;
#pragma pack(push, 1)
class WrappersManagerImpl_T88569 : public ::Il2CppObject {
public:
    ::IFix::Core::VirtualMachine* virtualMachine; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD4F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFix::Core::VirtualMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPatch = ::IFix::ILFixDynamicMethodWrapper_T88566* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPatch { static constexpr ::std::uintptr_t rva = 0xBD4F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPatch"; using Fn = Fn_GetPatch; };
    static ::IFix::ILFixDynamicMethodWrapper_T88566* GetPatch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_GETPATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::ILFixDynamicMethodWrapper_T88566* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_GETPATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPatched = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPatched { static constexpr ::std::uintptr_t rva = 0xBD4F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPatched"; using Fn = Fn_IsPatched; };
    static ::System::Boolean IsPatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_ISPATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_ISPATCHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(void*, ::System::Type*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0xBD4F300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    ::System::Delegate* CreateDelegate(::System::Type* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEDELEGATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CreateDelegate(::System::Type* a1, ::System::Int32 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CreateWrapper = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateWrapper { static constexpr ::std::uintptr_t rva = 0xBD4F390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateWrapper"; using Fn = Fn_CreateWrapper; };
    ::Il2CppObject* CreateWrapper(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEWRAPPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateWrapper(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_InitWrapperArray = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitWrapperArray { static constexpr ::std::uintptr_t rva = 0xBD4F3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "InitWrapperArray"; using Fn = Fn_InitWrapperArray; };
    ::Il2CppObject* InitWrapperArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_INITWRAPPERARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_INITWRAPPERARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InitWrapperArray(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateBridge = ::IFix::Core::AnonymousStorey* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook_CreateBridge { static constexpr ::std::uintptr_t rva = 0xBD4F3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateBridge"; using Fn = Fn_CreateBridge; };
    ::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::AnonymousStorey* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_WRAPPERSMANAGERIMPL_T88569_CREATEBRIDGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::IFix::Core::AnonymousStorey* CallVirtual_CreateBridge(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::IFix::Core::VirtualMachine* a6) {
        return ::unitysdk::invoke_virtual<::IFix::Core::AnonymousStorey*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WrappersManagerImpl_T88569) == 0x18, "WrappersManagerImpl_T88569 size mismatch");
static_assert(offsetof(WrappersManagerImpl_T88569, virtualMachine) == 0x10, "WrappersManagerImpl_T88569.virtualMachine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
