#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET8_OFFSET UNITYSDK_OFFSET(0x21450B90)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET16_OFFSET UNITYSDK_OFFSET(0x2144ED90)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET32_OFFSET UNITYSDK_OFFSET(0x214500F0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET64_OFFSET UNITYSDK_OFFSET(0x21450680)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET128_OFFSET UNITYSDK_OFFSET(0x2144E6E0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET256_OFFSET UNITYSDK_OFFSET(0x2144F7D0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET8_OFFSET UNITYSDK_OFFSET(0x21450BC0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET16_OFFSET UNITYSDK_OFFSET(0x2144EDC0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET32_OFFSET UNITYSDK_OFFSET(0x21450120)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET64_OFFSET UNITYSDK_OFFSET(0x214506B0)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET128_OFFSET UNITYSDK_OFFSET(0x2144E730)
#define UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET256_OFFSET UNITYSDK_OFFSET(0x2144F8B0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BitArrayUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Get8 = 0x21450B90u;
    static constexpr ::std::uintptr_t kRva_Get16 = 0x2144ED90u;
    static constexpr ::std::uintptr_t kRva_Get32 = 0x214500F0u;
    static constexpr ::std::uintptr_t kRva_Get64 = 0x21450680u;
    static constexpr ::std::uintptr_t kRva_Get128 = 0x2144E6E0u;
    static constexpr ::std::uintptr_t kRva_Get256 = 0x2144F7D0u;
    static constexpr ::std::uintptr_t kRva_Set8 = 0x21450BC0u;
    static constexpr ::std::uintptr_t kRva_Set16 = 0x2144EDC0u;
    static constexpr ::std::uintptr_t kRva_Set32 = 0x21450120u;
    static constexpr ::std::uintptr_t kRva_Set64 = 0x214506B0u;
    static constexpr ::std::uintptr_t kRva_Set128 = 0x2144E730u;
    static constexpr ::std::uintptr_t kRva_Set256 = 0x2144F8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitArrayUtilities_TypeDefinitionIndex = 37281u;
#pragma pack(push, 1)
class BitArrayUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get8 = ::System::Boolean (*)(::System::UInt32, ::System::Byte, const ::MethodInfo*);
    struct Hook_Get8 { static constexpr ::std::uintptr_t rva = 0x21450B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get8"; using Fn = Fn_Get8; };
    static ::System::Boolean Get8(::System::UInt32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET8_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get16 = ::System::Boolean (*)(::System::UInt32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Get16 { static constexpr ::std::uintptr_t rva = 0x2144ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get16"; using Fn = Fn_Get16; };
    static ::System::Boolean Get16(::System::UInt32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get32 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get32 { static constexpr ::std::uintptr_t rva = 0x214500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get32"; using Fn = Fn_Get32; };
    static ::System::Boolean Get32(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get64 = ::System::Boolean (*)(::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Get64 { static constexpr ::std::uintptr_t rva = 0x21450680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get64"; using Fn = Fn_Get64; };
    static ::System::Boolean Get64(::System::UInt32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET64_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get128 = ::System::Boolean (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Get128 { static constexpr ::std::uintptr_t rva = 0x2144E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get128"; using Fn = Fn_Get128; };
    static ::System::Boolean Get128(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET128_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET128_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Get256 = ::System::Boolean (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Get256 { static constexpr ::std::uintptr_t rva = 0x2144F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get256"; using Fn = Fn_Get256; };
    static ::System::Boolean Get256(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, ::System::UInt64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET256_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_GET256_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Set8 = ::System::Void (*)(::System::UInt32, ::System::Byte*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set8 { static constexpr ::std::uintptr_t rva = 0x21450BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set8"; using Fn = Fn_Set8; };
    static ::System::Void Set8(::System::UInt32 a1, ::System::Byte* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET8_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Set16 = ::System::Void (*)(::System::UInt32, ::System::UInt16*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set16 { static constexpr ::std::uintptr_t rva = 0x2144EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set16"; using Fn = Fn_Set16; };
    static ::System::Void Set16(::System::UInt32 a1, ::System::UInt16* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt16*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET16_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Set32 = ::System::Void (*)(::System::UInt32, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set32 { static constexpr ::std::uintptr_t rva = 0x21450120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set32"; using Fn = Fn_Set32; };
    static ::System::Void Set32(::System::UInt32 a1, ::System::UInt32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET32_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Set64 = ::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set64 { static constexpr ::std::uintptr_t rva = 0x214506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set64"; using Fn = Fn_Set64; };
    static ::System::Void Set64(::System::UInt32 a1, ::System::UInt64* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET64_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Set128 = ::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set128 { static constexpr ::std::uintptr_t rva = 0x2144E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set128"; using Fn = Fn_Set128; };
    static ::System::Void Set128(::System::UInt32 a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET128_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Set256 = ::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set256 { static constexpr ::std::uintptr_t rva = 0x2144F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set256"; using Fn = Fn_Set256; };
    static ::System::Void Set256(::System::UInt32 a1, ::System::UInt64* a2, ::System::UInt64* a3, ::System::UInt64* a4, ::System::UInt64* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET256_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::UInt64*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BITARRAYUTILITIES_SET256_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitArrayUtilities) == 0x10, "BitArrayUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
