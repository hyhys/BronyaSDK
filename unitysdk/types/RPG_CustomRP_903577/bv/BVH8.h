#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SWRT_BVH8_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC90320)
#define SWRT_BVH8_CALCULATEDECISION_OFFSET UNITYSDK_OFFSET(0x1EC906B0)
#define SWRT_BVH8_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x1EC92150)
#define SWRT_BVH8_SORTCHILDREN_OFFSET UNITYSDK_OFFSET(0x1EC92300)
#define SWRT_BVH8_GATHERPRIMITIVES_OFFSET UNITYSDK_OFFSET(0x1EC92B50)
#define SWRT_BVH8_BUILD_OFFSET UNITYSDK_OFFSET(0x1EC90FB0)
#define SWRT_BVH8_CONVERTTOCWBVH_OFFSET UNITYSDK_OFFSET(0x1EC91970)
#define SWRT_BVH8_NEXTPOWEROFTWOFLOATUNSAFE_OFFSET UNITYSDK_OFFSET(0x1EC92C30)

namespace SWRT {
namespace offsets {
struct BVH8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39086u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cost = 0x10u;
    static constexpr ::std::size_t kField_m_WNodes = 0x18u;
    static constexpr ::std::size_t kField_m_SlotEmpty = 0x20u;
    static constexpr ::std::size_t kField_m_Decisions = 0x28u;
    static constexpr ::std::size_t kField_m_CWNodes = 0x30u;
    static constexpr ::std::size_t kField_m_ChildrenCopy = 0x38u;
    static constexpr ::std::size_t kField_m_PrimIndices = 0x40u;
    static constexpr ::std::size_t kField_m_Assignment = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC90320u;
    static constexpr ::std::uintptr_t kRva_CalculateDecision = 0x1EC906B0u;
    static constexpr ::std::uintptr_t kRva_GetChildren = 0x1EC92150u;
    static constexpr ::std::uintptr_t kRva_SortChildren = 0x1EC92300u;
    static constexpr ::std::uintptr_t kRva_GatherPrimitives = 0x1EC92B50u;
    static constexpr ::std::uintptr_t kRva_Build = 0x1EC90FB0u;
    static constexpr ::std::uintptr_t kRva_ConvertToCWBVH = 0x1EC91970u;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwoFloatUnsafe = 0x1EC92C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8_TypeDefinitionIndex = 39086u;
#pragma pack(push, 1)
class BVH8 : public ::Il2CppObject {
public:
    using WNode = ::SWRT::BVH8__WNode;
    using CWNodeUnpacked = ::SWRT::BVH8__CWNodeUnpacked;
    using CWNode = ::SWRT::BVH8__CWNode;
    using Decision = ::SWRT::BVH8__Decision;
    ::Il2CppArray<::System::Single>* m_Cost; // 0x10
    ::Il2CppList<::SWRT::BVH8__WNode*>* m_WNodes; // 0x18
    ::Il2CppArray<::System::Boolean>* m_SlotEmpty; // 0x20
    ::Il2CppArray<::SWRT::BVH8__Decision>* m_Decisions; // 0x28
    ::Il2CppList<::SWRT::BVH8__CWNode>* m_CWNodes; // 0x30
    ::Il2CppArray<::System::Int32>* m_ChildrenCopy; // 0x38
    ::Il2CppList<::System::Int32>* m_PrimIndices; // 0x40
    ::Il2CppArray<::System::Int32>* m_Assignment; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SWRT::BVH2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC90320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SWRT::BVH2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::BVH2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateDecision = ::System::Int32 (*)(void*, ::SWRT::BVH2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalculateDecision { static constexpr ::std::uintptr_t rva = 0x1EC906B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateDecision"; using Fn = Fn_CalculateDecision; };
    ::System::Int32 CalculateDecision(::SWRT::BVH2* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_CALCULATEDECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SWRT::BVH2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_CALCULATEDECISION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChildren = ::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetChildren { static constexpr ::std::uintptr_t rva = 0x1EC92150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildren"; using Fn = Fn_GetChildren; };
    ::System::Void GetChildren(::SWRT::BVH2* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Int32>* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_GETCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_GETCHILDREN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SortChildren = ::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SortChildren { static constexpr ::std::uintptr_t rva = 0x1EC92300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortChildren"; using Fn = Fn_SortChildren; };
    ::System::Void SortChildren(::SWRT::BVH2* a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_SORTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_SORTCHILDREN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GatherPrimitives = ::System::Int32 (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GatherPrimitives { static constexpr ::std::uintptr_t rva = 0x1EC92B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherPrimitives"; using Fn = Fn_GatherPrimitives; };
    ::System::Int32 GatherPrimitives(::SWRT::BVH2* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_GATHERPRIMITIVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_GATHERPRIMITIVES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Build = ::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x1EC90FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(::SWRT::BVH2* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SWRT::BVH2*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_BUILD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertToCWBVH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConvertToCWBVH { static constexpr ::std::uintptr_t rva = 0x1EC91970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToCWBVH"; using Fn = Fn_ConvertToCWBVH; };
    ::System::Void ConvertToCWBVH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_CONVERTTOCWBVH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_CONVERTTOCWBVH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NextPowerOfTwoFloatUnsafe = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NextPowerOfTwoFloatUnsafe { static constexpr ::std::uintptr_t rva = 0x1EC92C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwoFloatUnsafe"; using Fn = Fn_NextPowerOfTwoFloatUnsafe; };
    ::System::Single NextPowerOfTwoFloatUnsafe(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_NEXTPOWEROFTWOFLOATUNSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_NEXTPOWEROFTWOFLOATUNSAFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8) == 0x50, "BVH8 size mismatch");
static_assert(offsetof(BVH8, m_Cost) == 0x10, "BVH8.m_Cost offset mismatch");
static_assert(offsetof(BVH8, m_WNodes) == 0x18, "BVH8.m_WNodes offset mismatch");
static_assert(offsetof(BVH8, m_SlotEmpty) == 0x20, "BVH8.m_SlotEmpty offset mismatch");
static_assert(offsetof(BVH8, m_Decisions) == 0x28, "BVH8.m_Decisions offset mismatch");
static_assert(offsetof(BVH8, m_CWNodes) == 0x30, "BVH8.m_CWNodes offset mismatch");
static_assert(offsetof(BVH8, m_ChildrenCopy) == 0x38, "BVH8.m_ChildrenCopy offset mismatch");
static_assert(offsetof(BVH8, m_PrimIndices) == 0x40, "BVH8.m_PrimIndices offset mismatch");
static_assert(offsetof(BVH8, m_Assignment) == 0x48, "BVH8.m_Assignment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
