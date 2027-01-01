#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_LZ4_LZ4CODEC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB55450)
#define MESSAGEPACK_LZ4_LZ4CODEC_MAXIMUMOUTPUTLENGTH_OFFSET UNITYSDK_OFFSET(0x1DB529E0)
#define MESSAGEPACK_LZ4_LZ4CODEC_ENCODE_OFFSET UNITYSDK_OFFSET(0x1DB52A50)
#define MESSAGEPACK_LZ4_LZ4CODEC_DECODE_OFFSET UNITYSDK_OFFSET(0x1DB54AB0)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_32_OFFSET UNITYSDK_OFFSET(0x1DB53CD0)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_32_OFFSET UNITYSDK_OFFSET(0x1DB52D80)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_32_OFFSET UNITYSDK_OFFSET(0x1DB54BF0)
#define MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY32_OFFSET UNITYSDK_OFFSET(0x1DB55330)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_64_OFFSET UNITYSDK_OFFSET(0x1DB54390)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_64_OFFSET UNITYSDK_OFFSET(0x1DB53430)
#define MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_64_OFFSET UNITYSDK_OFFSET(0x1DB54F60)
#define MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY64_OFFSET UNITYSDK_OFFSET(0x1DB553B0)

namespace MessagePack::LZ4 {
namespace offsets {
struct LZ4Codec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEBRUIJN_TABLE_32 = 0x370C0u;
    static constexpr ::std::uint32_t kStatic_DECODER_TABLE_32 = 0x370C8u;
    static constexpr ::std::uint32_t kStatic_DEBRUIJN_TABLE_64 = 0x370D0u;
    static constexpr ::std::uint32_t kStatic_DECODER_TABLE_64 = 0x370D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB55450u;
    static constexpr ::std::uintptr_t kRva_MaximumOutputLength = 0x1DB529E0u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1DB52A50u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DB54AB0u;
    static constexpr ::std::uintptr_t kRva_LZ4_compressCtx_32 = 0x1DB53CD0u;
    static constexpr ::std::uintptr_t kRva_LZ4_compress64kCtx_32 = 0x1DB52D80u;
    static constexpr ::std::uintptr_t kRva_LZ4_uncompress_32 = 0x1DB54BF0u;
    static constexpr ::std::uintptr_t kRva_BlockCopy32 = 0x1DB55330u;
    static constexpr ::std::uintptr_t kRva_LZ4_compressCtx_64 = 0x1DB54390u;
    static constexpr ::std::uintptr_t kRva_LZ4_compress64kCtx_64 = 0x1DB53430u;
    static constexpr ::std::uintptr_t kRva_LZ4_uncompress_64 = 0x1DB54F60u;
    static constexpr ::std::uintptr_t kRva_BlockCopy64 = 0x1DB553B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LZ4Codec_TypeDefinitionIndex = 7303u;
#pragma pack(push, 1)
class LZ4Codec : public ::Il2CppObject {
public:
    using HashTablePool = ::MessagePack::LZ4::LZ4Codec__HashTablePool;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DEBRUIJN_TABLE_32() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec_TypeDefinitionIndex, 0x370C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DECODER_TABLE_32() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec_TypeDefinitionIndex, 0x370C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DEBRUIJN_TABLE_64() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec_TypeDefinitionIndex, 0x370D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DECODER_TABLE_64() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec_TypeDefinitionIndex, 0x370D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB55450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MaximumOutputLength = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MaximumOutputLength { static constexpr ::std::uintptr_t rva = 0x1DB529E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaximumOutputLength"; using Fn = Fn_MaximumOutputLength; };
    static ::System::Int32 MaximumOutputLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_MAXIMUMOUTPUTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_MAXIMUMOUTPUTLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Encode = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1DB52A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::System::Int32 Encode(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_ENCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_ENCODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Decode = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DB54AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    static ::System::Int32 Decode(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_DECODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LZ4_compressCtx_32 = ::System::Int32 (*)(::System::UInt32*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_compressCtx_32 { static constexpr ::std::uintptr_t rva = 0x1DB53CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_compressCtx_32"; using Fn = Fn_LZ4_compressCtx_32; };
    static ::System::Int32 LZ4_compressCtx_32(::System::UInt32* a1, ::System::Byte* a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_32_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LZ4_compress64kCtx_32 = ::System::Int32 (*)(::System::UInt16*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_compress64kCtx_32 { static constexpr ::std::uintptr_t rva = 0x1DB52D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_compress64kCtx_32"; using Fn = Fn_LZ4_compress64kCtx_32; };
    static ::System::Int32 LZ4_compress64kCtx_32(::System::UInt16* a1, ::System::Byte* a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_32_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LZ4_uncompress_32 = ::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_uncompress_32 { static constexpr ::std::uintptr_t rva = 0x1DB54BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_uncompress_32"; using Fn = Fn_LZ4_uncompress_32; };
    static ::System::Int32 LZ4_uncompress_32(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BlockCopy32 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopy32 { static constexpr ::std::uintptr_t rva = 0x1DB55330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopy32"; using Fn = Fn_BlockCopy32; };
    static ::System::Void BlockCopy32(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY32_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LZ4_compressCtx_64 = ::System::Int32 (*)(::System::UInt32*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_compressCtx_64 { static constexpr ::std::uintptr_t rva = 0x1DB54390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_compressCtx_64"; using Fn = Fn_LZ4_compressCtx_64; };
    static ::System::Int32 LZ4_compressCtx_64(::System::UInt32* a1, ::System::Byte* a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESSCTX_64_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LZ4_compress64kCtx_64 = ::System::Int32 (*)(::System::UInt16*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_compress64kCtx_64 { static constexpr ::std::uintptr_t rva = 0x1DB53430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_compress64kCtx_64"; using Fn = Fn_LZ4_compress64kCtx_64; };
    static ::System::Int32 LZ4_compress64kCtx_64(::System::UInt16* a1, ::System::Byte* a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt16*, ::System::Byte*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_COMPRESS64KCTX_64_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LZ4_uncompress_64 = ::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LZ4_uncompress_64 { static constexpr ::std::uintptr_t rva = 0x1DB54F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LZ4_uncompress_64"; using Fn = Fn_LZ4_uncompress_64; };
    static ::System::Int32 LZ4_uncompress_64(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_LZ4_UNCOMPRESS_64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BlockCopy64 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopy64 { static constexpr ::std::uintptr_t rva = 0x1DB553B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopy64"; using Fn = Fn_BlockCopy64; };
    static ::System::Void BlockCopy64(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_BLOCKCOPY64_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LZ4Codec) == 0x10, "LZ4Codec size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::LZ4
