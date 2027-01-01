#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_PREPAREMETADATA_OFFSET UNITYSDK_OFFSET(0x215B76A0)
#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITEINTTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x215B7A40)
#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITESTRINGTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x215B7AB0)
#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_FINALIZESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x215B7B30)
#define UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_SAVESCREENSHOTTODISK_OFFSET UNITYSDK_OFFSET(0x215B7B70)

namespace UnityEngine::Profiling::Memory::Experimental {
namespace offsets {
struct MemoryProfiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4522u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SaveScreenshotToDisk = 0x7180u;
    static constexpr ::std::uint32_t kStatic_m_SnapshotFinished = 0x7188u;
    static constexpr ::std::uint32_t kStatic_createMetaData = 0x7190u;
    static constexpr ::std::uintptr_t kRva_PrepareMetadata = 0x215B76A0u;
    static constexpr ::std::uintptr_t kRva_WriteIntToByteArray = 0x215B7A40u;
    static constexpr ::std::uintptr_t kRva_WriteStringToByteArray = 0x215B7AB0u;
    static constexpr ::std::uintptr_t kRva_FinalizeSnapshot = 0x215B7B30u;
    static constexpr ::std::uintptr_t kRva_SaveScreenshotToDisk = 0x215B7B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryProfiler_TypeDefinitionIndex = 4522u;
#pragma pack(push, 1)
class MemoryProfiler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_SaveScreenshotToDisk() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MemoryProfiler_TypeDefinitionIndex, 0x7180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_SnapshotFinished() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MemoryProfiler_TypeDefinitionIndex, 0x7188u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_createMetaData() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MemoryProfiler_TypeDefinitionIndex, 0x7190u));
    }
    using Fn_PrepareMetadata = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_PrepareMetadata { static constexpr ::std::uintptr_t rva = 0x215B76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareMetadata"; using Fn = Fn_PrepareMetadata; };
    static ::Il2CppArray<::System::Byte>* PrepareMetadata(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_PREPAREMETADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_PREPAREMETADATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WriteIntToByteArray = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteIntToByteArray { static constexpr ::std::uintptr_t rva = 0x215B7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteIntToByteArray"; using Fn = Fn_WriteIntToByteArray; };
    static ::System::Int32 WriteIntToByteArray(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITEINTTOBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITEINTTOBYTEARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteStringToByteArray = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStringToByteArray { static constexpr ::std::uintptr_t rva = 0x215B7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringToByteArray"; using Fn = Fn_WriteStringToByteArray; };
    static ::System::Int32 WriteStringToByteArray(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITESTRINGTOBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_WRITESTRINGTOBYTEARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FinalizeSnapshot = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FinalizeSnapshot { static constexpr ::std::uintptr_t rva = 0x215B7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeSnapshot"; using Fn = Fn_FinalizeSnapshot; };
    static ::System::Void FinalizeSnapshot(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_FINALIZESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_FINALIZESNAPSHOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SaveScreenshotToDisk = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::IntPtr, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SaveScreenshotToDisk { static constexpr ::std::uintptr_t rva = 0x215B7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveScreenshotToDisk"; using Fn = Fn_SaveScreenshotToDisk; };
    static ::System::Void SaveScreenshotToDisk(::System::String* a1, ::System::Boolean a2, ::System::IntPtr a3, ::System::Int32 a4, ::UnityEngine::TextureFormat a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_SAVESCREENSHOTTODISK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::IntPtr, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_MEMORY_EXPERIMENTAL_MEMORYPROFILER_SAVESCREENSHOTTODISK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryProfiler) == 0x10, "MemoryProfiler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling::Memory::Experimental
