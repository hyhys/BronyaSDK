#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_SAFEBITCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x1DB7A170)
#define MESSAGEPACK_SAFEBITCONVERTER_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1DB7A190)
#define MESSAGEPACK_SAFEBITCONVERTER_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1DB7A1B0)
#define MESSAGEPACK_SAFEBITCONVERTER_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1DB7A1D0)

namespace MessagePack {
namespace offsets {
struct SafeBitConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x1DB7A170u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x1DB7A190u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x1DB7A1B0u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x1DB7A1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeBitConverter_TypeDefinitionIndex = 7264u;
#pragma pack(push, 1)
class SafeBitConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToInt64 = ::System::Int64 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x1DB7A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    static ::System::Int64 ToInt64(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SAFEBITCONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SAFEBITCONVERTER_TOINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x1DB7A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    static ::System::UInt64 ToUInt64(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SAFEBITCONVERTER_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SAFEBITCONVERTER_TOUINT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1DB7A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    static ::System::UInt16 ToUInt16(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SAFEBITCONVERTER_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SAFEBITCONVERTER_TOUINT16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1DB7A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    static ::System::UInt32 ToUInt32(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SAFEBITCONVERTER_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SAFEBITCONVERTER_TOUINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeBitConverter) == 0x10, "SafeBitConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
