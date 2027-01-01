#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IECNEMPGKJL.h"

#define PFOHGAHGPCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD34D410)
#define PFOHGAHGPCE_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0xD34CB30)
#define PFOHGAHGPCE_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0xD34CB80)
#define PFOHGAHGPCE_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0xD34CBD0)
#define PFOHGAHGPCE_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xD34CC10)
#define PFOHGAHGPCE_CNAPOOPIAAI_OFFSET UNITYSDK_OFFSET(0xD34CC60)
#define PFOHGAHGPCE_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0xD34D110)
#define PFOHGAHGPCE_MNKAPPBEJOK_OFFSET UNITYSDK_OFFSET(0xD34D170)
#define PFOHGAHGPCE_BHBBBKCILLA_OFFSET UNITYSDK_OFFSET(0xD34D340)

namespace offsets {
struct PFOHGAHGPCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55908u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34D410u;
    static constexpr ::std::uintptr_t kRva_LMNDPBPJPNC = 0xD34CB30u;
    static constexpr int kSlot_LMNDPBPJPNC = 11;
    static constexpr ::std::uintptr_t kRva_DNNFJCBMFHP = 0xD34CB80u;
    static constexpr int kSlot_DNNFJCBMFHP = 12;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0xD34CBD0u;
    static constexpr int kSlot_FGFFJBEKHBO = 16;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xD34CC10u;
    static constexpr int kSlot_LHJBPEBMKDN = 17;
    static constexpr ::std::uintptr_t kRva_CNAPOOPIAAI = 0xD34CC60u;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0xD34D110u;
    static constexpr int kSlot_PMMJGEDIIJD = 18;
    static constexpr ::std::uintptr_t kRva_MNKAPPBEJOK = 0xD34D170u;
    static constexpr int kSlot_MNKAPPBEJOK = 14;
    static constexpr ::std::uintptr_t kRva_BHBBBKCILLA = 0xD34D340u;
    static constexpr int kSlot_BHBBBKCILLA = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFOHGAHGPCE_TypeDefinitionIndex = 55908u;
#pragma pack(push, 1)
class PFOHGAHGPCE : public ::IECNEMPGKJL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMNDPBPJPNC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMNDPBPJPNC { static constexpr ::std::uintptr_t rva = 0xD34CB30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LMNDPBPJPNC"; using Fn = Fn_LMNDPBPJPNC; };
    ::System::Single LMNDPBPJPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_LMNDPBPJPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_LMNDPBPJPNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LMNDPBPJPNC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DNNFJCBMFHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DNNFJCBMFHP { static constexpr ::std::uintptr_t rva = 0xD34CB80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DNNFJCBMFHP"; using Fn = Fn_DNNFJCBMFHP; };
    ::System::Single DNNFJCBMFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_DNNFJCBMFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_DNNFJCBMFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DNNFJCBMFHP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0xD34CBD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xD34CC10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CNAPOOPIAAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNAPOOPIAAI { static constexpr ::std::uintptr_t rva = 0xD34CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNAPOOPIAAI"; using Fn = Fn_CNAPOOPIAAI; };
    ::System::Void CNAPOOPIAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_CNAPOOPIAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_CNAPOOPIAAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0xD34D110u; static constexpr int slot = 18; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_MNKAPPBEJOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKAPPBEJOK { static constexpr ::std::uintptr_t rva = 0xD34D170u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MNKAPPBEJOK"; using Fn = Fn_MNKAPPBEJOK; };
    ::System::Boolean MNKAPPBEJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_MNKAPPBEJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_MNKAPPBEJOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNKAPPBEJOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BHBBBKCILLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHBBBKCILLA { static constexpr ::std::uintptr_t rva = 0xD34D340u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BHBBBKCILLA"; using Fn = Fn_BHBBBKCILLA; };
    ::System::Boolean BHBBBKCILLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFOHGAHGPCE_BHBBBKCILLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFOHGAHGPCE_BHBBBKCILLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHBBBKCILLA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFOHGAHGPCE) == 0x90, "PFOHGAHGPCE size mismatch");
UNITYSDK_DIAG_POP
