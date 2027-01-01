#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHBEGCMILNA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC380C00)
#define KHBEGCMILNA_GPNNELMLFOE_OFFSET UNITYSDK_OFFSET(0xC380AD0)

namespace offsets {
struct KHBEGCMILNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NOIOHCOBNHI = 0x31F80u;
    static constexpr ::std::uint32_t kStatic_KJDONINPOGA = 0x31F88u;
    static constexpr ::std::uint32_t kStatic_LBLMCEHCPPF = 0x31F90u;
    static constexpr ::std::uint32_t kStatic_KANJNIBPCPD = 0x31F98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC380C00u;
    static constexpr ::std::uintptr_t kRva_GPNNELMLFOE = 0xC380AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHBEGCMILNA_TypeDefinitionIndex = 49622u;
#pragma pack(push, 1)
class KHBEGCMILNA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NOIOHCOBNHI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KHBEGCMILNA_TypeDefinitionIndex, 0x31F80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KJDONINPOGA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KHBEGCMILNA_TypeDefinitionIndex, 0x31F88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LBLMCEHCPPF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KHBEGCMILNA_TypeDefinitionIndex, 0x31F90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KANJNIBPCPD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KHBEGCMILNA_TypeDefinitionIndex, 0x31F98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC380C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEGCMILNA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEGCMILNA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GPNNELMLFOE = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GPNNELMLFOE { static constexpr ::std::uintptr_t rva = 0xC380AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNNELMLFOE"; using Fn = Fn_GPNNELMLFOE; };
    static ::System::Boolean GPNNELMLFOE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHBEGCMILNA_GPNNELMLFOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHBEGCMILNA_GPNNELMLFOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHBEGCMILNA) == 0x10, "KHBEGCMILNA size mismatch");
UNITYSDK_DIAG_POP
