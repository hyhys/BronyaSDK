#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMJNDGPBKO_BMLEPCDNCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x171693A0)
#define FEMJNDGPBKO_BMLEPCDNCGH_FCIMEFBNPIF_OFFSET UNITYSDK_OFFSET(0x171693B0)
#define FEMJNDGPBKO_BMLEPCDNCGH_DCOLLBEIGPL_OFFSET UNITYSDK_OFFSET(0x171693F0)
#define FEMJNDGPBKO_BMLEPCDNCGH_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0x17169400)
#define FEMJNDGPBKO_BMLEPCDNCGH_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0x17169470)
#define FEMJNDGPBKO_BMLEPCDNCGH_EIOEPGGKKKK_OFFSET UNITYSDK_OFFSET(0x17168AB0)
#define FEMJNDGPBKO_BMLEPCDNCGH_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0x171694B0)

namespace offsets {
struct FEMJNDGPBKO__BMLEPCDNCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51065u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAIBONACADL = 0x10u;
    static constexpr ::std::size_t kField_EMBCGFNJJIH = 0x18u;
    static constexpr ::std::size_t kField_JJGABAMOFCI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171693A0u;
    static constexpr ::std::uintptr_t kRva_FCIMEFBNPIF = 0x171693B0u;
    static constexpr int kSlot_FCIMEFBNPIF = 4;
    static constexpr ::std::uintptr_t kRva_DCOLLBEIGPL = 0x171693F0u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0x17169400u;
    static constexpr int kSlot_OIBKPJEGPOK = 5;
    static constexpr ::std::uintptr_t kRva_FDHFIHDPHGD = 0x17169470u;
    static constexpr int kSlot_FDHFIHDPHGD = 6;
    static constexpr ::std::uintptr_t kRva_EIOEPGGKKKK = 0x17168AB0u;
    static constexpr ::std::uintptr_t kRva_IDPFIMKAMDN = 0x171694B0u;
    static constexpr int kSlot_IDPFIMKAMDN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMJNDGPBKO__BMLEPCDNCGH_TypeDefinitionIndex = 51065u;
#pragma pack(push, 1)
class FEMJNDGPBKO__BMLEPCDNCGH : public ::Il2CppObject {
public:
    ::RPG::Client::OnAssetOperationDelegate* JAIBONACADL; // 0x10
    ::RPG::Client::IAssetOperation* EMBCGFNJJIH; // 0x18
    ::System::Boolean JJGABAMOFCI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCIMEFBNPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCIMEFBNPIF { static constexpr ::std::uintptr_t rva = 0x171693B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FCIMEFBNPIF"; using Fn = Fn_FCIMEFBNPIF; };
    ::System::Void FCIMEFBNPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_FCIMEFBNPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_FCIMEFBNPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FCIMEFBNPIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DCOLLBEIGPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DCOLLBEIGPL { static constexpr ::std::uintptr_t rva = 0x171693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOLLBEIGPL"; using Fn = Fn_DCOLLBEIGPL; };
    ::System::Boolean DCOLLBEIGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_DCOLLBEIGPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_DCOLLBEIGPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0x17169400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FDHFIHDPHGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDHFIHDPHGD { static constexpr ::std::uintptr_t rva = 0x17169470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FDHFIHDPHGD"; using Fn = Fn_FDHFIHDPHGD; };
    ::System::Boolean FDHFIHDPHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_FDHFIHDPHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_FDHFIHDPHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDHFIHDPHGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EIOEPGGKKKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIOEPGGKKKK { static constexpr ::std::uintptr_t rva = 0x17168AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOEPGGKKKK"; using Fn = Fn_EIOEPGGKKKK; };
    ::System::Void EIOEPGGKKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_EIOEPGGKKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_EIOEPGGKKKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPFIMKAMDN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IDPFIMKAMDN { static constexpr ::std::uintptr_t rva = 0x171694B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDPFIMKAMDN"; using Fn = Fn_IDPFIMKAMDN; };
    ::System::Single IDPFIMKAMDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_BMLEPCDNCGH_IDPFIMKAMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_BMLEPCDNCGH_IDPFIMKAMDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IDPFIMKAMDN() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMJNDGPBKO__BMLEPCDNCGH) == 0x28, "FEMJNDGPBKO__BMLEPCDNCGH size mismatch");
static_assert(offsetof(FEMJNDGPBKO__BMLEPCDNCGH, JAIBONACADL) == 0x10, "FEMJNDGPBKO__BMLEPCDNCGH.JAIBONACADL offset mismatch");
static_assert(offsetof(FEMJNDGPBKO__BMLEPCDNCGH, EMBCGFNJJIH) == 0x18, "FEMJNDGPBKO__BMLEPCDNCGH.EMBCGFNJJIH offset mismatch");
static_assert(offsetof(FEMJNDGPBKO__BMLEPCDNCGH, JJGABAMOFCI) == 0x20, "FEMJNDGPBKO__BMLEPCDNCGH.JJGABAMOFCI offset mismatch");
UNITYSDK_DIAG_POP
