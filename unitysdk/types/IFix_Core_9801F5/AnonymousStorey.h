#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_ANONYMOUSSTOREY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D95C390)
#define IFIX_CORE_ANONYMOUSSTOREY_LDFLD_OFFSET UNITYSDK_OFFSET(0x1D95C6D0)
#define IFIX_CORE_ANONYMOUSSTOREY_STFLD_OFFSET UNITYSDK_OFFSET(0x1D95C7E0)
#define IFIX_CORE_ANONYMOUSSTOREY_GET_OFFSET UNITYSDK_OFFSET(0x1D95C8D0)
#define IFIX_CORE_ANONYMOUSSTOREY_SET_OFFSET UNITYSDK_OFFSET(0x1D95D500)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTEQUALS_OFFSET UNITYSDK_OFFSET(0x1D95D910)
#define IFIX_CORE_ANONYMOUSSTOREY_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D95D920)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTGETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D95DC80)
#define IFIX_CORE_ANONYMOUSSTOREY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D95DC90)
#define IFIX_CORE_ANONYMOUSSTOREY_OBJECTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1D95DE10)
#define IFIX_CORE_ANONYMOUSSTOREY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D95DE20)
#define IFIX_CORE_ANONYMOUSSTOREY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1D95DF90)

namespace IFix::Core {
namespace offsets {
struct AnonymousStorey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7138u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_managedFields = 0x10u;
    static constexpr ::std::size_t kField_virtualMachine = 0x18u;
    static constexpr ::std::size_t kField_unmanagedFields = 0x20u;
    static constexpr ::std::size_t kField_typeId = 0x28u;
    static constexpr ::std::size_t kField_getHashCodeMethodId = 0x2Cu;
    static constexpr ::std::size_t kField_finalizeMethodId = 0x30u;
    static constexpr ::std::size_t kField_toStringMethodId = 0x34u;
    static constexpr ::std::size_t kField_equalMethodId = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D95C390u;
    static constexpr ::std::uintptr_t kRva_Ldfld = 0x1D95C6D0u;
    static constexpr ::std::uintptr_t kRva_Stfld = 0x1D95C7E0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1D95C8D0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1D95D500u;
    static constexpr ::std::uintptr_t kRva_ObjectEquals = 0x1D95D910u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D95D920u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ObjectGetHashCode = 0x1D95DC80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D95DC90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ObjectToString = 0x1D95DE10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D95DE20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1D95DF90u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnonymousStorey_TypeDefinitionIndex = 7138u;
#pragma pack(push, 1)
class AnonymousStorey : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* managedFields; // 0x10
    ::IFix::Core::VirtualMachine* virtualMachine; // 0x18
    ::Il2CppArray<::IFix::Core::Value>* unmanagedFields; // 0x20
    ::System::Int32 typeId; // 0x28
    ::System::Int32 getHashCodeMethodId; // 0x2C
    ::System::Int32 finalizeMethodId; // 0x30
    ::System::Int32 toStringMethodId; // 0x34
    ::System::Int32 equalMethodId; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D95C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::IFix::Core::VirtualMachine* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Ldfld = ::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Ldfld { static constexpr ::std::uintptr_t rva = 0x1D95C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ldfld"; using Fn = Fn_Ldfld; };
    ::System::Void Ldfld(::System::Int32 a1, ::IFix::Core::Value* a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_LDFLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_LDFLD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Stfld = ::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Stfld { static constexpr ::std::uintptr_t rva = 0x1D95C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stfld"; using Fn = Fn_Stfld; };
    ::System::Void Stfld(::System::Int32 a1, ::IFix::Core::Value* a2, ::IFix::Core::Value* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_STFLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IFix::Core::Value*, ::IFix::Core::Value*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_STFLD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Get = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1D95C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::Il2CppObject* Get(::System::Int32 a1, ::System::Type* a2, ::IFix::Core::VirtualMachine* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, ::IFix::Core::VirtualMachine*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_GET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Type*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1D95D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::Il2CppObject* a2, ::System::Type* a3, ::IFix::Core::VirtualMachine* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Type*, ::IFix::Core::VirtualMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ObjectEquals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjectEquals { static constexpr ::std::uintptr_t rva = 0x1D95D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectEquals"; using Fn = Fn_ObjectEquals; };
    ::System::Boolean ObjectEquals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_OBJECTEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_OBJECTEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D95D920u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ObjectGetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ObjectGetHashCode { static constexpr ::std::uintptr_t rva = 0x1D95DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectGetHashCode"; using Fn = Fn_ObjectGetHashCode; };
    ::System::Int32 ObjectGetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_OBJECTGETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_OBJECTGETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D95DC90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ObjectToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ObjectToString { static constexpr ::std::uintptr_t rva = 0x1D95DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectToString"; using Fn = Fn_ObjectToString; };
    ::System::String* ObjectToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_OBJECTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_OBJECTTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D95DE20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1D95DF90u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_ANONYMOUSSTOREY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_ANONYMOUSSTOREY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnonymousStorey) == 0x40, "AnonymousStorey size mismatch");
static_assert(offsetof(AnonymousStorey, managedFields) == 0x10, "AnonymousStorey.managedFields offset mismatch");
static_assert(offsetof(AnonymousStorey, virtualMachine) == 0x18, "AnonymousStorey.virtualMachine offset mismatch");
static_assert(offsetof(AnonymousStorey, unmanagedFields) == 0x20, "AnonymousStorey.unmanagedFields offset mismatch");
static_assert(offsetof(AnonymousStorey, typeId) == 0x28, "AnonymousStorey.typeId offset mismatch");
static_assert(offsetof(AnonymousStorey, getHashCodeMethodId) == 0x2C, "AnonymousStorey.getHashCodeMethodId offset mismatch");
static_assert(offsetof(AnonymousStorey, finalizeMethodId) == 0x30, "AnonymousStorey.finalizeMethodId offset mismatch");
static_assert(offsetof(AnonymousStorey, toStringMethodId) == 0x34, "AnonymousStorey.toStringMethodId offset mismatch");
static_assert(offsetof(AnonymousStorey, equalMethodId) == 0x38, "AnonymousStorey.equalMethodId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
