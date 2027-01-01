#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define BNCCECHGDHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE35AA0)
#define BNCCECHGDHF_JPKLNMBINDD_OFFSET UNITYSDK_OFFSET(0xCE35AB0)
#define BNCCECHGDHF_HIJEACNENCO_OFFSET UNITYSDK_OFFSET(0xCE35CF0)
#define BNCCECHGDHF_AFPJGDHJNDA_OFFSET UNITYSDK_OFFSET(0xCE35D80)
#define BNCCECHGDHF_JHMBLADCHKC_OFFSET UNITYSDK_OFFSET(0xCE35E10)
#define BNCCECHGDHF_NBDJGDPOAKM_OFFSET UNITYSDK_OFFSET(0xCE35E60)
#define BNCCECHGDHF_HMKLPOPHCGD_OFFSET UNITYSDK_OFFSET(0xCE35EB0)
#define BNCCECHGDHF_JABEAJEEALB_OFFSET UNITYSDK_OFFSET(0xCE35B50)
#define BNCCECHGDHF_AMBNLFCNEBN_OFFSET UNITYSDK_OFFSET(0xCE35F00)
#define BNCCECHGDHF_EIBHHOPHJCK_OFFSET UNITYSDK_OFFSET(0xCE360A0)
#define BNCCECHGDHF_FKKAEANHMGM_OFFSET UNITYSDK_OFFSET(0xCE36120)

namespace offsets {
struct BNCCECHGDHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78269u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x10u;
    static constexpr ::std::size_t kField_IKMGKHNGJHB = 0x18u;
    static constexpr ::std::size_t kField_APDAKLEBOLC = 0x20u;
    static constexpr ::std::size_t kField_HPBHNEABHCN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE35AA0u;
    static constexpr ::std::uintptr_t kRva_JPKLNMBINDD = 0xCE35AB0u;
    static constexpr int kSlot_JPKLNMBINDD = 4;
    static constexpr ::std::uintptr_t kRva_HIJEACNENCO = 0xCE35CF0u;
    static constexpr int kSlot_HIJEACNENCO = 5;
    static constexpr ::std::uintptr_t kRva_AFPJGDHJNDA = 0xCE35D80u;
    static constexpr int kSlot_AFPJGDHJNDA = 6;
    static constexpr ::std::uintptr_t kRva_JHMBLADCHKC = 0xCE35E10u;
    static constexpr int kSlot_JHMBLADCHKC = 7;
    static constexpr ::std::uintptr_t kRva_NBDJGDPOAKM = 0xCE35E60u;
    static constexpr int kSlot_NBDJGDPOAKM = 8;
    static constexpr ::std::uintptr_t kRva_HMKLPOPHCGD = 0xCE35EB0u;
    static constexpr int kSlot_HMKLPOPHCGD = 9;
    static constexpr ::std::uintptr_t kRva_JABEAJEEALB = 0xCE35B50u;
    static constexpr int kSlot_JABEAJEEALB = 10;
    static constexpr ::std::uintptr_t kRva_AMBNLFCNEBN = 0xCE35F00u;
    static constexpr int kSlot_AMBNLFCNEBN = 11;
    static constexpr ::std::uintptr_t kRva_EIBHHOPHJCK = 0xCE360A0u;
    static constexpr int kSlot_EIBHHOPHJCK = 12;
    static constexpr ::std::uintptr_t kRva_FKKAEANHMGM = 0xCE36120u;
    static constexpr int kSlot_FKKAEANHMGM = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNCCECHGDHF_TypeDefinitionIndex = 78269u;
#pragma pack(push, 1)
class BNCCECHGDHF : public ::Il2CppObject {
public:
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x10
    ::EDOIKKNIPDK* IKMGKHNGJHB; // 0x18
    ::OCKCNOOHILK APDAKLEBOLC; // 0x20
    ::BAMIOFOKCEB HPBHNEABHCN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFOAFCPMFCA*, ::EDOIKKNIPDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE35AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFOAFCPMFCA* a1, ::EDOIKKNIPDK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFOAFCPMFCA*, ::EDOIKKNIPDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPKLNMBINDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPKLNMBINDD { static constexpr ::std::uintptr_t rva = 0xCE35AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JPKLNMBINDD"; using Fn = Fn_JPKLNMBINDD; };
    ::System::Boolean JPKLNMBINDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_JPKLNMBINDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_JPKLNMBINDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPKLNMBINDD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HIJEACNENCO = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_HIJEACNENCO { static constexpr ::std::uintptr_t rva = 0xCE35CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HIJEACNENCO"; using Fn = Fn_HIJEACNENCO; };
    ::BAMIOFOKCEB HIJEACNENCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_HIJEACNENCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_HIJEACNENCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAMIOFOKCEB CallVirtual_HIJEACNENCO() {
        return ::unitysdk::invoke_virtual<::BAMIOFOKCEB>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFPJGDHJNDA = ::OCKCNOOHILK (*)(void*, const ::MethodInfo*);
    struct Hook_AFPJGDHJNDA { static constexpr ::std::uintptr_t rva = 0xCE35D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AFPJGDHJNDA"; using Fn = Fn_AFPJGDHJNDA; };
    ::OCKCNOOHILK AFPJGDHJNDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_AFPJGDHJNDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCKCNOOHILK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_AFPJGDHJNDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OCKCNOOHILK CallVirtual_AFPJGDHJNDA() {
        return ::unitysdk::invoke_virtual<::OCKCNOOHILK>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JHMBLADCHKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHMBLADCHKC { static constexpr ::std::uintptr_t rva = 0xCE35E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JHMBLADCHKC"; using Fn = Fn_JHMBLADCHKC; };
    ::System::UInt32 JHMBLADCHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_JHMBLADCHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_JHMBLADCHKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_JHMBLADCHKC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NBDJGDPOAKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBDJGDPOAKM { static constexpr ::std::uintptr_t rva = 0xCE35E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NBDJGDPOAKM"; using Fn = Fn_NBDJGDPOAKM; };
    ::System::UInt32 NBDJGDPOAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_NBDJGDPOAKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_NBDJGDPOAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_NBDJGDPOAKM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HMKLPOPHCGD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMKLPOPHCGD { static constexpr ::std::uintptr_t rva = 0xCE35EB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HMKLPOPHCGD"; using Fn = Fn_HMKLPOPHCGD; };
    ::System::UInt32 HMKLPOPHCGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_HMKLPOPHCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_HMKLPOPHCGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HMKLPOPHCGD() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JABEAJEEALB = ::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_JABEAJEEALB { static constexpr ::std::uintptr_t rva = 0xCE35B50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JABEAJEEALB"; using Fn = Fn_JABEAJEEALB; };
    ::System::Boolean JABEAJEEALB(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_JABEAJEEALB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_JABEAJEEALB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JABEAJEEALB(::BAMIOFOKCEB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AMBNLFCNEBN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMBNLFCNEBN { static constexpr ::std::uintptr_t rva = 0xCE35F00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AMBNLFCNEBN"; using Fn = Fn_AMBNLFCNEBN; };
    ::System::Boolean AMBNLFCNEBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_AMBNLFCNEBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_AMBNLFCNEBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMBNLFCNEBN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EIBHHOPHJCK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIBHHOPHJCK { static constexpr ::std::uintptr_t rva = 0xCE360A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EIBHHOPHJCK"; using Fn = Fn_EIBHHOPHJCK; };
    ::System::Void EIBHHOPHJCK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_EIBHHOPHJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_EIBHHOPHJCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EIBHHOPHJCK(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_FKKAEANHMGM = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKKAEANHMGM { static constexpr ::std::uintptr_t rva = 0xCE36120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FKKAEANHMGM"; using Fn = Fn_FKKAEANHMGM; };
    ::System::Void FKKAEANHMGM(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCCECHGDHF_FKKAEANHMGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCCECHGDHF_FKKAEANHMGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FKKAEANHMGM(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNCCECHGDHF) == 0x28, "BNCCECHGDHF size mismatch");
static_assert(offsetof(BNCCECHGDHF, GCFHKJJNIFH) == 0x10, "BNCCECHGDHF.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(BNCCECHGDHF, IKMGKHNGJHB) == 0x18, "BNCCECHGDHF.IKMGKHNGJHB offset mismatch");
static_assert(offsetof(BNCCECHGDHF, APDAKLEBOLC) == 0x20, "BNCCECHGDHF.APDAKLEBOLC offset mismatch");
static_assert(offsetof(BNCCECHGDHF, HPBHNEABHCN) == 0x24, "BNCCECHGDHF.HPBHNEABHCN offset mismatch");
UNITYSDK_DIAG_POP
