#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20F37100)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F37170)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F37190)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20F343A0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x20F34BF0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x20F370F0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x20F351F0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_UPDATECLASS_OFFSET UNITYSDK_OFFSET(0x20F35230)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GETALIGNEDSIZE_OFFSET UNITYSDK_OFFSET(0x20F37180)

namespace System::Dynamic {
namespace offsets {
struct ExpandoObject__ExpandoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3681u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dataArray = 0x10u;
    static constexpr ::std::size_t kField_Class = 0x18u;
    static constexpr ::std::size_t kField__version = 0x20u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x4E550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F37100u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F37170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F37190u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x20F343A0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x20F34BF0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x20F370F0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x20F351F0u;
    static constexpr ::std::uintptr_t kRva_UpdateClass = 0x20F35230u;
    static constexpr ::std::uintptr_t kRva_GetAlignedSize = 0x20F37180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpandoObject__ExpandoData_TypeDefinitionIndex = 3681u;
#pragma pack(push, 1)
class ExpandoObject__ExpandoData : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* _dataArray; // 0x10
    ::System::Dynamic::ExpandoClass* Class; // 0x18
    ::System::Int32 _version; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Dynamic::ExpandoObject__ExpandoData** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Dynamic::ExpandoObject__ExpandoData**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject__ExpandoData_TypeDefinitionIndex, 0x4E550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F37100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Dynamic::ExpandoClass*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F37170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Dynamic::ExpandoClass* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Dynamic::ExpandoClass*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F37190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x20F343A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x20F34BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x20F370F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x20F351F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateClass = ::System::Dynamic::ExpandoObject__ExpandoData* (*)(void*, ::System::Dynamic::ExpandoClass*, const ::MethodInfo*);
    struct Hook_UpdateClass { static constexpr ::std::uintptr_t rva = 0x20F35230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateClass"; using Fn = Fn_UpdateClass; };
    ::System::Dynamic::ExpandoObject__ExpandoData* UpdateClass(::System::Dynamic::ExpandoClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_UPDATECLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Dynamic::ExpandoObject__ExpandoData* (*)(void*, ::System::Dynamic::ExpandoClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_UPDATECLASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlignedSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAlignedSize { static constexpr ::std::uintptr_t rva = 0x20F37180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlignedSize"; using Fn = Fn_GetAlignedSize; };
    static ::System::Int32 GetAlignedSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GETALIGNEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDODATA_GETALIGNEDSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpandoObject__ExpandoData) == 0x28, "ExpandoObject__ExpandoData size mismatch");
static_assert(offsetof(ExpandoObject__ExpandoData, _dataArray) == 0x10, "ExpandoObject__ExpandoData._dataArray offset mismatch");
static_assert(offsetof(ExpandoObject__ExpandoData, Class) == 0x18, "ExpandoObject__ExpandoData.Class offset mismatch");
static_assert(offsetof(ExpandoObject__ExpandoData, _version) == 0x20, "ExpandoObject__ExpandoData._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic
