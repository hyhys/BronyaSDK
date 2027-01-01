#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AssetBundleModul_32EFDD/CompressionLevel.h"
#include "unitysdk/types/UnityEngine_AssetBundleModul_32EFDD/CompressionType.h"

#define UNITYENGINE_BUILDCOMPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define UNITYENGINE_BUILDCOMPRESSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x2156A6E0)
#define UNITYENGINE_BUILDCOMPRESSION_SET_COMPRESSION_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_BUILDCOMPRESSION_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_BUILDCOMPRESSION_SET_BLOCKSIZE_OFFSET UNITYSDK_OFFSET(0xB2F0)

namespace UnityEngine {
namespace offsets {
struct BuildCompression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5791u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__compression = 0x0u;
    static constexpr ::std::size_t kField__level = 0x4u;
    static constexpr ::std::size_t kField__blockSize = 0x8u;
    static constexpr ::std::uint32_t kStatic_LZMA = 0x260u;
    static constexpr ::std::uint32_t kStatic_LZ4 = 0x26Cu;
    static constexpr ::std::uint32_t kStatic_LZ4Runtime = 0x278u;
    static constexpr ::std::uint32_t kStatic_Uncompressed = 0x284u;
    static constexpr ::std::uint32_t kStatic_UncompressedRuntime = 0x290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2156A6E0u;
    static constexpr ::std::uintptr_t kRva_set_compression = 0xB540u;
    static constexpr ::std::uintptr_t kRva_set_level = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_set_blockSize = 0xB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuildCompression_TypeDefinitionIndex = 5791u;
#pragma pack(push, 1)
struct BuildCompression {
    ::UnityEngine::CompressionType _compression; // 0x0
    ::UnityEngine::CompressionLevel _level; // 0x4
    ::System::UInt32 _blockSize; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::BuildCompression* StaticGet_LZMA() noexcept {
        return reinterpret_cast<::UnityEngine::BuildCompression*>(::Il2CppClass::GetStaticFieldFromIndex(BuildCompression_TypeDefinitionIndex, 0x260u));
    }
    [[nodiscard]] static ::UnityEngine::BuildCompression* StaticGet_LZ4() noexcept {
        return reinterpret_cast<::UnityEngine::BuildCompression*>(::Il2CppClass::GetStaticFieldFromIndex(BuildCompression_TypeDefinitionIndex, 0x26Cu));
    }
    [[nodiscard]] static ::UnityEngine::BuildCompression* StaticGet_LZ4Runtime() noexcept {
        return reinterpret_cast<::UnityEngine::BuildCompression*>(::Il2CppClass::GetStaticFieldFromIndex(BuildCompression_TypeDefinitionIndex, 0x278u));
    }
    [[nodiscard]] static ::UnityEngine::BuildCompression* StaticGet_Uncompressed() noexcept {
        return reinterpret_cast<::UnityEngine::BuildCompression*>(::Il2CppClass::GetStaticFieldFromIndex(BuildCompression_TypeDefinitionIndex, 0x284u));
    }
    [[nodiscard]] static ::UnityEngine::BuildCompression* StaticGet_UncompressedRuntime() noexcept {
        return reinterpret_cast<::UnityEngine::BuildCompression*>(::Il2CppClass::GetStaticFieldFromIndex(BuildCompression_TypeDefinitionIndex, 0x290u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::CompressionType, ::UnityEngine::CompressionLevel, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::CompressionType a1, ::UnityEngine::CompressionLevel a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUILDCOMPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CompressionType, ::UnityEngine::CompressionLevel, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUILDCOMPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2156A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUILDCOMPRESSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUILDCOMPRESSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_compression = ::System::Void (*)(void*, ::UnityEngine::CompressionType, const ::MethodInfo*);
    struct Hook_set_compression { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compression"; using Fn = Fn_set_compression; };
    ::System::Void set_compression(::UnityEngine::CompressionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUILDCOMPRESSION_SET_COMPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CompressionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUILDCOMPRESSION_SET_COMPRESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_level = ::System::Void (*)(void*, ::UnityEngine::CompressionLevel, const ::MethodInfo*);
    struct Hook_set_level { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_level"; using Fn = Fn_set_level; };
    ::System::Void set_level(::UnityEngine::CompressionLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUILDCOMPRESSION_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CompressionLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUILDCOMPRESSION_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_blockSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_blockSize { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blockSize"; using Fn = Fn_set_blockSize; };
    ::System::Void set_blockSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUILDCOMPRESSION_SET_BLOCKSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUILDCOMPRESSION_SET_BLOCKSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuildCompression) == 0xC, "BuildCompression size mismatch");
static_assert(offsetof(BuildCompression, _compression) == 0x0, "BuildCompression._compression offset mismatch");
static_assert(offsetof(BuildCompression, _level) == 0x4, "BuildCompression._level offset mismatch");
static_assert(offsetof(BuildCompression, _blockSize) == 0x8, "BuildCompression._blockSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
