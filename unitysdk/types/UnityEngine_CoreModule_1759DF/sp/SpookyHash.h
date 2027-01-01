#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SPOOKYHASH_CCTOR_OFFSET UNITYSDK_OFFSET(0x215D5CC0)
#define UNITYENGINE_SPOOKYHASH_ATTEMPTDETECTALLOWUNALIGNEDREAD_OFFSET UNITYSDK_OFFSET(0x215D43F0)
#define UNITYENGINE_SPOOKYHASH_HASH_OFFSET UNITYSDK_OFFSET(0x215D44A0)
#define UNITYENGINE_SPOOKYHASH_END_OFFSET UNITYSDK_OFFSET(0x215D5620)
#define UNITYENGINE_SPOOKYHASH_ENDPARTIAL_OFFSET UNITYSDK_OFFSET(0x215D5870)
#define UNITYENGINE_SPOOKYHASH_ROT64_OFFSET UNITYSDK_OFFSET(0x215D5A20)
#define UNITYENGINE_SPOOKYHASH_SHORT_OFFSET UNITYSDK_OFFSET(0x215D49F0)
#define UNITYENGINE_SPOOKYHASH_SHORTMIX_OFFSET UNITYSDK_OFFSET(0x215D5A30)
#define UNITYENGINE_SPOOKYHASH_SHORTEND_OFFSET UNITYSDK_OFFSET(0x215D5B90)
#define UNITYENGINE_SPOOKYHASH_MIX_OFFSET UNITYSDK_OFFSET(0x215D5110)
#define UNITYENGINE_SPOOKYHASH_MEMSET_OFFSET UNITYSDK_OFFSET(0x215D5380)

namespace UnityEngine {
namespace offsets {
struct SpookyHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AllowUnalignedRead = 0x4670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215D5CC0u;
    static constexpr ::std::uintptr_t kRva_AttemptDetectAllowUnalignedRead = 0x215D43F0u;
    static constexpr ::std::uintptr_t kRva_Hash = 0x215D44A0u;
    static constexpr ::std::uintptr_t kRva_End = 0x215D5620u;
    static constexpr ::std::uintptr_t kRva_EndPartial = 0x215D5870u;
    static constexpr ::std::uintptr_t kRva_Rot64 = 0x215D5A20u;
    static constexpr ::std::uintptr_t kRva_Short = 0x215D49F0u;
    static constexpr ::std::uintptr_t kRva_ShortMix = 0x215D5A30u;
    static constexpr ::std::uintptr_t kRva_ShortEnd = 0x215D5B90u;
    static constexpr ::std::uintptr_t kRva_Mix = 0x215D5110u;
    static constexpr ::std::uintptr_t kRva_memset_ = 0x215D5380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpookyHash_TypeDefinitionIndex = 4208u;
#pragma pack(push, 1)
class SpookyHash : public ::Il2CppObject {
public:
    using U = ::UnityEngine::SpookyHash__U;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AllowUnalignedRead() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SpookyHash_TypeDefinitionIndex, 0x4670u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215D5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AttemptDetectAllowUnalignedRead = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AttemptDetectAllowUnalignedRead { static constexpr ::std::uintptr_t rva = 0x215D43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttemptDetectAllowUnalignedRead"; using Fn = Fn_AttemptDetectAllowUnalignedRead; };
    static ::System::Boolean AttemptDetectAllowUnalignedRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_ATTEMPTDETECTALLOWUNALIGNEDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_ATTEMPTDETECTALLOWUNALIGNEDREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Hash = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_Hash { static constexpr ::std::uintptr_t rva = 0x215D44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hash"; using Fn = Fn_Hash; };
    static ::System::Void Hash(void* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_HASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_HASH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x215D5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    static ::System::Void End(::System::UInt64* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::UInt64* a6, ::System::UInt64* a7, ::System::UInt64* a8, ::System::UInt64* a9, ::System::UInt64* a10, ::System::UInt64* a11, ::System::UInt64* a12, ::System::UInt64* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_END_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_EndPartial = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_EndPartial { static constexpr ::std::uintptr_t rva = 0x215D5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPartial"; using Fn = Fn_EndPartial; };
    static ::System::Void EndPartial(::System::UInt64* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::UInt64* a6, ::System::UInt64* a7, ::System::UInt64* a8, ::System::UInt64* a9, ::System::UInt64* a10, ::System::UInt64* a11, ::System::UInt64* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_ENDPARTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_ENDPARTIAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_Rot64 = ::System::Void (*)(::System::UInt64*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Rot64 { static constexpr ::std::uintptr_t rva = 0x215D5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rot64"; using Fn = Fn_Rot64; };
    static ::System::Void Rot64(::System::UInt64* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_ROT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_ROT64_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Short = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_Short { static constexpr ::std::uintptr_t rva = 0x215D49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Short"; using Fn = Fn_Short; };
    static ::System::Void Short(void* a1, ::System::UInt64 a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_SHORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_SHORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShortMix = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_ShortMix { static constexpr ::std::uintptr_t rva = 0x215D5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShortMix"; using Fn = Fn_ShortMix; };
    static ::System::Void ShortMix(::System::UInt64* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_SHORTMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_SHORTMIX_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShortEnd = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_ShortEnd { static constexpr ::std::uintptr_t rva = 0x215D5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShortEnd"; using Fn = Fn_ShortEnd; };
    static ::System::Void ShortEnd(::System::UInt64* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_SHORTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_SHORTEND_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Mix = ::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_Mix { static constexpr ::std::uintptr_t rva = 0x215D5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mix"; using Fn = Fn_Mix; };
    static ::System::Void Mix(::System::UInt64* a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::UInt64* a6, ::System::UInt64* a7, ::System::UInt64* a8, ::System::UInt64* a9, ::System::UInt64* a10, ::System::UInt64* a11, ::System::UInt64* a12, ::System::UInt64* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_MIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_MIX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_memset_ = ::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_memset_ { static constexpr ::std::uintptr_t rva = 0x215D5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memset"; using Fn = Fn_memset_; };
    static ::System::Void memset_(void* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_MEMSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_MEMSET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpookyHash) == 0x10, "SpookyHash size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
