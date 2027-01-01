#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEDGPBKGCBP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBD4860)
#define NEDGPBKGCBP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCBD4880)
#define NEDGPBKGCBP_IAAOCKOEJEN_OFFSET UNITYSDK_OFFSET(0xCBD4900)

namespace offsets {
struct NEDGPBKGCBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KMNAOJBJBNC = 0x88D0u;
    static constexpr ::std::uint32_t kStatic_DDPPHNJFMIN = 0x88D4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBD4860u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCBD4880u;
    static constexpr ::std::uintptr_t kRva_IAAOCKOEJEN = 0xCBD4900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEDGPBKGCBP_TypeDefinitionIndex = 76686u;
#pragma pack(push, 1)
class NEDGPBKGCBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_KMNAOJBJBNC() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(NEDGPBKGCBP_TypeDefinitionIndex, 0x88D0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DDPPHNJFMIN() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(NEDGPBKGCBP_TypeDefinitionIndex, 0x88D4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBD4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDGPBKGCBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDGPBKGCBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCBD4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDGPBKGCBP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDGPBKGCBP_KHGIKBFDLFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IAAOCKOEJEN = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_IAAOCKOEJEN { static constexpr ::std::uintptr_t rva = 0xCBD4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAOCKOEJEN"; using Fn = Fn_IAAOCKOEJEN; };
    static ::System::UInt32 IAAOCKOEJEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDGPBKGCBP_IAAOCKOEJEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDGPBKGCBP_IAAOCKOEJEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEDGPBKGCBP) == 0x10, "NEDGPBKGCBP size mismatch");
UNITYSDK_DIAG_POP
