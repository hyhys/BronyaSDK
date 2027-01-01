#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELANINIDLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F274A0)
#define ELANINIDLGJ_NJDMJODMLFF_OFFSET UNITYSDK_OFFSET(0x16F26790)
#define ELANINIDLGJ_DAMJNBFPPIG_OFFSET UNITYSDK_OFFSET(0x16F26820)
#define ELANINIDLGJ_ELNMLHFNKCA_OFFSET UNITYSDK_OFFSET(0x16F26880)
#define ELANINIDLGJ_OCKDFBGAFNM_OFFSET UNITYSDK_OFFSET(0x16F26DC0)
#define ELANINIDLGJ_HMJLPDDIFHD_OFFSET UNITYSDK_OFFSET(0x16F27080)
#define ELANINIDLGJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16F27300)

namespace offsets {
struct ELANINIDLGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66522u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x10u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F274A0u;
    static constexpr ::std::uintptr_t kRva_NJDMJODMLFF = 0x16F26790u;
    static constexpr ::std::uintptr_t kRva_DAMJNBFPPIG = 0x16F26820u;
    static constexpr ::std::uintptr_t kRva_ELNMLHFNKCA = 0x16F26880u;
    static constexpr ::std::uintptr_t kRva_OCKDFBGAFNM = 0x16F26DC0u;
    static constexpr ::std::uintptr_t kRva_HMJLPDDIFHD = 0x16F27080u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16F27300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELANINIDLGJ_TypeDefinitionIndex = 66522u;
#pragma pack(push, 1)
class ELANINIDLGJ : public ::Il2CppObject {
public:
    ::Il2CppList<::LMHBFGADIMD*>* GDEEJGLLLHA; // 0x10
    ::System::Int32 NCDEGDCPCHN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F274A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJDMJODMLFF = ::LMHBFGADIMD* (*)(void*, const ::MethodInfo*);
    struct Hook_NJDMJODMLFF { static constexpr ::std::uintptr_t rva = 0x16F26790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDMJODMLFF"; using Fn = Fn_NJDMJODMLFF; };
    ::LMHBFGADIMD* NJDMJODMLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_NJDMJODMLFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMHBFGADIMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_NJDMJODMLFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMJNBFPPIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DAMJNBFPPIG { static constexpr ::std::uintptr_t rva = 0x16F26820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMJNBFPPIG"; using Fn = Fn_DAMJNBFPPIG; };
    ::System::Boolean DAMJNBFPPIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_DAMJNBFPPIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_DAMJNBFPPIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELNMLHFNKCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELNMLHFNKCA { static constexpr ::std::uintptr_t rva = 0x16F26880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNMLHFNKCA"; using Fn = Fn_ELNMLHFNKCA; };
    ::System::Void ELNMLHFNKCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_ELNMLHFNKCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_ELNMLHFNKCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCKDFBGAFNM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCKDFBGAFNM { static constexpr ::std::uintptr_t rva = 0x16F26DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKDFBGAFNM"; using Fn = Fn_OCKDFBGAFNM; };
    ::System::Boolean OCKDFBGAFNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_OCKDFBGAFNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_OCKDFBGAFNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJLPDDIFHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMJLPDDIFHD { static constexpr ::std::uintptr_t rva = 0x16F27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJLPDDIFHD"; using Fn = Fn_HMJLPDDIFHD; };
    ::System::Void HMJLPDDIFHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_HMJLPDDIFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_HMJLPDDIFHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16F27300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELANINIDLGJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELANINIDLGJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELANINIDLGJ) == 0x20, "ELANINIDLGJ size mismatch");
static_assert(offsetof(ELANINIDLGJ, GDEEJGLLLHA) == 0x10, "ELANINIDLGJ.GDEEJGLLLHA offset mismatch");
static_assert(offsetof(ELANINIDLGJ, NCDEGDCPCHN) == 0x18, "ELANINIDLGJ.NCDEGDCPCHN offset mismatch");
UNITYSDK_DIAG_POP
