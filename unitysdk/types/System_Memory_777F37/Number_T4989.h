#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_NUMBER_T4989_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FF0BA0)
#define SYSTEM_NUMBER_T4989_ROUNDNUMBER_OFFSET UNITYSDK_OFFSET(0x20FED5F0)
#define SYSTEM_NUMBER_T4989_NUMBERBUFFERTODECIMAL_OFFSET UNITYSDK_OFFSET(0x20FEF530)
#define SYSTEM_NUMBER_T4989_DECIMALTONUMBER_OFFSET UNITYSDK_OFFSET(0x20FEC8F0)

namespace System {
namespace offsets {
struct Number_T4989_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_rgexp64Power10By16 = 0x1A0u;
    static constexpr ::std::uint32_t kStatic_s_rgval64Power10 = 0x1A8u;
    static constexpr ::std::uint32_t kStatic_s_rgexp64Power10 = 0x1B0u;
    static constexpr ::std::uint32_t kStatic_s_rgval64Power10By16 = 0x1B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FF0BA0u;
    static constexpr ::std::uintptr_t kRva_RoundNumber = 0x20FED5F0u;
    static constexpr ::std::uintptr_t kRva_NumberBufferToDecimal = 0x20FEF530u;
    static constexpr ::std::uintptr_t kRva_DecimalToNumber = 0x20FEC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Number_T4989_TypeDefinitionIndex = 4989u;
#pragma pack(push, 1)
class Number_T4989 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int16>** StaticGet_s_rgexp64Power10By16() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int16>**>(::Il2CppClass::GetStaticFieldFromIndex(Number_T4989_TypeDefinitionIndex, 0x1A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt64>** StaticGet_s_rgval64Power10() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt64>**>(::Il2CppClass::GetStaticFieldFromIndex(Number_T4989_TypeDefinitionIndex, 0x1A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_s_rgexp64Power10() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(Number_T4989_TypeDefinitionIndex, 0x1B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt64>** StaticGet_s_rgval64Power10By16() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt64>**>(::Il2CppClass::GetStaticFieldFromIndex(Number_T4989_TypeDefinitionIndex, 0x1B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FF0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_T4989_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_T4989_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RoundNumber = ::System::Void (*)(::System::NumberBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoundNumber { static constexpr ::std::uintptr_t rva = 0x20FED5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundNumber"; using Fn = Fn_RoundNumber; };
    static ::System::Void RoundNumber(::System::NumberBuffer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_T4989_ROUNDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::NumberBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_T4989_ROUNDNUMBER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NumberBufferToDecimal = ::System::Boolean (*)(::System::NumberBuffer*, ::System::Decimal*, const ::MethodInfo*);
    struct Hook_NumberBufferToDecimal { static constexpr ::std::uintptr_t rva = 0x20FEF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NumberBufferToDecimal"; using Fn = Fn_NumberBufferToDecimal; };
    static ::System::Boolean NumberBufferToDecimal(::System::NumberBuffer* a1, ::System::Decimal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_T4989_NUMBERBUFFERTODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::NumberBuffer*, ::System::Decimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_T4989_NUMBERBUFFERTODECIMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecimalToNumber = ::System::Void (*)(::System::Decimal, ::System::NumberBuffer*, const ::MethodInfo*);
    struct Hook_DecimalToNumber { static constexpr ::std::uintptr_t rva = 0x20FEC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecimalToNumber"; using Fn = Fn_DecimalToNumber; };
    static ::System::Void DecimalToNumber(::System::Decimal a1, ::System::NumberBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMBER_T4989_DECIMALTONUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Decimal, ::System::NumberBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMBER_T4989_DECIMALTONUMBER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Number_T4989) == 0x10, "Number_T4989 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
