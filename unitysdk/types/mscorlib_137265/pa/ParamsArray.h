#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_PARAMSARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBF9E0)
#define SYSTEM_PARAMSARRAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EBFA00)
#define SYSTEM_PARAMSARRAY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EBFA30)
#define SYSTEM_PARAMSARRAY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EBFA50)
#define SYSTEM_PARAMSARRAY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E257010)
#define SYSTEM_PARAMSARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x3EBFAB0)
#define SYSTEM_PARAMSARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EBFAD0)
#define SYSTEM_PARAMSARRAY_GETATSLOW_OFFSET UNITYSDK_OFFSET(0x3EBFB40)

namespace System {
namespace offsets {
struct ParamsArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 315u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_arg0 = 0x0u;
    static constexpr ::std::size_t kField_arg1 = 0x8u;
    static constexpr ::std::size_t kField_arg2 = 0x10u;
    static constexpr ::std::size_t kField_args = 0x18u;
    static constexpr ::std::uint32_t kStatic_oneArgArray = 0x192A0u;
    static constexpr ::std::uint32_t kStatic_twoArgArray = 0x192A8u;
    static constexpr ::std::uint32_t kStatic_threeArgArray = 0x192B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBF9E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EBFA00u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EBFA30u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EBFA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E257010u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x3EBFAB0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EBFAD0u;
    static constexpr ::std::uintptr_t kRva_GetAtSlow = 0x3EBFB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamsArray_TypeDefinitionIndex = 315u;
#pragma pack(push, 1)
struct ParamsArray {
    ::Il2CppObject* arg0; // 0x0
    ::Il2CppObject* arg1; // 0x8
    ::Il2CppObject* arg2; // 0x10
    ::Il2CppArray<::Il2CppObject*>* args; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_oneArgArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ParamsArray_TypeDefinitionIndex, 0x192A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_twoArgArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ParamsArray_TypeDefinitionIndex, 0x192A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_threeArgArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ParamsArray_TypeDefinitionIndex, 0x192B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EBFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EBFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EBFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E257010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x3EBFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EBFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAtSlow = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAtSlow { static constexpr ::std::uintptr_t rva = 0x3EBFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAtSlow"; using Fn = Fn_GetAtSlow; };
    ::Il2CppObject* GetAtSlow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMSARRAY_GETATSLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMSARRAY_GETATSLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamsArray) == 0x20, "ParamsArray size mismatch");
static_assert(offsetof(ParamsArray, arg0) == 0x0, "ParamsArray.arg0 offset mismatch");
static_assert(offsetof(ParamsArray, arg1) == 0x8, "ParamsArray.arg1 offset mismatch");
static_assert(offsetof(ParamsArray, arg2) == 0x10, "ParamsArray.arg2 offset mismatch");
static_assert(offsetof(ParamsArray, args) == 0x18, "ParamsArray.args offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
