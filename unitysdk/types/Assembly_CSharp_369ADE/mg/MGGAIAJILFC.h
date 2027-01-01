#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGGAIAJILFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9549A0)
#define MGGAIAJILFC_JBFEFINPPFP_OFFSET UNITYSDK_OFFSET(0xC954030)
#define MGGAIAJILFC_ALHEOBCEJGN_OFFSET UNITYSDK_OFFSET(0xC954080)
#define MGGAIAJILFC_MNANMMJADGN_OFFSET UNITYSDK_OFFSET(0xC954280)
#define MGGAIAJILFC_LLPGKJNAMIN_OFFSET UNITYSDK_OFFSET(0xC9548F0)
#define MGGAIAJILFC_IHJIAMCFFGF_OFFSET UNITYSDK_OFFSET(0xC954960)

namespace offsets {
struct MGGAIAJILFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JMNAAFBIHOP = 0x78530u;
    static constexpr ::std::uint32_t kStatic_JEPIGKPBNLD = 0x16600u;
    static constexpr ::std::uint32_t kStatic_GBKLKFDBLDH = 0x16604u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9549A0u;
    static constexpr ::std::uintptr_t kRva_JBFEFINPPFP = 0xC954030u;
    static constexpr ::std::uintptr_t kRva_ALHEOBCEJGN = 0xC954080u;
    static constexpr ::std::uintptr_t kRva_MNANMMJADGN = 0xC954280u;
    static constexpr ::std::uintptr_t kRva_LLPGKJNAMIN = 0xC9548F0u;
    static constexpr ::std::uintptr_t kRva_IHJIAMCFFGF = 0xC954960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGGAIAJILFC_TypeDefinitionIndex = 72641u;
#pragma pack(push, 1)
class MGGAIAJILFC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MGGAIAJILFC__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::Thread** StaticGet_JMNAAFBIHOP() noexcept {
        return reinterpret_cast<::System::Threading::Thread**>(::Il2CppClass::GetStaticFieldFromIndex(MGGAIAJILFC_TypeDefinitionIndex, 0x78530u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JEPIGKPBNLD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGGAIAJILFC_TypeDefinitionIndex, 0x16600u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GBKLKFDBLDH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MGGAIAJILFC_TypeDefinitionIndex, 0x16604u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9549A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBFEFINPPFP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JBFEFINPPFP { static constexpr ::std::uintptr_t rva = 0xC954030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFEFINPPFP"; using Fn = Fn_JBFEFINPPFP; };
    static ::System::Void JBFEFINPPFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_JBFEFINPPFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_JBFEFINPPFP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ALHEOBCEJGN = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ALHEOBCEJGN { static constexpr ::std::uintptr_t rva = 0xC954080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHEOBCEJGN"; using Fn = Fn_ALHEOBCEJGN; };
    static ::System::Boolean ALHEOBCEJGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_ALHEOBCEJGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_ALHEOBCEJGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MNANMMJADGN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MNANMMJADGN { static constexpr ::std::uintptr_t rva = 0xC954280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNANMMJADGN"; using Fn = Fn_MNANMMJADGN; };
    static ::System::Void MNANMMJADGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_MNANMMJADGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_MNANMMJADGN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LLPGKJNAMIN = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LLPGKJNAMIN { static constexpr ::std::uintptr_t rva = 0xC9548F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPGKJNAMIN"; using Fn = Fn_LLPGKJNAMIN; };
    static ::System::Void LLPGKJNAMIN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_LLPGKJNAMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_LLPGKJNAMIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHJIAMCFFGF = ::System::Void (*)(::MiHoYoSDKJSON::JSONObject**, const ::MethodInfo*);
    struct Hook_IHJIAMCFFGF { static constexpr ::std::uintptr_t rva = 0xC954960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJIAMCFFGF"; using Fn = Fn_IHJIAMCFFGF; };
    static ::System::Void IHJIAMCFFGF(::MiHoYoSDKJSON::JSONObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGGAIAJILFC_IHJIAMCFFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYoSDKJSON::JSONObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGGAIAJILFC_IHJIAMCFFGF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGGAIAJILFC) == 0x10, "MGGAIAJILFC size mismatch");
UNITYSDK_DIAG_POP
