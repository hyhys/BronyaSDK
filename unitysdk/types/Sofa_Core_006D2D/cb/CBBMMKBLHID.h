#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"

#define CBBMMKBLHID_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF4400)
#define CBBMMKBLHID_NDKJPHKDGDP_OFFSET UNITYSDK_OFFSET(0x20DF4240)

namespace offsets {
struct CBBMMKBLHID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DICDJJOJKGF = 0x8060u;
    static constexpr ::std::uint32_t kStatic_MEPFOEEGBEA = 0x8064u;
    static constexpr ::std::uint32_t kStatic_IOBJFEJFLJP = 0x8068u;
    static constexpr ::std::uint32_t kStatic_ONKBPKPOHEC = 0x806Cu;
    static constexpr ::std::uint32_t kStatic_KBEPAIAFLHL = 0x8070u;
    static constexpr ::std::uint32_t kStatic_MPOKNINOFLO = 0x8074u;
    static constexpr ::std::uint32_t kStatic_FAHLGFCIDMN = 0x8078u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DF4400u;
    static constexpr ::std::uintptr_t kRva_NDKJPHKDGDP = 0x20DF4240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBBMMKBLHID_TypeDefinitionIndex = 46150u;
#pragma pack(push, 1)
class CBBMMKBLHID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_DICDJJOJKGF() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8060u));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_MEPFOEEGBEA() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8064u));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_IOBJFEJFLJP() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8068u));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_ONKBPKPOHEC() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x806Cu));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_KBEPAIAFLHL() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8070u));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_MPOKNINOFLO() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8074u));
    }
    [[nodiscard]] static ::MODNDLELMFB* StaticGet_FAHLGFCIDMN() noexcept {
        return reinterpret_cast<::MODNDLELMFB*>(::Il2CppClass::GetStaticFieldFromIndex(CBBMMKBLHID_TypeDefinitionIndex, 0x8078u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DF4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBMMKBLHID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBMMKBLHID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NDKJPHKDGDP = ::MODNDLELMFB (*)(const ::MethodInfo*);
    struct Hook_NDKJPHKDGDP { static constexpr ::std::uintptr_t rva = 0x20DF4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKJPHKDGDP"; using Fn = Fn_NDKJPHKDGDP; };
    static ::MODNDLELMFB NDKJPHKDGDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBMMKBLHID_NDKJPHKDGDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MODNDLELMFB (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBMMKBLHID_NDKJPHKDGDP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBBMMKBLHID) == 0x10, "CBBMMKBLHID size mismatch");
UNITYSDK_DIAG_POP
