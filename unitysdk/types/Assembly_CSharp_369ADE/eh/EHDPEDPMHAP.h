#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHDPEDPMHAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16E936C0)
#define EHDPEDPMHAP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x16E93830)
#define EHDPEDPMHAP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16E93C30)
#define EHDPEDPMHAP_IEHKDHNGOCG_OFFSET UNITYSDK_OFFSET(0x16E93AA0)

namespace offsets {
struct EHDPEDPMHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82705u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNPGFCFFLLP = 0x10u;
    static constexpr ::std::size_t kField_OIGEMMDNEHF = 0x18u;
    static constexpr ::std::size_t kField_BHJOBENCMKM = 0x20u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E936C0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x16E93830u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16E93C30u;
    static constexpr ::std::uintptr_t kRva_IEHKDHNGOCG = 0x16E93AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHDPEDPMHAP_TypeDefinitionIndex = 82705u;
#pragma pack(push, 1)
class EHDPEDPMHAP : public ::Il2CppObject {
public:
    using ODMAPIJLFKL = ::EHDPEDPMHAP__ODMAPIJLFKL;
    using u_u_c = ::EHDPEDPMHAP__u_u_c;
    ::Il2CppObject* HNPGFCFFLLP; // 0x10
    ::KEGNPEGPLPM* OIGEMMDNEHF; // 0x18
    ::Il2CppList<::EHDPEDPMHAP__ODMAPIJLFKL*>* BHJOBENCMKM; // 0x20
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENGCILFEIDN*, ::KEGNPEGPLPM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E936C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENGCILFEIDN* a1, ::KEGNPEGPLPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGCILFEIDN*, ::KEGNPEGPLPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x16E93830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16E93C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHKDHNGOCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEHKDHNGOCG { static constexpr ::std::uintptr_t rva = 0x16E93AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHKDHNGOCG"; using Fn = Fn_IEHKDHNGOCG; };
    ::System::Void IEHKDHNGOCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDPEDPMHAP_IEHKDHNGOCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDPEDPMHAP_IEHKDHNGOCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHDPEDPMHAP) == 0x30, "EHDPEDPMHAP size mismatch");
static_assert(offsetof(EHDPEDPMHAP, HNPGFCFFLLP) == 0x10, "EHDPEDPMHAP.HNPGFCFFLLP offset mismatch");
static_assert(offsetof(EHDPEDPMHAP, OIGEMMDNEHF) == 0x18, "EHDPEDPMHAP.OIGEMMDNEHF offset mismatch");
static_assert(offsetof(EHDPEDPMHAP, BHJOBENCMKM) == 0x20, "EHDPEDPMHAP.BHJOBENCMKM offset mismatch");
static_assert(offsetof(EHDPEDPMHAP, KDKAGOHPOOC) == 0x28, "EHDPEDPMHAP.KDKAGOHPOOC offset mismatch");
UNITYSDK_DIAG_POP
