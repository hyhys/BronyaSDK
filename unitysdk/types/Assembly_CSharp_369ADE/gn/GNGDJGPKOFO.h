#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IECNEMPGKJL.h"

#define GNGDJGPKOFO_CTOR_OFFSET UNITYSDK_OFFSET(0x175A8700)
#define GNGDJGPKOFO_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0x175A7E60)
#define GNGDJGPKOFO_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0x175A7EA0)
#define GNGDJGPKOFO_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0x175A7EE0)
#define GNGDJGPKOFO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x175A7F20)
#define GNGDJGPKOFO_CNAPOOPIAAI_OFFSET UNITYSDK_OFFSET(0x175A7F70)
#define GNGDJGPKOFO_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0x175A8400)
#define GNGDJGPKOFO_MNKAPPBEJOK_OFFSET UNITYSDK_OFFSET(0x175A8460)
#define GNGDJGPKOFO_BHBBBKCILLA_OFFSET UNITYSDK_OFFSET(0x175A8630)

namespace offsets {
struct GNGDJGPKOFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55909u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A8700u;
    static constexpr ::std::uintptr_t kRva_LMNDPBPJPNC = 0x175A7E60u;
    static constexpr int kSlot_LMNDPBPJPNC = 11;
    static constexpr ::std::uintptr_t kRva_DNNFJCBMFHP = 0x175A7EA0u;
    static constexpr int kSlot_DNNFJCBMFHP = 12;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0x175A7EE0u;
    static constexpr int kSlot_FGFFJBEKHBO = 16;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x175A7F20u;
    static constexpr int kSlot_LHJBPEBMKDN = 17;
    static constexpr ::std::uintptr_t kRva_CNAPOOPIAAI = 0x175A7F70u;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0x175A8400u;
    static constexpr int kSlot_PMMJGEDIIJD = 18;
    static constexpr ::std::uintptr_t kRva_MNKAPPBEJOK = 0x175A8460u;
    static constexpr int kSlot_MNKAPPBEJOK = 14;
    static constexpr ::std::uintptr_t kRva_BHBBBKCILLA = 0x175A8630u;
    static constexpr int kSlot_BHBBBKCILLA = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGDJGPKOFO_TypeDefinitionIndex = 55909u;
#pragma pack(push, 1)
class GNGDJGPKOFO : public ::IECNEMPGKJL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNDPBPJPNC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMNDPBPJPNC { static constexpr ::std::uintptr_t rva = 0x175A7E60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LMNDPBPJPNC"; using Fn = Fn_LMNDPBPJPNC; };
    ::System::Single LMNDPBPJPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_LMNDPBPJPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_LMNDPBPJPNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LMNDPBPJPNC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DNNFJCBMFHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DNNFJCBMFHP { static constexpr ::std::uintptr_t rva = 0x175A7EA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DNNFJCBMFHP"; using Fn = Fn_DNNFJCBMFHP; };
    ::System::Single DNNFJCBMFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_DNNFJCBMFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_DNNFJCBMFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DNNFJCBMFHP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0x175A7EE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x175A7F20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CNAPOOPIAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNAPOOPIAAI { static constexpr ::std::uintptr_t rva = 0x175A7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNAPOOPIAAI"; using Fn = Fn_CNAPOOPIAAI; };
    ::System::Void CNAPOOPIAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_CNAPOOPIAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_CNAPOOPIAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0x175A8400u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_MNKAPPBEJOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKAPPBEJOK { static constexpr ::std::uintptr_t rva = 0x175A8460u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MNKAPPBEJOK"; using Fn = Fn_MNKAPPBEJOK; };
    ::System::Boolean MNKAPPBEJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_MNKAPPBEJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_MNKAPPBEJOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNKAPPBEJOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BHBBBKCILLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHBBBKCILLA { static constexpr ::std::uintptr_t rva = 0x175A8630u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BHBBBKCILLA"; using Fn = Fn_BHBBBKCILLA; };
    ::System::Boolean BHBBBKCILLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGDJGPKOFO_BHBBBKCILLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGDJGPKOFO_BHBBBKCILLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHBBBKCILLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGDJGPKOFO) == 0x90, "GNGDJGPKOFO size mismatch");
UNITYSDK_DIAG_POP
