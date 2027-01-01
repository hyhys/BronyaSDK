#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMMMHLKHCCO__IFKBFGBLKNP.h"

#define IMMMHLKHCCO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE97610)
#define IMMMHLKHCCO_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE96AB0)
#define IMMMHLKHCCO_OKDDNAKMLBB_OFFSET UNITYSDK_OFFSET(0xBE96E70)
#define IMMMHLKHCCO_PEMDJJNOBAD_OFFSET UNITYSDK_OFFSET(0xBE96F40)
#define IMMMHLKHCCO_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0xBE97030)
#define IMMMHLKHCCO_PBPFJJOOGME_OFFSET UNITYSDK_OFFSET(0xBE97190)
#define IMMMHLKHCCO_HHFDAIJIIJN_OFFSET UNITYSDK_OFFSET(0xBE97470)
#define IMMMHLKHCCO_DAPPBDOIOKG_OFFSET UNITYSDK_OFFSET(0xBE97510)
#define IMMMHLKHCCO_LEKLGJIKCFM_OFFSET UNITYSDK_OFFSET(0xBE96C90)

namespace offsets {
struct IMMMHLKHCCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56534u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEDAKDFAHPA = 0x10u;
    static constexpr ::std::size_t kField_HKAGAPCAJDE = 0x18u;
    static constexpr ::std::size_t kField_AIGLEHJMEDH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE97610u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE96AB0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_OKDDNAKMLBB = 0xBE96E70u;
    static constexpr ::std::uintptr_t kRva_PEMDJJNOBAD = 0xBE96F40u;
    static constexpr ::std::uintptr_t kRva_PHACOHCMNOA = 0xBE97030u;
    static constexpr ::std::uintptr_t kRva_PBPFJJOOGME = 0xBE97190u;
    static constexpr ::std::uintptr_t kRva_HHFDAIJIIJN = 0xBE97470u;
    static constexpr ::std::uintptr_t kRva_DAPPBDOIOKG = 0xBE97510u;
    static constexpr ::std::uintptr_t kRva_LEKLGJIKCFM = 0xBE96C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMMMHLKHCCO_TypeDefinitionIndex = 56534u;
#pragma pack(push, 1)
class IMMMHLKHCCO : public ::Il2CppObject {
public:
    using IFKBFGBLKNP = ::IMMMHLKHCCO__IFKBFGBLKNP;
    ::Il2CppList<::IMMMHLKHCCO__IFKBFGBLKNP>* NEDAKDFAHPA; // 0x10
    ::BAJEFKOPOPL* HKAGAPCAJDE; // 0x18
    ::System::Boolean AIGLEHJMEDH; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE97610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE96AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OKDDNAKMLBB = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_OKDDNAKMLBB { static constexpr ::std::uintptr_t rva = 0xBE96E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDDNAKMLBB"; using Fn = Fn_OKDDNAKMLBB; };
    ::System::Boolean OKDDNAKMLBB(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_OKDDNAKMLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_OKDDNAKMLBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEMDJJNOBAD = ::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_PEMDJJNOBAD { static constexpr ::std::uintptr_t rva = 0xBE96F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMDJJNOBAD"; using Fn = Fn_PEMDJJNOBAD; };
    ::System::Boolean PEMDJJNOBAD(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_PEMDJJNOBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_PEMDJJNOBAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHACOHCMNOA = ::System::Void (*)(void*, ::MIELDKPBNMB*, const ::MethodInfo*);
    struct Hook_PHACOHCMNOA { static constexpr ::std::uintptr_t rva = 0xBE97030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHACOHCMNOA"; using Fn = Fn_PHACOHCMNOA; };
    ::System::Void PHACOHCMNOA(::MIELDKPBNMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_PHACOHCMNOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIELDKPBNMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_PHACOHCMNOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBPFJJOOGME = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PBPFJJOOGME { static constexpr ::std::uintptr_t rva = 0xBE97190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBPFJJOOGME"; using Fn = Fn_PBPFJJOOGME; };
    ::System::Void PBPFJJOOGME(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_PBPFJJOOGME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_PBPFJJOOGME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHFDAIJIIJN = ::IMMMHLKHCCO__IFKBFGBLKNP (*)(void*, const ::MethodInfo*);
    struct Hook_HHFDAIJIIJN { static constexpr ::std::uintptr_t rva = 0xBE97470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFDAIJIIJN"; using Fn = Fn_HHFDAIJIIJN; };
    ::IMMMHLKHCCO__IFKBFGBLKNP HHFDAIJIIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_HHFDAIJIIJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMMMHLKHCCO__IFKBFGBLKNP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_HHFDAIJIIJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAPPBDOIOKG = ::CENEFPOMFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_DAPPBDOIOKG { static constexpr ::std::uintptr_t rva = 0xBE97510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPPBDOIOKG"; using Fn = Fn_DAPPBDOIOKG; };
    ::CENEFPOMFKG* DAPPBDOIOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_DAPPBDOIOKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CENEFPOMFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_DAPPBDOIOKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEKLGJIKCFM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LEKLGJIKCFM { static constexpr ::std::uintptr_t rva = 0xBE96C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKLGJIKCFM"; using Fn = Fn_LEKLGJIKCFM; };
    ::System::Void LEKLGJIKCFM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMMMHLKHCCO_LEKLGJIKCFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMMMHLKHCCO_LEKLGJIKCFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMMMHLKHCCO) == 0x28, "IMMMHLKHCCO size mismatch");
static_assert(offsetof(IMMMHLKHCCO, NEDAKDFAHPA) == 0x10, "IMMMHLKHCCO.NEDAKDFAHPA offset mismatch");
static_assert(offsetof(IMMMHLKHCCO, HKAGAPCAJDE) == 0x18, "IMMMHLKHCCO.HKAGAPCAJDE offset mismatch");
static_assert(offsetof(IMMMHLKHCCO, AIGLEHJMEDH) == 0x20, "IMMMHLKHCCO.AIGLEHJMEDH offset mismatch");
UNITYSDK_DIAG_POP
