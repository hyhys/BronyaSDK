#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDKNLNLGODN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WorkGroupType.h"

#define BNDBPCIHPGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCE32A10)
#define BNDBPCIHPGL_HPHOHGDKPMJ_OFFSET UNITYSDK_OFFSET(0xCE329C0)
#define BNDBPCIHPGL_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xCE37080)
#define BNDBPCIHPGL_ONSTARTLOADING_OFFSET UNITYSDK_OFFSET(0xCE37190)
#define BNDBPCIHPGL_LCIDMLKJENK_OFFSET UNITYSDK_OFFSET(0xCE37330)
#define BNDBPCIHPGL_EOJKNKMNGJB_OFFSET UNITYSDK_OFFSET(0xCE37370)
#define BNDBPCIHPGL_KJMCBCCDOFM_OFFSET UNITYSDK_OFFSET(0xCE37430)
#define BNDBPCIHPGL_GKKIHAHBEEG_OFFSET UNITYSDK_OFFSET(0xCE37610)
#define BNDBPCIHPGL_HFNKNOLMOAG_OFFSET UNITYSDK_OFFSET(0xCE37620)

namespace offsets {
struct BNDBPCIHPGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63603u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFOJIMCMCDK = 0x50u;
    static constexpr ::std::size_t kField_FJOBEKIPOOD = 0x58u;
    static constexpr ::std::size_t kField_PJNDKBNAGBA = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE32A10u;
    static constexpr ::std::uintptr_t kRva_HPHOHGDKPMJ = 0xCE329C0u;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xCE37080u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_OnStartLoading = 0xCE37190u;
    static constexpr int kSlot_OnStartLoading = 6;
    static constexpr ::std::uintptr_t kRva_LCIDMLKJENK = 0xCE37330u;
    static constexpr int kSlot_LCIDMLKJENK = 7;
    static constexpr ::std::uintptr_t kRva_EOJKNKMNGJB = 0xCE37370u;
    static constexpr int kSlot_EOJKNKMNGJB = 8;
    static constexpr ::std::uintptr_t kRva_KJMCBCCDOFM = 0xCE37430u;
    static constexpr int kSlot_KJMCBCCDOFM = 9;
    static constexpr ::std::uintptr_t kRva_GKKIHAHBEEG = 0xCE37610u;
    static constexpr ::std::uintptr_t kRva_HFNKNOLMOAG = 0xCE37620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNDBPCIHPGL_TypeDefinitionIndex = 63603u;
#pragma pack(push, 1)
class BNDBPCIHPGL : public ::JDKNLNLGODN {
public:
    ::Il2CppList<::JDKNLNLGODN*>* OFOJIMCMCDK; // 0x50
    ::System::Int32 FJOBEKIPOOD; // 0x58
    ::RPG::Client::WorkGroupType PJNDKBNAGBA; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE32A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPHOHGDKPMJ = ::System::Void (*)(void*, ::RPG::Client::WorkGroupType, const ::MethodInfo*);
    struct Hook_HPHOHGDKPMJ { static constexpr ::std::uintptr_t rva = 0xCE329C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHOHGDKPMJ"; using Fn = Fn_HPHOHGDKPMJ; };
    ::System::Void HPHOHGDKPMJ(::RPG::Client::WorkGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_HPHOHGDKPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WorkGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_HPHOHGDKPMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xCE37080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnStartLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLoading { static constexpr ::std::uintptr_t rva = 0xCE37190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartLoading"; using Fn = Fn_OnStartLoading; };
    ::System::Void OnStartLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_ONSTARTLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_ONSTARTLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartLoading() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LCIDMLKJENK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCIDMLKJENK { static constexpr ::std::uintptr_t rva = 0xCE37330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LCIDMLKJENK"; using Fn = Fn_LCIDMLKJENK; };
    ::System::Void LCIDMLKJENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_LCIDMLKJENK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_LCIDMLKJENK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LCIDMLKJENK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EOJKNKMNGJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOJKNKMNGJB { static constexpr ::std::uintptr_t rva = 0xCE37370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EOJKNKMNGJB"; using Fn = Fn_EOJKNKMNGJB; };
    ::System::Void EOJKNKMNGJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_EOJKNKMNGJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_EOJKNKMNGJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EOJKNKMNGJB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KJMCBCCDOFM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KJMCBCCDOFM { static constexpr ::std::uintptr_t rva = 0xCE37430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KJMCBCCDOFM"; using Fn = Fn_KJMCBCCDOFM; };
    ::System::Void KJMCBCCDOFM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_KJMCBCCDOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_KJMCBCCDOFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMCBCCDOFM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GKKIHAHBEEG = ::Il2CppList<::JDKNLNLGODN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GKKIHAHBEEG { static constexpr ::std::uintptr_t rva = 0xCE37610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKIHAHBEEG"; using Fn = Fn_GKKIHAHBEEG; };
    ::Il2CppList<::JDKNLNLGODN*>* GKKIHAHBEEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_GKKIHAHBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JDKNLNLGODN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_GKKIHAHBEEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFNKNOLMOAG = ::RPG::Client::WorkGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_HFNKNOLMOAG { static constexpr ::std::uintptr_t rva = 0xCE37620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNKNOLMOAG"; using Fn = Fn_HFNKNOLMOAG; };
    ::RPG::Client::WorkGroupType HFNKNOLMOAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDBPCIHPGL_HFNKNOLMOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorkGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDBPCIHPGL_HFNKNOLMOAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNDBPCIHPGL) == 0x60, "BNDBPCIHPGL size mismatch");
static_assert(offsetof(BNDBPCIHPGL, OFOJIMCMCDK) == 0x50, "BNDBPCIHPGL.OFOJIMCMCDK offset mismatch");
static_assert(offsetof(BNDBPCIHPGL, FJOBEKIPOOD) == 0x58, "BNDBPCIHPGL.FJOBEKIPOOD offset mismatch");
static_assert(offsetof(BNDBPCIHPGL, PJNDKBNAGBA) == 0x5C, "BNDBPCIHPGL.PJNDKBNAGBA offset mismatch");
UNITYSDK_DIAG_POP
