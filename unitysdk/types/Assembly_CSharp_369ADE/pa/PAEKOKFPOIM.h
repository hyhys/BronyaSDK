#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define PAEKOKFPOIM_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D46B0)
#define PAEKOKFPOIM_CJDPEHEILGG_OFFSET UNITYSDK_OFFSET(0xD0D46C0)
#define PAEKOKFPOIM_AHPIHIOBFFL_OFFSET UNITYSDK_OFFSET(0xD0D4710)
#define PAEKOKFPOIM_CGFPKJOIFOF_OFFSET UNITYSDK_OFFSET(0xD0D4760)
#define PAEKOKFPOIM_DMIPPOBMPOM_OFFSET UNITYSDK_OFFSET(0xD0D4820)
#define PAEKOKFPOIM_MHNKNCJEJOE_OFFSET UNITYSDK_OFFSET(0xD0D4C00)
#define PAEKOKFPOIM_LPEEKKDFPAM_OFFSET UNITYSDK_OFFSET(0xD0D4C50)
#define PAEKOKFPOIM_HNAKGJHPDCO_OFFSET UNITYSDK_OFFSET(0xD0D4CC0)
#define PAEKOKFPOIM_EHJCDAIFACA_OFFSET UNITYSDK_OFFSET(0xD0D4D20)
#define PAEKOKFPOIM_KPMLMCKCDFL_OFFSET UNITYSDK_OFFSET(0xD0D4DA0)
#define PAEKOKFPOIM_GGPHDDBOLDO_OFFSET UNITYSDK_OFFSET(0xD0D4E00)
#define PAEKOKFPOIM_FALIDKGCLDI_OFFSET UNITYSDK_OFFSET(0xD0D4E80)
#define PAEKOKFPOIM_ILKJBDPFPCC_OFFSET UNITYSDK_OFFSET(0xD0D4ED0)
#define PAEKOKFPOIM_OGFKHMHHHPE_OFFSET UNITYSDK_OFFSET(0xD0D4F40)
#define PAEKOKFPOIM_LOKKLIMPILP_OFFSET UNITYSDK_OFFSET(0xD0D4F90)

namespace offsets {
struct PAEKOKFPOIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84379u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x10u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D46B0u;
    static constexpr ::std::uintptr_t kRva_CJDPEHEILGG = 0xD0D46C0u;
    static constexpr int kSlot_CJDPEHEILGG = 4;
    static constexpr ::std::uintptr_t kRva_AHPIHIOBFFL = 0xD0D4710u;
    static constexpr int kSlot_AHPIHIOBFFL = 5;
    static constexpr ::std::uintptr_t kRva_CGFPKJOIFOF = 0xD0D4760u;
    static constexpr int kSlot_CGFPKJOIFOF = 6;
    static constexpr ::std::uintptr_t kRva_DMIPPOBMPOM = 0xD0D4820u;
    static constexpr int kSlot_DMIPPOBMPOM = 7;
    static constexpr ::std::uintptr_t kRva_MHNKNCJEJOE = 0xD0D4C00u;
    static constexpr int kSlot_MHNKNCJEJOE = 8;
    static constexpr ::std::uintptr_t kRva_LPEEKKDFPAM = 0xD0D4C50u;
    static constexpr int kSlot_LPEEKKDFPAM = 9;
    static constexpr ::std::uintptr_t kRva_HNAKGJHPDCO = 0xD0D4CC0u;
    static constexpr int kSlot_HNAKGJHPDCO = 10;
    static constexpr ::std::uintptr_t kRva_EHJCDAIFACA = 0xD0D4D20u;
    static constexpr int kSlot_EHJCDAIFACA = 11;
    static constexpr ::std::uintptr_t kRva_KPMLMCKCDFL = 0xD0D4DA0u;
    static constexpr int kSlot_KPMLMCKCDFL = 12;
    static constexpr ::std::uintptr_t kRva_GGPHDDBOLDO = 0xD0D4E00u;
    static constexpr int kSlot_GGPHDDBOLDO = 13;
    static constexpr ::std::uintptr_t kRva_FALIDKGCLDI = 0xD0D4E80u;
    static constexpr int kSlot_FALIDKGCLDI = 14;
    static constexpr ::std::uintptr_t kRva_ILKJBDPFPCC = 0xD0D4ED0u;
    static constexpr int kSlot_ILKJBDPFPCC = 15;
    static constexpr ::std::uintptr_t kRva_OGFKHMHHHPE = 0xD0D4F40u;
    static constexpr int kSlot_OGFKHMHHHPE = 16;
    static constexpr ::std::uintptr_t kRva_LOKKLIMPILP = 0xD0D4F90u;
    static constexpr int kSlot_LOKKLIMPILP = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAEKOKFPOIM_TypeDefinitionIndex = 84379u;
#pragma pack(push, 1)
class PAEKOKFPOIM : public ::Il2CppObject {
public:
    using u_u_c = ::PAEKOKFPOIM__u_u_c;
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x10
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x18
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LOLCJIIIHIM*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LOLCJIIIHIM* a1, ::FJFNJCPHFDM* a2, ::AMFNPJFKAOH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOLCJIIIHIM*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CJDPEHEILGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJDPEHEILGG { static constexpr ::std::uintptr_t rva = 0xD0D46C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJDPEHEILGG"; using Fn = Fn_CJDPEHEILGG; };
    ::System::Void CJDPEHEILGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_CJDPEHEILGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_CJDPEHEILGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CJDPEHEILGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AHPIHIOBFFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHPIHIOBFFL { static constexpr ::std::uintptr_t rva = 0xD0D4710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AHPIHIOBFFL"; using Fn = Fn_AHPIHIOBFFL; };
    ::System::Void AHPIHIOBFFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_AHPIHIOBFFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_AHPIHIOBFFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHPIHIOBFFL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CGFPKJOIFOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGFPKJOIFOF { static constexpr ::std::uintptr_t rva = 0xD0D4760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CGFPKJOIFOF"; using Fn = Fn_CGFPKJOIFOF; };
    ::System::Void CGFPKJOIFOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_CGFPKJOIFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_CGFPKJOIFOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGFPKJOIFOF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMIPPOBMPOM = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMIPPOBMPOM { static constexpr ::std::uintptr_t rva = 0xD0D4820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DMIPPOBMPOM"; using Fn = Fn_DMIPPOBMPOM; };
    ::System::Void DMIPPOBMPOM(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_DMIPPOBMPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_DMIPPOBMPOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DMIPPOBMPOM(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_MHNKNCJEJOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHNKNCJEJOE { static constexpr ::std::uintptr_t rva = 0xD0D4C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHNKNCJEJOE"; using Fn = Fn_MHNKNCJEJOE; };
    ::System::Void MHNKNCJEJOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_MHNKNCJEJOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_MHNKNCJEJOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHNKNCJEJOE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LPEEKKDFPAM = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_LPEEKKDFPAM { static constexpr ::std::uintptr_t rva = 0xD0D4C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LPEEKKDFPAM"; using Fn = Fn_LPEEKKDFPAM; };
    ::System::Void LPEEKKDFPAM(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_LPEEKKDFPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_LPEEKKDFPAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LPEEKKDFPAM(::System::UInt32 a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HNAKGJHPDCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNAKGJHPDCO { static constexpr ::std::uintptr_t rva = 0xD0D4CC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HNAKGJHPDCO"; using Fn = Fn_HNAKGJHPDCO; };
    ::System::Void HNAKGJHPDCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_HNAKGJHPDCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_HNAKGJHPDCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HNAKGJHPDCO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EHJCDAIFACA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EHJCDAIFACA { static constexpr ::std::uintptr_t rva = 0xD0D4D20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EHJCDAIFACA"; using Fn = Fn_EHJCDAIFACA; };
    ::System::Void EHJCDAIFACA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_EHJCDAIFACA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_EHJCDAIFACA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHJCDAIFACA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KPMLMCKCDFL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPMLMCKCDFL { static constexpr ::std::uintptr_t rva = 0xD0D4DA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KPMLMCKCDFL"; using Fn = Fn_KPMLMCKCDFL; };
    ::System::Void KPMLMCKCDFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_KPMLMCKCDFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_KPMLMCKCDFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPMLMCKCDFL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GGPHDDBOLDO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_GGPHDDBOLDO { static constexpr ::std::uintptr_t rva = 0xD0D4E00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GGPHDDBOLDO"; using Fn = Fn_GGPHDDBOLDO; };
    ::System::Void GGPHDDBOLDO(::System::UInt32 a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_GGPHDDBOLDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_GGPHDDBOLDO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GGPHDDBOLDO(::System::UInt32 a1, ::System::Boolean a2, ::System::Action* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_FALIDKGCLDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FALIDKGCLDI { static constexpr ::std::uintptr_t rva = 0xD0D4E80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FALIDKGCLDI"; using Fn = Fn_FALIDKGCLDI; };
    ::System::Void FALIDKGCLDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_FALIDKGCLDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_FALIDKGCLDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FALIDKGCLDI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ILKJBDPFPCC = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_ILKJBDPFPCC { static constexpr ::std::uintptr_t rva = 0xD0D4ED0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ILKJBDPFPCC"; using Fn = Fn_ILKJBDPFPCC; };
    ::System::Void ILKJBDPFPCC(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_ILKJBDPFPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_ILKJBDPFPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ILKJBDPFPCC(::System::UInt32 a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_OGFKHMHHHPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGFKHMHHHPE { static constexpr ::std::uintptr_t rva = 0xD0D4F40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OGFKHMHHHPE"; using Fn = Fn_OGFKHMHHHPE; };
    ::System::Void OGFKHMHHHPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_OGFKHMHHHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_OGFKHMHHHPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OGFKHMHHHPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LOKKLIMPILP = ::System::Guid (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOKKLIMPILP { static constexpr ::std::uintptr_t rva = 0xD0D4F90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LOKKLIMPILP"; using Fn = Fn_LOKKLIMPILP; };
    ::System::Guid LOKKLIMPILP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEKOKFPOIM_LOKKLIMPILP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEKOKFPOIM_LOKKLIMPILP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Guid CallVirtual_LOKKLIMPILP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAEKOKFPOIM) == 0x28, "PAEKOKFPOIM size mismatch");
static_assert(offsetof(PAEKOKFPOIM, GKPHGLBPCKD) == 0x10, "PAEKOKFPOIM.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(PAEKOKFPOIM, BDLGFMBOOGC) == 0x18, "PAEKOKFPOIM.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(PAEKOKFPOIM, MPFFGNPIDOA) == 0x20, "PAEKOKFPOIM.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
