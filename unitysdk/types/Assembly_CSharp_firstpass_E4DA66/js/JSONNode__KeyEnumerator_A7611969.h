#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/js/JSONNode__Enumerator_2FE7DB48.h"

#define CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x12C0)
#define CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1300)
#define CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1360)
#define CODABLE_JSONNODE_KEYENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1390)
#define CODABLE_JSONNODE_KEYENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11D0)
#define CODABLE_JSONNODE_KEYENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1400)

namespace Codable {
namespace offsets {
struct JSONNode__KeyEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47929u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enumerator = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1300u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1360u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1390u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11D0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNode__KeyEnumerator_TypeDefinitionIndex = 47929u;
#pragma pack(push, 1)
struct JSONNode__KeyEnumerator {
    ::std::uint8_t m_Enumerator[0x48]; // 0x0 (opaque: Codable.JSONNode+Enumerator)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Codable::JSONNode__Enumerator, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Codable::JSONNode__Enumerator a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Codable::JSONNode__Enumerator, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::Codable::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Codable::JSONNode* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Codable::JSONNode__KeyEnumerator (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Codable::JSONNode__KeyEnumerator GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODABLE_JSONNODE_KEYENUMERATOR_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Codable::JSONNode__KeyEnumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODABLE_JSONNODE_KEYENUMERATOR_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNode__KeyEnumerator) == 0x48, "JSONNode__KeyEnumerator size mismatch");
static_assert(offsetof(JSONNode__KeyEnumerator, m_Enumerator) == 0x0, "JSONNode__KeyEnumerator.m_Enumerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Codable
