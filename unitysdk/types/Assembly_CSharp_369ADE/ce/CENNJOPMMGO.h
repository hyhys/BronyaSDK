#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IECNEMPGKJL.h"

#define CENNJOPMMGO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD588A0)
#define CENNJOPMMGO_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0xDD57B50)
#define CENNJOPMMGO_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0xDD57B90)
#define CENNJOPMMGO_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0xDD57BD0)
#define CENNJOPMMGO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xDD57C20)
#define CENNJOPMMGO_CNAPOOPIAAI_OFFSET UNITYSDK_OFFSET(0xDD57E10)
#define CENNJOPMMGO_JOMMEOPIOBH_OFFSET UNITYSDK_OFFSET(0xDD57D20)
#define CENNJOPMMGO_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0xDD58460)
#define CENNJOPMMGO_MNKAPPBEJOK_OFFSET UNITYSDK_OFFSET(0xDD584C0)
#define CENNJOPMMGO_BHBBBKCILLA_OFFSET UNITYSDK_OFFSET(0xDD587A0)

namespace offsets {
struct CENNJOPMMGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55907u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGLCLKLBMKG = 0x90u;
    static constexpr ::std::size_t kField_KFDJIJJEENC = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD588A0u;
    static constexpr ::std::uintptr_t kRva_LMNDPBPJPNC = 0xDD57B50u;
    static constexpr int kSlot_LMNDPBPJPNC = 11;
    static constexpr ::std::uintptr_t kRva_DNNFJCBMFHP = 0xDD57B90u;
    static constexpr int kSlot_DNNFJCBMFHP = 12;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0xDD57BD0u;
    static constexpr int kSlot_FGFFJBEKHBO = 16;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xDD57C20u;
    static constexpr int kSlot_LHJBPEBMKDN = 17;
    static constexpr ::std::uintptr_t kRva_CNAPOOPIAAI = 0xDD57E10u;
    static constexpr ::std::uintptr_t kRva_JOMMEOPIOBH = 0xDD57D20u;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0xDD58460u;
    static constexpr int kSlot_PMMJGEDIIJD = 18;
    static constexpr ::std::uintptr_t kRva_MNKAPPBEJOK = 0xDD584C0u;
    static constexpr int kSlot_MNKAPPBEJOK = 14;
    static constexpr ::std::uintptr_t kRva_BHBBBKCILLA = 0xDD587A0u;
    static constexpr int kSlot_BHBBBKCILLA = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CENNJOPMMGO_TypeDefinitionIndex = 55907u;
#pragma pack(push, 1)
class CENNJOPMMGO : public ::IECNEMPGKJL {
public:
    ::RPGTools::Timeline::Story::BaseStoryMoveRunData* MGLCLKLBMKG; // 0x90
    ::System::Int32 KFDJIJJEENC; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD588A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNDPBPJPNC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMNDPBPJPNC { static constexpr ::std::uintptr_t rva = 0xDD57B50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LMNDPBPJPNC"; using Fn = Fn_LMNDPBPJPNC; };
    ::System::Single LMNDPBPJPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_LMNDPBPJPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_LMNDPBPJPNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LMNDPBPJPNC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DNNFJCBMFHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DNNFJCBMFHP { static constexpr ::std::uintptr_t rva = 0xDD57B90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DNNFJCBMFHP"; using Fn = Fn_DNNFJCBMFHP; };
    ::System::Single DNNFJCBMFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_DNNFJCBMFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_DNNFJCBMFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DNNFJCBMFHP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0xDD57BD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xDD57C20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CNAPOOPIAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNAPOOPIAAI { static constexpr ::std::uintptr_t rva = 0xDD57E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNAPOOPIAAI"; using Fn = Fn_CNAPOOPIAAI; };
    ::System::Void CNAPOOPIAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_CNAPOOPIAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_CNAPOOPIAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOMMEOPIOBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOMMEOPIOBH { static constexpr ::std::uintptr_t rva = 0xDD57D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMMEOPIOBH"; using Fn = Fn_JOMMEOPIOBH; };
    ::System::Void JOMMEOPIOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_JOMMEOPIOBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_JOMMEOPIOBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0xDD58460u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_MNKAPPBEJOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKAPPBEJOK { static constexpr ::std::uintptr_t rva = 0xDD584C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MNKAPPBEJOK"; using Fn = Fn_MNKAPPBEJOK; };
    ::System::Boolean MNKAPPBEJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_MNKAPPBEJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_MNKAPPBEJOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNKAPPBEJOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BHBBBKCILLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHBBBKCILLA { static constexpr ::std::uintptr_t rva = 0xDD587A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BHBBBKCILLA"; using Fn = Fn_BHBBBKCILLA; };
    ::System::Boolean BHBBBKCILLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENNJOPMMGO_BHBBBKCILLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENNJOPMMGO_BHBBBKCILLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHBBBKCILLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CENNJOPMMGO) == 0xA0, "CENNJOPMMGO size mismatch");
static_assert(offsetof(CENNJOPMMGO, MGLCLKLBMKG) == 0x90, "CENNJOPMMGO.MGLCLKLBMKG offset mismatch");
static_assert(offsetof(CENNJOPMMGO, KFDJIJJEENC) == 0x98, "CENNJOPMMGO.KFDJIJJEENC offset mismatch");
UNITYSDK_DIAG_POP
