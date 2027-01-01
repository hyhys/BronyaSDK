#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET UNITYSDK_OFFSET(0x20F33510)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F33530)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F34060)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_FINDNEWCLASS_OFFSET UNITYSDK_OFFSET(0x20F33540)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETTRANSITIONLIST_OFFSET UNITYSDK_OFFSET(0x20F33AA0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEX_OFFSET UNITYSDK_OFFSET(0x20F33C30)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x20F33F40)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x20F33CC0)
#define SYSTEM_DYNAMIC_EXPANDOCLASS_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x20F34050)

namespace System::Dynamic {
namespace offsets {
struct ExpandoClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3675u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__transitions = 0x10u;
    static constexpr ::std::size_t kField__keys = 0x18u;
    static constexpr ::std::size_t kField__hashCode = 0x20u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x4E540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F33510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F33530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F34060u;
    static constexpr ::std::uintptr_t kRva_FindNewClass = 0x20F33540u;
    static constexpr ::std::uintptr_t kRva_GetTransitionList = 0x20F33AA0u;
    static constexpr ::std::uintptr_t kRva_GetValueIndex = 0x20F33C30u;
    static constexpr ::std::uintptr_t kRva_GetValueIndexCaseSensitive = 0x20F33F40u;
    static constexpr ::std::uintptr_t kRva_GetValueIndexCaseInsensitive = 0x20F33CC0u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x20F34050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpandoClass_TypeDefinitionIndex = 3675u;
#pragma pack(push, 1)
class ExpandoClass : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::WeakReference*>*>* _transitions; // 0x10
    ::Il2CppArray<::System::String*>* _keys; // 0x18
    ::System::Int32 _hashCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Dynamic::ExpandoClass** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Dynamic::ExpandoClass**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoClass_TypeDefinitionIndex, 0x4E540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F33510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F33530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F34060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FindNewClass = ::System::Dynamic::ExpandoClass* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindNewClass { static constexpr ::std::uintptr_t rva = 0x20F33540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNewClass"; using Fn = Fn_FindNewClass; };
    ::System::Dynamic::ExpandoClass* FindNewClass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_FINDNEWCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Dynamic::ExpandoClass* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_FINDNEWCLASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransitionList = ::Il2CppList<::System::WeakReference*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTransitionList { static constexpr ::std::uintptr_t rva = 0x20F33AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransitionList"; using Fn = Fn_GetTransitionList; };
    ::Il2CppList<::System::WeakReference*>* GetTransitionList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_GETTRANSITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::WeakReference*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_GETTRANSITIONLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueIndex = ::System::Int32 (*)(void*, ::System::String*, ::System::Boolean, ::System::Dynamic::ExpandoObject*, const ::MethodInfo*);
    struct Hook_GetValueIndex { static constexpr ::std::uintptr_t rva = 0x20F33C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueIndex"; using Fn = Fn_GetValueIndex; };
    ::System::Int32 GetValueIndex(::System::String* a1, ::System::Boolean a2, ::System::Dynamic::ExpandoObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Boolean, ::System::Dynamic::ExpandoObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetValueIndexCaseSensitive = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetValueIndexCaseSensitive { static constexpr ::std::uintptr_t rva = 0x20F33F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueIndexCaseSensitive"; using Fn = Fn_GetValueIndexCaseSensitive; };
    ::System::Int32 GetValueIndexCaseSensitive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASESENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASESENSITIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueIndexCaseInsensitive = ::System::Int32 (*)(void*, ::System::String*, ::System::Dynamic::ExpandoObject*, const ::MethodInfo*);
    struct Hook_GetValueIndexCaseInsensitive { static constexpr ::std::uintptr_t rva = 0x20F33CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueIndexCaseInsensitive"; using Fn = Fn_GetValueIndexCaseInsensitive; };
    ::System::Int32 GetValueIndexCaseInsensitive(::System::String* a1, ::System::Dynamic::ExpandoObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASEINSENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Dynamic::ExpandoObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_GETVALUEINDEXCASEINSENSITIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Keys = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x20F34050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::Il2CppArray<::System::String*>* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOCLASS_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOCLASS_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpandoClass) == 0x28, "ExpandoClass size mismatch");
static_assert(offsetof(ExpandoClass, _transitions) == 0x10, "ExpandoClass._transitions offset mismatch");
static_assert(offsetof(ExpandoClass, _keys) == 0x18, "ExpandoClass._keys offset mismatch");
static_assert(offsetof(ExpandoClass, _hashCode) == 0x20, "ExpandoClass._hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic
