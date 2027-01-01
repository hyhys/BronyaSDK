#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBEPKIPNAHF.h"

#define EGGAAABENJH_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE5A70)
#define EGGAAABENJH_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0x16BE5A80)
#define EGGAAABENJH_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0x16BE5B00)
#define EGGAAABENJH_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x16BE5B50)
#define EGGAAABENJH_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x16BE5C40)
#define EGGAAABENJH_GMOPGKMJEHE_OFFSET UNITYSDK_OFFSET(0x16BE5E70)
#define EGGAAABENJH_DPGDICFGIAG_OFFSET UNITYSDK_OFFSET(0x16BE5E80)
#define EGGAAABENJH_EHHLAMIOKAJ_OFFSET UNITYSDK_OFFSET(0x16BE5F00)
#define EGGAAABENJH_HGCCLLNKGOG_OFFSET UNITYSDK_OFFSET(0x16BE5C80)

namespace offsets {
struct EGGAAABENJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58530u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE5A70u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0x16BE5A80u;
    static constexpr int kSlot_EDBPHODBFCP = 5;
    static constexpr ::std::uintptr_t kRva_MJKKFEOGNGJ = 0x16BE5B00u;
    static constexpr int kSlot_MJKKFEOGNGJ = 6;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0x16BE5B50u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x16BE5C40u;
    static constexpr ::std::uintptr_t kRva_GMOPGKMJEHE = 0x16BE5E70u;
    static constexpr ::std::uintptr_t kRva_DPGDICFGIAG = 0x16BE5E80u;
    static constexpr ::std::uintptr_t kRva_EHHLAMIOKAJ = 0x16BE5F00u;
    static constexpr ::std::uintptr_t kRva_HGCCLLNKGOG = 0x16BE5C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGGAAABENJH_TypeDefinitionIndex = 58530u;
#pragma pack(push, 1)
class EGGAAABENJH : public ::OBEPKIPNAHF {
public:
    ::System::Single BPAIDCADMDO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FABHEIPLCJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FABHEIPLCJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FABHEIPLCJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0x16BE5A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDBPHODBFCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MJKKFEOGNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKKFEOGNGJ { static constexpr ::std::uintptr_t rva = 0x16BE5B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MJKKFEOGNGJ"; using Fn = Fn_MJKKFEOGNGJ; };
    ::System::Void MJKKFEOGNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_MJKKFEOGNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_MJKKFEOGNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJKKFEOGNGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0x16BE5B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ANALOEDDDHD = ::FABHEIPLCJI* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x16BE5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::FABHEIPLCJI* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FABHEIPLCJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMOPGKMJEHE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GMOPGKMJEHE { static constexpr ::std::uintptr_t rva = 0x16BE5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOPGKMJEHE"; using Fn = Fn_GMOPGKMJEHE; };
    ::System::Single GMOPGKMJEHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_GMOPGKMJEHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_GMOPGKMJEHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPGDICFGIAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPGDICFGIAG { static constexpr ::std::uintptr_t rva = 0x16BE5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGDICFGIAG"; using Fn = Fn_DPGDICFGIAG; };
    ::System::Single DPGDICFGIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_DPGDICFGIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_DPGDICFGIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHHLAMIOKAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EHHLAMIOKAJ { static constexpr ::std::uintptr_t rva = 0x16BE5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHLAMIOKAJ"; using Fn = Fn_EHHLAMIOKAJ; };
    ::System::Boolean EHHLAMIOKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_EHHLAMIOKAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_EHHLAMIOKAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGCCLLNKGOG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HGCCLLNKGOG { static constexpr ::std::uintptr_t rva = 0x16BE5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCCLLNKGOG"; using Fn = Fn_HGCCLLNKGOG; };
    ::System::Single HGCCLLNKGOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGAAABENJH_HGCCLLNKGOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGAAABENJH_HGCCLLNKGOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGGAAABENJH) == 0x30, "EGGAAABENJH size mismatch");
static_assert(offsetof(EGGAAABENJH, BPAIDCADMDO) == 0x28, "EGGAAABENJH.BPAIDCADMDO offset mismatch");
UNITYSDK_DIAG_POP
