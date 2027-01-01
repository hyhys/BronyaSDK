#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NOALLOCHELPERS_SAFELENGTH_OFFSET UNITYSDK_OFFSET(0x215AA150)
#define UNITYENGINE_NOALLOCHELPERS_INTERNAL_RESIZELIST_OFFSET UNITYSDK_OFFSET(0x215B2950)
#define UNITYENGINE_NOALLOCHELPERS_EXTRACTARRAYFROMLIST_OFFSET UNITYSDK_OFFSET(0x215ADAD0)

namespace UnityEngine {
namespace offsets {
struct NoAllocHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeLength = 0x215AA150u;
    static constexpr ::std::uintptr_t kRva_Internal_ResizeList = 0x215B2950u;
    static constexpr ::std::uintptr_t kRva_ExtractArrayFromList = 0x215ADAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoAllocHelpers_TypeDefinitionIndex = 4335u;
#pragma pack(push, 1)
class NoAllocHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeLength = ::System::Int32 (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_SafeLength { static constexpr ::std::uintptr_t rva = 0x215AA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeLength"; using Fn = Fn_SafeLength; };
    static ::System::Int32 SafeLength(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NOALLOCHELPERS_SAFELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NOALLOCHELPERS_SAFELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_ResizeList = ::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_ResizeList { static constexpr ::std::uintptr_t rva = 0x215B2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ResizeList"; using Fn = Fn_Internal_ResizeList; };
    static ::System::Void Internal_ResizeList(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NOALLOCHELPERS_INTERNAL_RESIZELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NOALLOCHELPERS_INTERNAL_RESIZELIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExtractArrayFromList = ::System::Array* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExtractArrayFromList { static constexpr ::std::uintptr_t rva = 0x215ADAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractArrayFromList"; using Fn = Fn_ExtractArrayFromList; };
    static ::System::Array* ExtractArrayFromList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NOALLOCHELPERS_EXTRACTARRAYFROMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NOALLOCHELPERS_EXTRACTARRAYFROMLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoAllocHelpers) == 0x10, "NoAllocHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
