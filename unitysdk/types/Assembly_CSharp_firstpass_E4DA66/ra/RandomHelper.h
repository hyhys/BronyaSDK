#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_RANDOMHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9CBC00)
#define MIHOYO_SDK_RANDOMHELPER_RANDUINT64_OFFSET UNITYSDK_OFFSET(0xB9CB8B0)
#define MIHOYO_SDK_RANDOMHELPER_RANDINT64_OFFSET UNITYSDK_OFFSET(0xB9CBA00)
#define MIHOYO_SDK_RANDOMHELPER_RANDOMNUMBER_OFFSET UNITYSDK_OFFSET(0xB9CBB00)

namespace MiHoYo::SDK {
namespace offsets {
struct RandomHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_random = 0x9F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9CBC00u;
    static constexpr ::std::uintptr_t kRva_RandUInt64 = 0xB9CB8B0u;
    static constexpr ::std::uintptr_t kRva_RandInt64 = 0xB9CBA00u;
    static constexpr ::std::uintptr_t kRva_RandomNumber = 0xB9CBB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomHelper_TypeDefinitionIndex = 47996u;
#pragma pack(push, 1)
class RandomHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Random** StaticGet_random() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(RandomHelper_TypeDefinitionIndex, 0x9F40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9CBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RANDOMHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RANDOMHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RandUInt64 = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_RandUInt64 { static constexpr ::std::uintptr_t rva = 0xB9CB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandUInt64"; using Fn = Fn_RandUInt64; };
    static ::System::UInt64 RandUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RANDOMHELPER_RANDUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RANDOMHELPER_RANDUINT64_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RandInt64 = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_RandInt64 { static constexpr ::std::uintptr_t rva = 0xB9CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandInt64"; using Fn = Fn_RandInt64; };
    static ::System::Int64 RandInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RANDOMHELPER_RANDINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RANDOMHELPER_RANDINT64_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RandomNumber = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RandomNumber { static constexpr ::std::uintptr_t rva = 0xB9CBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomNumber"; using Fn = Fn_RandomNumber; };
    static ::System::Int32 RandomNumber(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RANDOMHELPER_RANDOMNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RANDOMHELPER_RANDOMNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomHelper) == 0x10, "RandomHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
