#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define AAEIIPCFEPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA70200)
#define AAEIIPCFEPB_PHCMMBPPKAC_OFFSET UNITYSDK_OFFSET(0xBA70020)
#define AAEIIPCFEPB_NNMMAILCCNI_OFFSET UNITYSDK_OFFSET(0xBA70070)
#define AAEIIPCFEPB_LLCCPJOIBFL_OFFSET UNITYSDK_OFFSET(0xBA700C0)
#define AAEIIPCFEPB_NMCLKCEIJNM_OFFSET UNITYSDK_OFFSET(0xBA70110)
#define AAEIIPCFEPB_PDEGMJOIPMO_OFFSET UNITYSDK_OFFSET(0xBA70160)
#define AAEIIPCFEPB_BIICNENFMFI_OFFSET UNITYSDK_OFFSET(0xBA701B0)

namespace offsets {
struct AAEIIPCFEPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68935u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGDPPABELDM = 0x10u;
    static constexpr ::std::size_t kField_NFPLNBKIFCF = 0x18u;
    static constexpr ::std::size_t kField_KHOLIMOINKG = 0x20u;
    static constexpr ::std::size_t kField_PCJGJAEHCND = 0x28u;
    static constexpr ::std::size_t kField_MIFOKOEHKOG = 0x30u;
    static constexpr ::std::size_t kField_DDPBFAENJJN = 0x34u;
    static constexpr ::std::size_t kField_FHDBCDEPBAK = 0x38u;
    static constexpr ::std::size_t kField_HEBGIMNNPKI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA70200u;
    static constexpr ::std::uintptr_t kRva_PHCMMBPPKAC = 0xBA70020u;
    static constexpr ::std::uintptr_t kRva_NNMMAILCCNI = 0xBA70070u;
    static constexpr ::std::uintptr_t kRva_LLCCPJOIBFL = 0xBA700C0u;
    static constexpr ::std::uintptr_t kRva_NMCLKCEIJNM = 0xBA70110u;
    static constexpr ::std::uintptr_t kRva_PDEGMJOIPMO = 0xBA70160u;
    static constexpr ::std::uintptr_t kRva_BIICNENFMFI = 0xBA701B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAEIIPCFEPB_TypeDefinitionIndex = 68935u;
#pragma pack(push, 1)
class AAEIIPCFEPB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JGDPPABELDM; // 0x10
    ::Il2CppArray<::System::UInt32>* NFPLNBKIFCF; // 0x18
    ::Il2CppArray<::System::UInt32>* KHOLIMOINKG; // 0x20
    ::Il2CppArray<::System::UInt32>* PCJGJAEHCND; // 0x28
    ::FJPMJPEKLJL MIFOKOEHKOG; // 0x30
    ::System::UInt32 DDPBFAENJJN; // 0x34
    ::System::UInt32 FHDBCDEPBAK; // 0x38
    ::System::Boolean HEBGIMNNPKI; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA70200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHCMMBPPKAC = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_PHCMMBPPKAC { static constexpr ::std::uintptr_t rva = 0xBA70020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCMMBPPKAC"; using Fn = Fn_PHCMMBPPKAC; };
    ::Il2CppArray<::System::UInt32>* PHCMMBPPKAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_PHCMMBPPKAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_PHCMMBPPKAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNMMAILCCNI = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NNMMAILCCNI { static constexpr ::std::uintptr_t rva = 0xBA70070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMMAILCCNI"; using Fn = Fn_NNMMAILCCNI; };
    ::Il2CppArray<::System::UInt32>* NNMMAILCCNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_NNMMAILCCNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_NNMMAILCCNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCCPJOIBFL = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LLCCPJOIBFL { static constexpr ::std::uintptr_t rva = 0xBA700C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCCPJOIBFL"; using Fn = Fn_LLCCPJOIBFL; };
    ::Il2CppArray<::System::UInt32>* LLCCPJOIBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_LLCCPJOIBFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_LLCCPJOIBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMCLKCEIJNM = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMCLKCEIJNM { static constexpr ::std::uintptr_t rva = 0xBA70110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCLKCEIJNM"; using Fn = Fn_NMCLKCEIJNM; };
    ::Il2CppArray<::System::UInt32>* NMCLKCEIJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_NMCLKCEIJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_NMCLKCEIJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDEGMJOIPMO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDEGMJOIPMO { static constexpr ::std::uintptr_t rva = 0xBA70160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDEGMJOIPMO"; using Fn = Fn_PDEGMJOIPMO; };
    ::System::UInt32 PDEGMJOIPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_PDEGMJOIPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_PDEGMJOIPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIICNENFMFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIICNENFMFI { static constexpr ::std::uintptr_t rva = 0xBA701B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIICNENFMFI"; using Fn = Fn_BIICNENFMFI; };
    ::System::UInt32 BIICNENFMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEIIPCFEPB_BIICNENFMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEIIPCFEPB_BIICNENFMFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAEIIPCFEPB) == 0x40, "AAEIIPCFEPB size mismatch");
static_assert(offsetof(AAEIIPCFEPB, JGDPPABELDM) == 0x10, "AAEIIPCFEPB.JGDPPABELDM offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, NFPLNBKIFCF) == 0x18, "AAEIIPCFEPB.NFPLNBKIFCF offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, KHOLIMOINKG) == 0x20, "AAEIIPCFEPB.KHOLIMOINKG offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, PCJGJAEHCND) == 0x28, "AAEIIPCFEPB.PCJGJAEHCND offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, MIFOKOEHKOG) == 0x30, "AAEIIPCFEPB.MIFOKOEHKOG offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, DDPBFAENJJN) == 0x34, "AAEIIPCFEPB.DDPBFAENJJN offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, FHDBCDEPBAK) == 0x38, "AAEIIPCFEPB.FHDBCDEPBAK offset mismatch");
static_assert(offsetof(AAEIIPCFEPB, HEBGIMNNPKI) == 0x3C, "AAEIIPCFEPB.HEBGIMNNPKI offset mismatch");
UNITYSDK_DIAG_POP
