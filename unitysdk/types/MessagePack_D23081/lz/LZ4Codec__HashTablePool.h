#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUSHORTHASHTABLEPOOL_OFFSET UNITYSDK_OFFSET(0x1DB52BF0)
#define MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUINTHASHTABLEPOOL_OFFSET UNITYSDK_OFFSET(0x1DB53B30)

namespace MessagePack::LZ4 {
namespace offsets {
struct LZ4Codec__HashTablePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ushortPool = 0x0u;
    static constexpr ::std::uint32_t kStatic_uintPool = 0x8u;
    static constexpr ::std::uintptr_t kRva_GetUShortHashTablePool = 0x1DB52BF0u;
    static constexpr ::std::uintptr_t kRva_GetUIntHashTablePool = 0x1DB53B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LZ4Codec__HashTablePool_TypeDefinitionIndex = 7304u;
#pragma pack(push, 1)
class LZ4Codec__HashTablePool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt16>** StaticGet_ushortPool() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec__HashTablePool_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_uintPool() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(LZ4Codec__HashTablePool_TypeDefinitionIndex, 0x8u));
    }
    using Fn_GetUShortHashTablePool = ::Il2CppArray<::System::UInt16>* (*)(const ::MethodInfo*);
    struct Hook_GetUShortHashTablePool { static constexpr ::std::uintptr_t rva = 0x1DB52BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUShortHashTablePool"; using Fn = Fn_GetUShortHashTablePool; };
    static ::Il2CppArray<::System::UInt16>* GetUShortHashTablePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUSHORTHASHTABLEPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt16>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUSHORTHASHTABLEPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUIntHashTablePool = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetUIntHashTablePool { static constexpr ::std::uintptr_t rva = 0x1DB53B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIntHashTablePool"; using Fn = Fn_GetUIntHashTablePool; };
    static ::Il2CppArray<::System::UInt32>* GetUIntHashTablePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUINTHASHTABLEPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_LZ4_LZ4CODEC_HASHTABLEPOOL_GETUINTHASHTABLEPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LZ4Codec__HashTablePool) == 0x10, "LZ4Codec__HashTablePool size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::LZ4
