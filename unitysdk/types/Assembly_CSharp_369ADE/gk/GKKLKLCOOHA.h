#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKKLKLCOOHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1753E450)
#define GKKLKLCOOHA_INHBJHGKPGP_OFFSET UNITYSDK_OFFSET(0x1753C910)
#define GKKLKLCOOHA_AABJECOGEJH_OFFSET UNITYSDK_OFFSET(0x1753D9E0)
#define GKKLKLCOOHA_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0x1753DAF0)
#define GKKLKLCOOHA_JIBHKFNFHOD_OFFSET UNITYSDK_OFFSET(0x1753DE90)
#define GKKLKLCOOHA_FJJNDAKPNAH_OFFSET UNITYSDK_OFFSET(0x1753CB10)
#define GKKLKLCOOHA_HBFMDMGEKCE_OFFSET UNITYSDK_OFFSET(0x1753CE80)
#define GKKLKLCOOHA_INDADJKEEBK_OFFSET UNITYSDK_OFFSET(0x1753DFD0)
#define GKKLKLCOOHA_IKICPEIDOHB_OFFSET UNITYSDK_OFFSET(0x1753D040)

namespace offsets {
struct GKKLKLCOOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753E450u;
    static constexpr ::std::uintptr_t kRva_INHBJHGKPGP = 0x1753C910u;
    static constexpr ::std::uintptr_t kRva_AABJECOGEJH = 0x1753D9E0u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0x1753DAF0u;
    static constexpr ::std::uintptr_t kRva_JIBHKFNFHOD = 0x1753DE90u;
    static constexpr ::std::uintptr_t kRva_FJJNDAKPNAH = 0x1753CB10u;
    static constexpr ::std::uintptr_t kRva_HBFMDMGEKCE = 0x1753CE80u;
    static constexpr ::std::uintptr_t kRva_INDADJKEEBK = 0x1753DFD0u;
    static constexpr ::std::uintptr_t kRva_IKICPEIDOHB = 0x1753D040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKKLKLCOOHA_TypeDefinitionIndex = 76614u;
#pragma pack(push, 1)
class GKKLKLCOOHA : public ::Il2CppObject {
public:
    using u_u_c = ::GKKLKLCOOHA__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::GKKLKLCOOHA__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INHBJHGKPGP = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INHBJHGKPGP { static constexpr ::std::uintptr_t rva = 0x1753C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHBJHGKPGP"; using Fn = Fn_INHBJHGKPGP; };
    static ::System::Void INHBJHGKPGP(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_INHBJHGKPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_INHBJHGKPGP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AABJECOGEJH = ::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_AABJECOGEJH { static constexpr ::std::uintptr_t rva = 0x1753D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABJECOGEJH"; using Fn = Fn_AABJECOGEJH; };
    static ::System::Void AABJECOGEJH(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_AABJECOGEJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_AABJECOGEJH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0x1753DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    static ::System::Void EMMGHDLIPOH(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_EMMGHDLIPOH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIBHKFNFHOD = ::System::Void (*)(::ANDEHGAKOHE*, const ::MethodInfo*);
    struct Hook_JIBHKFNFHOD { static constexpr ::std::uintptr_t rva = 0x1753DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBHKFNFHOD"; using Fn = Fn_JIBHKFNFHOD; };
    static ::System::Void JIBHKFNFHOD(::ANDEHGAKOHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_JIBHKFNFHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ANDEHGAKOHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_JIBHKFNFHOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJJNDAKPNAH = ::JANDIGIAGOJ* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJJNDAKPNAH { static constexpr ::std::uintptr_t rva = 0x1753CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJNDAKPNAH"; using Fn = Fn_FJJNDAKPNAH; };
    static ::JANDIGIAGOJ* FJJNDAKPNAH(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_FJJNDAKPNAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JANDIGIAGOJ* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_FJJNDAKPNAH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HBFMDMGEKCE = ::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_HBFMDMGEKCE { static constexpr ::std::uintptr_t rva = 0x1753CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFMDMGEKCE"; using Fn = Fn_HBFMDMGEKCE; };
    static ::System::Void HBFMDMGEKCE(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_HBFMDMGEKCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_HBFMDMGEKCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_INDADJKEEBK = ::System::Void (*)(::DHGOEMIJPCI*, const ::MethodInfo*);
    struct Hook_INDADJKEEBK { static constexpr ::std::uintptr_t rva = 0x1753DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDADJKEEBK"; using Fn = Fn_INDADJKEEBK; };
    static ::System::Void INDADJKEEBK(::DHGOEMIJPCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_INDADJKEEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DHGOEMIJPCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_INDADJKEEBK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IKICPEIDOHB = ::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_IKICPEIDOHB { static constexpr ::std::uintptr_t rva = 0x1753D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKICPEIDOHB"; using Fn = Fn_IKICPEIDOHB; };
    static ::BMPIEAPOJBJ* IKICPEIDOHB(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_IKICPEIDOHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_IKICPEIDOHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKKLKLCOOHA) == 0x10, "GKKLKLCOOHA size mismatch");
UNITYSDK_DIAG_POP
