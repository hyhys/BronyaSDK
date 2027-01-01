#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMPDHEIBHPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC18FB90)
#define JMPDHEIBHPL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC18FBA0)
#define JMPDHEIBHPL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC18F9B0)

namespace offsets {
struct JMPDHEIBHPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0xF4A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18FB90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC18FBA0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC18F9B0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMPDHEIBHPL_TypeDefinitionIndex = 81213u;
#pragma pack(push, 1)
class JMPDHEIBHPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JMPDHEIBHPL** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JMPDHEIBHPL**>(::Il2CppClass::GetStaticFieldFromIndex(JMPDHEIBHPL_TypeDefinitionIndex, 0xF4A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPDHEIBHPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPDHEIBHPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC18FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPDHEIBHPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPDHEIBHPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::HGJFHGEPFPP*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC18F9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::HGJFHGEPFPP* a1, ::GLLIPCNMDBO* a2, ::BCLKDMAHONE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPDHEIBHPL_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGJFHGEPFPP*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPDHEIBHPL_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::HGJFHGEPFPP* a1, ::GLLIPCNMDBO* a2, ::BCLKDMAHONE* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMPDHEIBHPL) == 0x10, "JMPDHEIBHPL size mismatch");
UNITYSDK_DIAG_POP
