#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_VIRTUALMACHINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D96B5B0)
#define IFIX_CORE_VIRTUALMACHINE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D989DC0)
#define IFIX_CORE_VIRTUALMACHINE_GET_EXCEPTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x1D975B60)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXCEPTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x1D975B70)
#define IFIX_CORE_VIRTUALMACHINE_GET_EXTERNTYPES_OFFSET UNITYSDK_OFFSET(0x1D975B80)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXTERNTYPES_OFFSET UNITYSDK_OFFSET(0x1D975B90)
#define IFIX_CORE_VIRTUALMACHINE_GET_EXTERNMETHODS_OFFSET UNITYSDK_OFFSET(0x1D975BA0)
#define IFIX_CORE_VIRTUALMACHINE_SET_EXTERNMETHODS_OFFSET UNITYSDK_OFFSET(0x1D96B7B0)
#define IFIX_CORE_VIRTUALMACHINE_GET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x1D975BB0)
#define IFIX_CORE_VIRTUALMACHINE_SET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x1D975BC0)
#define IFIX_CORE_VIRTUALMACHINE_GET_FIELDINFOS_OFFSET UNITYSDK_OFFSET(0x1D975BD0)
#define IFIX_CORE_VIRTUALMACHINE_SET_FIELDINFOS_OFFSET UNITYSDK_OFFSET(0x1D975BE0)
#define IFIX_CORE_VIRTUALMACHINE_GET_NEWFIELDINFOS_OFFSET UNITYSDK_OFFSET(0x1D975BF0)
#define IFIX_CORE_VIRTUALMACHINE_SET_NEWFIELDINFOS_OFFSET UNITYSDK_OFFSET(0x1D975C00)
#define IFIX_CORE_VIRTUALMACHINE_GET_ANONYMOUSSTOREYINFOS_OFFSET UNITYSDK_OFFSET(0x1D975C10)
#define IFIX_CORE_VIRTUALMACHINE_SET_ANONYMOUSSTOREYINFOS_OFFSET UNITYSDK_OFFSET(0x1D975C20)
#define IFIX_CORE_VIRTUALMACHINE_GET_STATICFIELDTYPES_OFFSET UNITYSDK_OFFSET(0x1D975C30)
#define IFIX_CORE_VIRTUALMACHINE_SET_STATICFIELDTYPES_OFFSET UNITYSDK_OFFSET(0x1D96B830)
#define IFIX_CORE_VIRTUALMACHINE_GET_CCTORS_OFFSET UNITYSDK_OFFSET(0x1D975C40)
#define IFIX_CORE_VIRTUALMACHINE_SET_CCTORS_OFFSET UNITYSDK_OFFSET(0x1D975C50)
#define IFIX_CORE_VIRTUALMACHINE_GET_UNMANAGEDCODES_OFFSET UNITYSDK_OFFSET(0x1D975C60)
#define IFIX_CORE_VIRTUALMACHINE_GET_WRAPPERSMANAGER_OFFSET UNITYSDK_OFFSET(0x1D975C70)
#define IFIX_CORE_VIRTUALMACHINE_SET_WRAPPERSMANAGER_OFFSET UNITYSDK_OFFSET(0x1D975C80)
#define IFIX_CORE_VIRTUALMACHINE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1D975C90)
#define IFIX_CORE_VIRTUALMACHINE_CHECKCCTOREXECUTE_OFFSET UNITYSDK_OFFSET(0x1D975DA0)
#define IFIX_CORE_VIRTUALMACHINE_STORE_OFFSET UNITYSDK_OFFSET(0x1D976020)
#define IFIX_CORE_VIRTUALMACHINE_COPY_OFFSET UNITYSDK_OFFSET(0x1D976280)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1D95DBE0)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_2 UNITYSDK_OFFSET(0x1D975FD0)
#define IFIX_CORE_VIRTUALMACHINE_THROWRUNTIMEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1D9894F0)
#define IFIX_CORE_VIRTUALMACHINE_GETEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1D989570)
#define IFIX_CORE_VIRTUALMACHINE_ARRAYGET_OFFSET UNITYSDK_OFFSET(0x1D9896D0)
#define IFIX_CORE_VIRTUALMACHINE_ARRAYSET_OFFSET UNITYSDK_OFFSET(0x1D989A60)
#define IFIX_CORE_VIRTUALMACHINE_INFO_OFFSET UNITYSDK_OFFSET(0x1D974FF0)
#define IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_3 UNITYSDK_OFFSET(0x1D9764D0)

namespace IFix::Core {
namespace offsets {
struct VirtualMachine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7166u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_externTypes = 0x10u;
    static constexpr ::std::size_t kField_anonymousStoreyInfos = 0x18u;
    static constexpr ::std::size_t kField_fieldInfos = 0x20u;
    static constexpr ::std::size_t kField_externDirectInvokers = 0x28u;
    static constexpr ::std::size_t kField_externInvokers = 0x30u;
    static constexpr ::std::size_t kField_externMethods = 0x38u;
    static constexpr ::std::size_t kField_objectClone = 0x40u;
    static constexpr ::std::size_t kField_exceptionHandlers = 0x48u;
    static constexpr ::std::size_t kField_overrideCache = 0x50u;
    static constexpr ::std::size_t kField_newFieldInfos = 0x58u;
    static constexpr ::std::size_t kField_wrappersManager = 0x60u;
    static constexpr ::std::size_t kField_onDispose = 0x68u;
    static constexpr ::std::size_t kField_internStrings = 0x70u;
    static constexpr ::std::size_t kField_cctors = 0x78u;
    static constexpr ::std::size_t kField_staticFields = 0x80u;
    static constexpr ::std::size_t kField_staticFieldTypes = 0x88u;
    static constexpr ::std::size_t kField_PatchedArrayLength = 0x90u;
    static constexpr ::std::size_t kField_unmanagedCodes = 0x98u;
    static constexpr ::std::uint32_t kStatic_u_u_f_u_mg_cache0 = 0x550u;
    static constexpr ::std::uint32_t kStatic_Info = 0x558u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D96B5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D989DC0u;
    static constexpr ::std::uintptr_t kRva_get_ExceptionHandlers = 0x1D975B60u;
    static constexpr ::std::uintptr_t kRva_set_ExceptionHandlers = 0x1D975B70u;
    static constexpr ::std::uintptr_t kRva_get_ExternTypes = 0x1D975B80u;
    static constexpr ::std::uintptr_t kRva_set_ExternTypes = 0x1D975B90u;
    static constexpr ::std::uintptr_t kRva_get_ExternMethods = 0x1D975BA0u;
    static constexpr ::std::uintptr_t kRva_set_ExternMethods = 0x1D96B7B0u;
    static constexpr ::std::uintptr_t kRva_get_InternStrings = 0x1D975BB0u;
    static constexpr ::std::uintptr_t kRva_set_InternStrings = 0x1D975BC0u;
    static constexpr ::std::uintptr_t kRva_get_FieldInfos = 0x1D975BD0u;
    static constexpr ::std::uintptr_t kRva_set_FieldInfos = 0x1D975BE0u;
    static constexpr ::std::uintptr_t kRva_get_NewFieldInfos = 0x1D975BF0u;
    static constexpr ::std::uintptr_t kRva_set_NewFieldInfos = 0x1D975C00u;
    static constexpr ::std::uintptr_t kRva_get_AnonymousStoreyInfos = 0x1D975C10u;
    static constexpr ::std::uintptr_t kRva_set_AnonymousStoreyInfos = 0x1D975C20u;
    static constexpr ::std::uintptr_t kRva_get_StaticFieldTypes = 0x1D975C30u;
    static constexpr ::std::uintptr_t kRva_set_StaticFieldTypes = 0x1D96B830u;
    static constexpr ::std::uintptr_t kRva_get_Cctors = 0x1D975C40u;
    static constexpr ::std::uintptr_t kRva_set_Cctors = 0x1D975C50u;
    static constexpr ::std::uintptr_t kRva_get_UnmanagedCodes = 0x1D975C60u;
    static constexpr ::std::uintptr_t kRva_get_WrappersManager = 0x1D975C70u;
    static constexpr ::std::uintptr_t kRva_set_WrappersManager = 0x1D975C80u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1D975C90u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_checkCctorExecute = 0x1D975DA0u;
    static constexpr ::std::uintptr_t kRva_store = 0x1D976020u;
    static constexpr ::std::uintptr_t kRva_copy = 0x1D976280u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1D95DBE0u;
    static constexpr ::std::uintptr_t kRva_Execute_2 = 0x1D975FD0u;
    static constexpr ::std::uintptr_t kRva_throwRuntimeException = 0x1D9894F0u;
    static constexpr ::std::uintptr_t kRva_getExceptionHandler = 0x1D989570u;
    static constexpr ::std::uintptr_t kRva_arrayGet = 0x1D9896D0u;
    static constexpr ::std::uintptr_t kRva_arraySet = 0x1D989A60u;
    static constexpr ::std::uintptr_t kRva_m_Info = 0x1D974FF0u;
    static constexpr ::std::uintptr_t kRva_Execute_3 = 0x1D9764D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualMachine_TypeDefinitionIndex = 7166u;
#pragma pack(push, 1)
class VirtualMachine : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* externTypes; // 0x10
    ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* anonymousStoreyInfos; // 0x18
    ::Il2CppArray<::System::Reflection::FieldInfo*>* fieldInfos; // 0x20
    ::Il2CppArray<::IFix::Core::ExternInvoker*>* externDirectInvokers; // 0x28
    ::Il2CppArray<::IFix::Core::ExternInvoker*>* externInvokers; // 0x30
    ::Il2CppArray<::System::Reflection::MethodBase*>* externMethods; // 0x38
    ::IFix::Core::ObjectClone* objectClone; // 0x40
    ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* exceptionHandlers; // 0x48
    ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*>*>* overrideCache; // 0x50
    ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* newFieldInfos; // 0x58
    ::IFix::Core::WrappersManager* wrappersManager; // 0x60
    ::System::Action* onDispose; // 0x68
    ::Il2CppArray<::System::String*>* internStrings; // 0x70
    ::Il2CppArray<::System::Int32>* cctors; // 0x78
    ::Il2CppArray<::Il2CppObject*>* staticFields; // 0x80
    ::Il2CppArray<::System::Type*>* staticFieldTypes; // 0x88
    ::System::Int32 PatchedArrayLength; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::IFix::Core::Instruction** unmanagedCodes; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_f_u_mg_cache0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VirtualMachine_TypeDefinitionIndex, 0x550u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Info() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VirtualMachine_TypeDefinitionIndex, 0x558u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IFix::Core::Instruction**, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D96B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFix::Core::Instruction** a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::Instruction**, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D989DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ExceptionHandlers = ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptionHandlers { static constexpr ::std::uintptr_t rva = 0x1D975B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptionHandlers"; using Fn = Fn_get_ExceptionHandlers; };
    ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* get_ExceptionHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_EXCEPTIONHANDLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_EXCEPTIONHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExceptionHandlers = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>*, const ::MethodInfo*);
    struct Hook_set_ExceptionHandlers { static constexpr ::std::uintptr_t rva = 0x1D975B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExceptionHandlers"; using Fn = Fn_set_ExceptionHandlers; };
    ::System::Void set_ExceptionHandlers(::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_EXCEPTIONHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::IFix::Core::ExceptionHandler*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_EXCEPTIONHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExternTypes = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExternTypes { static constexpr ::std::uintptr_t rva = 0x1D975B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExternTypes"; using Fn = Fn_get_ExternTypes; };
    ::Il2CppArray<::System::Type*>* get_ExternTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_EXTERNTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_EXTERNTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExternTypes = ::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_set_ExternTypes { static constexpr ::std::uintptr_t rva = 0x1D975B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExternTypes"; using Fn = Fn_set_ExternTypes; };
    ::System::Void set_ExternTypes(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_EXTERNTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_EXTERNTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExternMethods = ::Il2CppArray<::System::Reflection::MethodBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExternMethods { static constexpr ::std::uintptr_t rva = 0x1D975BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExternMethods"; using Fn = Fn_get_ExternMethods; };
    ::Il2CppArray<::System::Reflection::MethodBase*>* get_ExternMethods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_EXTERNMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_EXTERNMETHODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExternMethods = ::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::MethodBase*>*, const ::MethodInfo*);
    struct Hook_set_ExternMethods { static constexpr ::std::uintptr_t rva = 0x1D96B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExternMethods"; using Fn = Fn_set_ExternMethods; };
    ::System::Void set_ExternMethods(::Il2CppArray<::System::Reflection::MethodBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_EXTERNMETHODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::MethodBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_EXTERNMETHODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternStrings = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternStrings { static constexpr ::std::uintptr_t rva = 0x1D975BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternStrings"; using Fn = Fn_get_InternStrings; };
    ::Il2CppArray<::System::String*>* get_InternStrings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_INTERNSTRINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_INTERNSTRINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InternStrings = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_InternStrings { static constexpr ::std::uintptr_t rva = 0x1D975BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternStrings"; using Fn = Fn_set_InternStrings; };
    ::System::Void set_InternStrings(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_INTERNSTRINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_INTERNSTRINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldInfos = ::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldInfos { static constexpr ::std::uintptr_t rva = 0x1D975BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldInfos"; using Fn = Fn_get_FieldInfos; };
    ::Il2CppArray<::System::Reflection::FieldInfo*>* get_FieldInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_FIELDINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_FIELDINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldInfos = ::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*);
    struct Hook_set_FieldInfos { static constexpr ::std::uintptr_t rva = 0x1D975BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldInfos"; using Fn = Fn_set_FieldInfos; };
    ::System::Void set_FieldInfos(::Il2CppArray<::System::Reflection::FieldInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_FIELDINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::FieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_FIELDINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewFieldInfos = ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewFieldInfos { static constexpr ::std::uintptr_t rva = 0x1D975BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewFieldInfos"; using Fn = Fn_get_NewFieldInfos; };
    ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* get_NewFieldInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_NEWFIELDINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_NEWFIELDINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewFieldInfos = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*);
    struct Hook_set_NewFieldInfos { static constexpr ::std::uintptr_t rva = 0x1D975C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewFieldInfos"; using Fn = Fn_set_NewFieldInfos; };
    ::System::Void set_NewFieldInfos(::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_NEWFIELDINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::IFix::Core::NewFieldInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_NEWFIELDINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnonymousStoreyInfos = ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnonymousStoreyInfos { static constexpr ::std::uintptr_t rva = 0x1D975C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnonymousStoreyInfos"; using Fn = Fn_get_AnonymousStoreyInfos; };
    ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* get_AnonymousStoreyInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_ANONYMOUSSTOREYINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_ANONYMOUSSTOREYINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnonymousStoreyInfos = ::System::Void (*)(void*, ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>*, const ::MethodInfo*);
    struct Hook_set_AnonymousStoreyInfos { static constexpr ::std::uintptr_t rva = 0x1D975C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnonymousStoreyInfos"; using Fn = Fn_set_AnonymousStoreyInfos; };
    ::System::Void set_AnonymousStoreyInfos(::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_ANONYMOUSSTOREYINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::IFix::Core::AnonymousStoreyInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_ANONYMOUSSTOREYINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticFieldTypes = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticFieldTypes { static constexpr ::std::uintptr_t rva = 0x1D975C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticFieldTypes"; using Fn = Fn_get_StaticFieldTypes; };
    ::Il2CppArray<::System::Type*>* get_StaticFieldTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_STATICFIELDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_STATICFIELDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaticFieldTypes = ::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_set_StaticFieldTypes { static constexpr ::std::uintptr_t rva = 0x1D96B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaticFieldTypes"; using Fn = Fn_set_StaticFieldTypes; };
    ::System::Void set_StaticFieldTypes(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_STATICFIELDTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_STATICFIELDTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cctors = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cctors { static constexpr ::std::uintptr_t rva = 0x1D975C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cctors"; using Fn = Fn_get_Cctors; };
    ::Il2CppArray<::System::Int32>* get_Cctors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_CCTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_CCTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cctors = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_Cctors { static constexpr ::std::uintptr_t rva = 0x1D975C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cctors"; using Fn = Fn_set_Cctors; };
    ::System::Void set_Cctors(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_CCTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_CCTORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnmanagedCodes = ::IFix::Core::Instruction** (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnmanagedCodes { static constexpr ::std::uintptr_t rva = 0x1D975C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnmanagedCodes"; using Fn = Fn_get_UnmanagedCodes; };
    ::IFix::Core::Instruction** get_UnmanagedCodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_UNMANAGEDCODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::Instruction** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_UNMANAGEDCODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WrappersManager = ::IFix::Core::WrappersManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrappersManager { static constexpr ::std::uintptr_t rva = 0x1D975C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WrappersManager"; using Fn = Fn_get_WrappersManager; };
    ::IFix::Core::WrappersManager* get_WrappersManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GET_WRAPPERSMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::WrappersManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GET_WRAPPERSMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WrappersManager = ::System::Void (*)(void*, ::IFix::Core::WrappersManager*, const ::MethodInfo*);
    struct Hook_set_WrappersManager { static constexpr ::std::uintptr_t rva = 0x1D975C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WrappersManager"; using Fn = Fn_set_WrappersManager; };
    ::System::Void set_WrappersManager(::IFix::Core::WrappersManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_SET_WRAPPERSMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::WrappersManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_SET_WRAPPERSMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1D975C90u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_checkCctorExecute = ::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*);
    struct Hook_checkCctorExecute { static constexpr ::std::uintptr_t rva = 0x1D975DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "checkCctorExecute"; using Fn = Fn_checkCctorExecute; };
    ::System::Void checkCctorExecute(::System::Int32 a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::IFix::Core::Value* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_CHECKCCTOREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_CHECKCCTOREXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_store = ::System::Void (*)(void*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_store { static constexpr ::std::uintptr_t rva = 0x1D976020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "store"; using Fn = Fn_store; };
    ::System::Void store(::IFix::Core::Value* a1, ::IFix::Core::Value* a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_STORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_STORE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_copy = ::System::Void (*)(void*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_copy { static constexpr ::std::uintptr_t rva = 0x1D976280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "copy"; using Fn = Fn_copy; };
    ::System::Void copy(::IFix::Core::Value* a1, ::IFix::Core::Value* a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_COPY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Call*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1D95DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, ::IFix::Core::Call* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Call*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute_2 = ::IFix::Core::Value* (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute_2 { static constexpr ::std::uintptr_t rva = 0x1D975FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_2; };
    ::IFix::Core::Value* Execute_2(::System::Int32 a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::IFix::Core::Value* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::Value* (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_throwRuntimeException = ::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_throwRuntimeException { static constexpr ::std::uintptr_t rva = 0x1D9894F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "throwRuntimeException"; using Fn = Fn_throwRuntimeException; };
    ::System::Void throwRuntimeException(::System::Exception* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_THROWRUNTIMEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_THROWRUNTIMEEXCEPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getExceptionHandler = ::IFix::Core::ExceptionHandler* (*)(void*, ::System::Int32, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getExceptionHandler { static constexpr ::std::uintptr_t rva = 0x1D989570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getExceptionHandler"; using Fn = Fn_getExceptionHandler; };
    ::IFix::Core::ExceptionHandler* getExceptionHandler(::System::Int32 a1, ::System::Type* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_GETEXCEPTIONHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::ExceptionHandler* (*)(void*, ::System::Int32, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_GETEXCEPTIONHANDLER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_arrayGet = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*);
    struct Hook_arrayGet { static constexpr ::std::uintptr_t rva = 0x1D9896D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "arrayGet"; using Fn = Fn_arrayGet; };
    ::System::Void arrayGet(::Il2CppObject* a1, ::System::Int32 a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::IFix::Core::Value* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_ARRAYGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_ARRAYGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_arraySet = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*);
    struct Hook_arraySet { static constexpr ::std::uintptr_t rva = 0x1D989A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "arraySet"; using Fn = Fn_arraySet; };
    ::System::Void arraySet(::Il2CppObject* a1, ::System::Int32 a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::IFix::Core::Value* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_ARRAYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_ARRAYSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_Info = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_Info { static constexpr ::std::uintptr_t rva = 0x1D974FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Info"; using Fn = Fn_m_Info; };
    static ::System::Void m_Info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_INFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Execute_3 = ::IFix::Core::Value* (*)(void*, ::IFix::Core::Instruction*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, ::System::Int32, ::System::Int32, ::System::Int32, ::IFix::Core::Value**, const ::MethodInfo*);
    struct Hook_Execute_3 { static constexpr ::std::uintptr_t rva = 0x1D9764D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_3; };
    ::IFix::Core::Value* Execute_3(::IFix::Core::Instruction* a1, ::IFix::Core::Value* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::IFix::Core::Value* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::IFix::Core::Value** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::Value* (*)(void*, ::IFix::Core::Instruction*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, ::IFix::Core::Value*, ::System::Int32, ::System::Int32, ::System::Int32, ::IFix::Core::Value**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_VIRTUALMACHINE_EXECUTE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualMachine) == 0xA0, "VirtualMachine size mismatch");
static_assert(offsetof(VirtualMachine, externTypes) == 0x10, "VirtualMachine.externTypes offset mismatch");
static_assert(offsetof(VirtualMachine, anonymousStoreyInfos) == 0x18, "VirtualMachine.anonymousStoreyInfos offset mismatch");
static_assert(offsetof(VirtualMachine, fieldInfos) == 0x20, "VirtualMachine.fieldInfos offset mismatch");
static_assert(offsetof(VirtualMachine, externDirectInvokers) == 0x28, "VirtualMachine.externDirectInvokers offset mismatch");
static_assert(offsetof(VirtualMachine, externInvokers) == 0x30, "VirtualMachine.externInvokers offset mismatch");
static_assert(offsetof(VirtualMachine, externMethods) == 0x38, "VirtualMachine.externMethods offset mismatch");
static_assert(offsetof(VirtualMachine, objectClone) == 0x40, "VirtualMachine.objectClone offset mismatch");
static_assert(offsetof(VirtualMachine, exceptionHandlers) == 0x48, "VirtualMachine.exceptionHandlers offset mismatch");
static_assert(offsetof(VirtualMachine, overrideCache) == 0x50, "VirtualMachine.overrideCache offset mismatch");
static_assert(offsetof(VirtualMachine, newFieldInfos) == 0x58, "VirtualMachine.newFieldInfos offset mismatch");
static_assert(offsetof(VirtualMachine, wrappersManager) == 0x60, "VirtualMachine.wrappersManager offset mismatch");
static_assert(offsetof(VirtualMachine, onDispose) == 0x68, "VirtualMachine.onDispose offset mismatch");
static_assert(offsetof(VirtualMachine, internStrings) == 0x70, "VirtualMachine.internStrings offset mismatch");
static_assert(offsetof(VirtualMachine, cctors) == 0x78, "VirtualMachine.cctors offset mismatch");
static_assert(offsetof(VirtualMachine, staticFields) == 0x80, "VirtualMachine.staticFields offset mismatch");
static_assert(offsetof(VirtualMachine, staticFieldTypes) == 0x88, "VirtualMachine.staticFieldTypes offset mismatch");
static_assert(offsetof(VirtualMachine, PatchedArrayLength) == 0x90, "VirtualMachine.PatchedArrayLength offset mismatch");
static_assert(offsetof(VirtualMachine, unmanagedCodes) == 0x98, "VirtualMachine.unmanagedCodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
