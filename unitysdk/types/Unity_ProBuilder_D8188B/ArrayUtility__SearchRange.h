#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_VALID_OFFSET UNITYSDK_OFFSET(0x3F009D0)
#define UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CENTER_OFFSET UNITYSDK_OFFSET(0x3F009E0)
#define UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F00A00)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ArrayUtility__SearchRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46232u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_begin = 0x0u;
    static constexpr ::std::size_t kField_end = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_Valid = 0x3F009D0u;
    static constexpr ::std::uintptr_t kRva_Center = 0x3F009E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F00A00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayUtility__SearchRange_TypeDefinitionIndex = 46232u;
#pragma pack(push, 1)
struct ArrayUtility__SearchRange {
    ::System::Int32 begin; // 0x0
    ::System::Int32 end; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Valid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Valid { static constexpr ::std::uintptr_t rva = 0x3F009D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Valid"; using Fn = Fn_Valid; };
    ::System::Boolean Valid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_VALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_VALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Center = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Center { static constexpr ::std::uintptr_t rva = 0x3F009E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Center"; using Fn = Fn_Center; };
    ::System::Int32 Center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F00A00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ARRAYUTILITY_SEARCHRANGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayUtility__SearchRange) == 0x8, "ArrayUtility__SearchRange size mismatch");
static_assert(offsetof(ArrayUtility__SearchRange, begin) == 0x0, "ArrayUtility__SearchRange.begin offset mismatch");
static_assert(offsetof(ArrayUtility__SearchRange, end) == 0x4, "ArrayUtility__SearchRange.end offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
