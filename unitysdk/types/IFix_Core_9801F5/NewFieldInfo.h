#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_NEWFIELDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9629F0)
#define IFIX_CORE_NEWFIELDINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D962D20)
#define IFIX_CORE_NEWFIELDINFO_SETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1D962A00)
#define IFIX_CORE_NEWFIELDINFO_SWEEP_OFFSET UNITYSDK_OFFSET(0x1D95F3F0)
#define IFIX_CORE_NEWFIELDINFO_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x1D960BD0)
#define IFIX_CORE_NEWFIELDINFO_OBJECTTOINDEX_OFFSET UNITYSDK_OFFSET(0x1D962C40)
#define IFIX_CORE_NEWFIELDINFO_HASINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D962AC0)
#define IFIX_CORE_NEWFIELDINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D960040)
#define IFIX_CORE_NEWFIELDINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1D9607E0)

namespace IFix::Core {
namespace offsets {
struct NewFieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7165u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeclaringType = 0x10u;
    static constexpr ::std::size_t kField_FieldType = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_MethodId = 0x28u;
    static constexpr ::std::uint32_t kStatic_newFieldValues = 0x510u;
    static constexpr ::std::uint32_t kStatic_stack = 0x518u;
    static constexpr ::std::uint32_t kStatic_objList = 0x520u;
    static constexpr ::std::uint32_t kStatic_staticObjectKey = 0x400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9629F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D962D20u;
    static constexpr ::std::uintptr_t kRva_SetDefaultValue = 0x1D962A00u;
    static constexpr ::std::uintptr_t kRva_Sweep = 0x1D95F3F0u;
    static constexpr ::std::uintptr_t kRva_CheckInit = 0x1D960BD0u;
    static constexpr ::std::uintptr_t kRva_ObjectToIndex = 0x1D962C40u;
    static constexpr ::std::uintptr_t kRva_HasInitialize = 0x1D962AC0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D960040u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1D9607E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewFieldInfo_TypeDefinitionIndex = 7165u;
#pragma pack(push, 1)
class NewFieldInfo : public ::Il2CppObject {
public:
    ::System::Type* DeclaringType; // 0x10
    ::System::Type* FieldType; // 0x18
    ::System::String* Name; // 0x20
    ::System::Int32 MethodId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>** StaticGet_newFieldValues() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(NewFieldInfo_TypeDefinitionIndex, 0x510u));
    }
    [[nodiscard]] static ::IFix::Core::ThreadStackInfo** StaticGet_stack() noexcept {
        return reinterpret_cast<::IFix::Core::ThreadStackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(NewFieldInfo_TypeDefinitionIndex, 0x518u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::WeakReference*>** StaticGet_objList() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::WeakReference*>**>(::Il2CppClass::GetStaticFieldFromIndex(NewFieldInfo_TypeDefinitionIndex, 0x520u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_staticObjectKey() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NewFieldInfo_TypeDefinitionIndex, 0x400u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D962D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDefaultValue { static constexpr ::std::uintptr_t rva = 0x1D962A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultValue"; using Fn = Fn_SetDefaultValue; };
    ::Il2CppObject* SetDefaultValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_SETDEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_SETDEFAULTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sweep = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Sweep { static constexpr ::std::uintptr_t rva = 0x1D95F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sweep"; using Fn = Fn_Sweep; };
    static ::System::Void Sweep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_SWEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_SWEEP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckInit = ::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckInit { static constexpr ::std::uintptr_t rva = 0x1D960BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInit"; using Fn = Fn_CheckInit; };
    ::System::Void CheckInit(::IFix::Core::VirtualMachine* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_CHECKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFix::Core::VirtualMachine*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_CHECKINIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ObjectToIndex = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjectToIndex { static constexpr ::std::uintptr_t rva = 0x1D962C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectToIndex"; using Fn = Fn_ObjectToIndex; };
    ::System::Int32 ObjectToIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_OBJECTTOINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_OBJECTTOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasInitialize = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HasInitialize { static constexpr ::std::uintptr_t rva = 0x1D962AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInitialize"; using Fn = Fn_HasInitialize; };
    ::System::Boolean HasInitialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_HASINITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_HASINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D960040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1D9607E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_NEWFIELDINFO_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_NEWFIELDINFO_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewFieldInfo) == 0x30, "NewFieldInfo size mismatch");
static_assert(offsetof(NewFieldInfo, DeclaringType) == 0x10, "NewFieldInfo.DeclaringType offset mismatch");
static_assert(offsetof(NewFieldInfo, FieldType) == 0x18, "NewFieldInfo.FieldType offset mismatch");
static_assert(offsetof(NewFieldInfo, Name) == 0x20, "NewFieldInfo.Name offset mismatch");
static_assert(offsetof(NewFieldInfo, MethodId) == 0x28, "NewFieldInfo.MethodId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
