#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define HAGLEMEGDCB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E09780)
#define HAGLEMEGDCB_JBMJPJEKNGN_OFFSET UNITYSDK_OFFSET(0x20E08DA0)
#define HAGLEMEGDCB_BOLCFFPFEPD_OFFSET UNITYSDK_OFFSET(0x20E09320)
#define HAGLEMEGDCB_NEDOOECPMCF_OFFSET_2 UNITYSDK_OFFSET(0x20E094E0)

namespace offsets {
struct HAGLEMEGDCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JPKKNEJFEBJ = 0x3AF40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E09780u;
    static constexpr ::std::uintptr_t kRva_JBMJPJEKNGN = 0x20E08DA0u;
    static constexpr ::std::uintptr_t kRva_BOLCFFPFEPD = 0x20E09320u;
    static constexpr ::std::uintptr_t kRva_NEDOOECPMCF_2 = 0x20E094E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGLEMEGDCB_TypeDefinitionIndex = 46139u;
#pragma pack(push, 1)
class HAGLEMEGDCB : public ::Il2CppObject {
public:
    using u_u_c = ::HAGLEMEGDCB__u_u_c;
    using u_u_c_u_DisplayClass2_0_2 = ::HAGLEMEGDCB__u_u_c_u_DisplayClass2_0_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JPKKNEJFEBJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAGLEMEGDCB_TypeDefinitionIndex, 0x3AF40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E09780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBMJPJEKNGN = ::Il2CppList<::Il2CppObject*>* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook_JBMJPJEKNGN { static constexpr ::std::uintptr_t rva = 0x20E08DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMJPJEKNGN"; using Fn = Fn_JBMJPJEKNGN; };
    static ::Il2CppList<::Il2CppObject*>* JBMJPJEKNGN(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_JBMJPJEKNGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_JBMJPJEKNGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOLCFFPFEPD = ::System::Void (*)(::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook_BOLCFFPFEPD { static constexpr ::std::uintptr_t rva = 0x20E09320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLCFFPFEPD"; using Fn = Fn_BOLCFFPFEPD; };
    static ::System::Void BOLCFFPFEPD(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_BOLCFFPFEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_BOLCFFPFEPD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NEDOOECPMCF_2 = ::System::Void (*)(::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_NEDOOECPMCF_2 { static constexpr ::std::uintptr_t rva = 0x20E094E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDOOECPMCF"; using Fn = Fn_NEDOOECPMCF_2; };
    static ::System::Void NEDOOECPMCF_2(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGLEMEGDCB_NEDOOECPMCF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGLEMEGDCB_NEDOOECPMCF_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGLEMEGDCB) == 0x10, "HAGLEMEGDCB size mismatch");
UNITYSDK_DIAG_POP
