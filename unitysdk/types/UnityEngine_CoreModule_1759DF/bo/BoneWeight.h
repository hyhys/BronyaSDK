#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_BONEWEIGHT_GET_WEIGHT0_OFFSET UNITYSDK_OFFSET(0x1D00)
#define UNITYENGINE_BONEWEIGHT_SET_WEIGHT0_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define UNITYENGINE_BONEWEIGHT_GET_WEIGHT1_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_BONEWEIGHT_GET_WEIGHT2_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_BONEWEIGHT_GET_WEIGHT3_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_BONEWEIGHT_GET_BONEINDEX0_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_BONEWEIGHT_SET_BONEINDEX0_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_BONEWEIGHT_GET_BONEINDEX1_OFFSET UNITYSDK_OFFSET(0x15E20)
#define UNITYENGINE_BONEWEIGHT_GET_BONEINDEX2_OFFSET UNITYSDK_OFFSET(0x15E30)
#define UNITYENGINE_BONEWEIGHT_GET_BONEINDEX3_OFFSET UNITYSDK_OFFSET(0x15E40)
#define UNITYENGINE_BONEWEIGHT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0A610)
#define UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0A6B0)
#define UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0A760)

namespace UnityEngine {
namespace offsets {
struct BoneWeight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4193u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Weight0 = 0x0u;
    static constexpr ::std::size_t kField_m_Weight1 = 0x4u;
    static constexpr ::std::size_t kField_m_Weight2 = 0x8u;
    static constexpr ::std::size_t kField_m_Weight3 = 0xCu;
    static constexpr ::std::size_t kField_m_BoneIndex0 = 0x10u;
    static constexpr ::std::size_t kField_m_BoneIndex1 = 0x14u;
    static constexpr ::std::size_t kField_m_BoneIndex2 = 0x18u;
    static constexpr ::std::size_t kField_m_BoneIndex3 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_weight0 = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_weight0 = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_weight1 = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_weight2 = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_weight3 = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_boneIndex0 = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_boneIndex0 = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_boneIndex1 = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_boneIndex2 = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_boneIndex3 = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0A610u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0A6B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0A760u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneWeight_TypeDefinitionIndex = 4193u;
#pragma pack(push, 1)
struct BoneWeight {
    ::System::Single m_Weight0; // 0x0
    ::System::Single m_Weight1; // 0x4
    ::System::Single m_Weight2; // 0x8
    ::System::Single m_Weight3; // 0xC
    ::System::Int32 m_BoneIndex0; // 0x10
    ::System::Int32 m_BoneIndex1; // 0x14
    ::System::Int32 m_BoneIndex2; // 0x18
    ::System::Int32 m_BoneIndex3; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_weight0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight0 { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight0"; using Fn = Fn_get_weight0; };
    ::System::Single get_weight0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_WEIGHT0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_WEIGHT0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_weight0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_weight0 { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_weight0"; using Fn = Fn_set_weight0; };
    ::System::Void set_weight0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_SET_WEIGHT0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_SET_WEIGHT0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_weight1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight1 { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight1"; using Fn = Fn_get_weight1; };
    ::System::Single get_weight1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_WEIGHT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_WEIGHT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_weight2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight2 { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight2"; using Fn = Fn_get_weight2; };
    ::System::Single get_weight2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_WEIGHT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_WEIGHT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_weight3 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight3 { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight3"; using Fn = Fn_get_weight3; };
    ::System::Single get_weight3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_WEIGHT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_WEIGHT3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_boneIndex0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boneIndex0 { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boneIndex0"; using Fn = Fn_get_boneIndex0; };
    ::System::Int32 get_boneIndex0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_BONEINDEX0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_BONEINDEX0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boneIndex0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_boneIndex0 { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boneIndex0"; using Fn = Fn_set_boneIndex0; };
    ::System::Void set_boneIndex0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_SET_BONEINDEX0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_SET_BONEINDEX0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boneIndex1 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boneIndex1 { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boneIndex1"; using Fn = Fn_get_boneIndex1; };
    ::System::Int32 get_boneIndex1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_BONEINDEX1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_BONEINDEX1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_boneIndex2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boneIndex2 { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boneIndex2"; using Fn = Fn_get_boneIndex2; };
    ::System::Int32 get_boneIndex2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_BONEINDEX2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_BONEINDEX2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_boneIndex3 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boneIndex3 { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boneIndex3"; using Fn = Fn_get_boneIndex3; };
    ::System::Int32 get_boneIndex3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GET_BONEINDEX3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GET_BONEINDEX3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0A610u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0A6B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::BoneWeight, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0A760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::BoneWeight a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::BoneWeight, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BONEWEIGHT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::BoneWeight a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneWeight) == 0x20, "BoneWeight size mismatch");
static_assert(offsetof(BoneWeight, m_Weight0) == 0x0, "BoneWeight.m_Weight0 offset mismatch");
static_assert(offsetof(BoneWeight, m_Weight1) == 0x4, "BoneWeight.m_Weight1 offset mismatch");
static_assert(offsetof(BoneWeight, m_Weight2) == 0x8, "BoneWeight.m_Weight2 offset mismatch");
static_assert(offsetof(BoneWeight, m_Weight3) == 0xC, "BoneWeight.m_Weight3 offset mismatch");
static_assert(offsetof(BoneWeight, m_BoneIndex0) == 0x10, "BoneWeight.m_BoneIndex0 offset mismatch");
static_assert(offsetof(BoneWeight, m_BoneIndex1) == 0x14, "BoneWeight.m_BoneIndex1 offset mismatch");
static_assert(offsetof(BoneWeight, m_BoneIndex2) == 0x18, "BoneWeight.m_BoneIndex2 offset mismatch");
static_assert(offsetof(BoneWeight, m_BoneIndex3) == 0x1C, "BoneWeight.m_BoneIndex3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
