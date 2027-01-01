#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_QUICKSORT_OFFSET UNITYSDK_OFFSET(0x21456FD0)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMPAREHASHES_OFFSET_2 UNITYSDK_OFFSET(0x21457000)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMBINEHASHES_OFFSET_2 UNITYSDK_OFFSET(0x21457030)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_HAVEDUPLICATES_OFFSET UNITYSDK_OFFSET(0x21457040)

namespace UnityEngine::Rendering {
namespace offsets {
struct CoreUnsafeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_QuickSort = 0x21456FD0u;
    static constexpr ::std::uintptr_t kRva_CompareHashes_2 = 0x21457000u;
    static constexpr ::std::uintptr_t kRva_CombineHashes_2 = 0x21457030u;
    static constexpr ::std::uintptr_t kRva_HaveDuplicates = 0x21457040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoreUnsafeUtils_TypeDefinitionIndex = 37161u;
#pragma pack(push, 1)
class CoreUnsafeUtils : public ::Il2CppObject {
public:
    using FixedBufferStringQueue = ::UnityEngine::Rendering::CoreUnsafeUtils__FixedBufferStringQueue;
    using IKeyGetter_2 = ::UnityEngine::Rendering::CoreUnsafeUtils__IKeyGetter_2;
    using DefaultKeyGetter_1 = ::UnityEngine::Rendering::CoreUnsafeUtils__DefaultKeyGetter_1;
    using UintKeyGetter = ::UnityEngine::Rendering::CoreUnsafeUtils__UintKeyGetter;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_QuickSort = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_QuickSort { static constexpr ::std::uintptr_t rva = 0x21456FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuickSort"; using Fn = Fn_QuickSort; };
    static ::System::Void QuickSort(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_QUICKSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_QUICKSORT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareHashes_2 = ::System::Int32 (*)(::System::Int32, ::UnityEngine::Hash128*, ::System::Int32, ::UnityEngine::Hash128*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CompareHashes_2 { static constexpr ::std::uintptr_t rva = 0x21457000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareHashes"; using Fn = Fn_CompareHashes_2; };
    static ::System::Int32 CompareHashes_2(::System::Int32 a1, ::UnityEngine::Hash128* a2, ::System::Int32 a3, ::UnityEngine::Hash128* a4, ::System::Int32* a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Int32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMPAREHASHES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::Hash128*, ::System::Int32, ::UnityEngine::Hash128*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMPAREHASHES_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CombineHashes_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::Hash128*, ::UnityEngine::Hash128*, const ::MethodInfo*);
    struct Hook_CombineHashes_2 { static constexpr ::std::uintptr_t rva = 0x21457030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashes"; using Fn = Fn_CombineHashes_2; };
    static ::System::Void CombineHashes_2(::System::Int32 a1, ::UnityEngine::Hash128* a2, ::UnityEngine::Hash128* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMBINEHASHES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Hash128*, ::UnityEngine::Hash128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_COMBINEHASHES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HaveDuplicates = ::System::Boolean (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_HaveDuplicates { static constexpr ::std::uintptr_t rva = 0x21457040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveDuplicates"; using Fn = Fn_HaveDuplicates; };
    static ::System::Boolean HaveDuplicates(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_HAVEDUPLICATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_HAVEDUPLICATES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoreUnsafeUtils) == 0x10, "CoreUnsafeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
