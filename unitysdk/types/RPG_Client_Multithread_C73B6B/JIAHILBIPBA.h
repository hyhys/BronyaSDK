#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAHILBIPBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEB940)
#define JIAHILBIPBA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBEC400)
#define JIAHILBIPBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EBEC180)
#define JIAHILBIPBA_JLJMIHALBNN_OFFSET UNITYSDK_OFFSET(0x1EBEC1C0)
#define JIAHILBIPBA_KFFDCBEDNFG_OFFSET UNITYSDK_OFFSET(0x1EBEA5B0)
#define JIAHILBIPBA_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x1EBEBCC0)
#define JIAHILBIPBA_IGBILCMNKMD_OFFSET UNITYSDK_OFFSET(0x1EBEBF20)
#define JIAHILBIPBA_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x1EBEC090)
#define JIAHILBIPBA_PHFIEDGBECP_OFFSET UNITYSDK_OFFSET(0x1EBEA7C0)
#define JIAHILBIPBA_EMLECBJHPHN_OFFSET UNITYSDK_OFFSET(0x1EBEC290)
#define JIAHILBIPBA_GIMOCJDJNEA_OFFSET UNITYSDK_OFFSET(0x1EBEBCA0)

namespace offsets {
struct JIAHILBIPBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBHMMHICDDG = 0x10u;
    static constexpr ::std::size_t kField_LINBEGOFFLB = 0x18u;
    static constexpr ::std::size_t kField_MOEIOHNLLBF = 0x19u;
    static constexpr ::std::uint32_t kStatic_CADCEEPBCDC = 0x1030u;
    static constexpr ::std::uint32_t kStatic_DHENEGNOJBE = 0x1038u;
    static constexpr ::std::uint32_t kStatic_EOPGCINLMOA = 0x1040u;
    static constexpr ::std::uint32_t kStatic_BLEGGAFMDAJ = 0x1048u;
    static constexpr ::std::uint32_t kStatic_ACGJKBIKNMN = 0x1050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEB940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBEC400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EBEC180u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_JLJMIHALBNN = 0x1EBEC1C0u;
    static constexpr int kSlot_JLJMIHALBNN = 4;
    static constexpr ::std::uintptr_t kRva_KFFDCBEDNFG = 0x1EBEA5B0u;
    static constexpr int kSlot_KFFDCBEDNFG = 5;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x1EBEBCC0u;
    static constexpr int kSlot_EHFLDBMLBPM = 6;
    static constexpr ::std::uintptr_t kRva_IGBILCMNKMD = 0x1EBEBF20u;
    static constexpr int kSlot_IGBILCMNKMD = 7;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x1EBEC090u;
    static constexpr int kSlot_KHNCMBEFIKI = 8;
    static constexpr ::std::uintptr_t kRva_PHFIEDGBECP = 0x1EBEA7C0u;
    static constexpr int kSlot_PHFIEDGBECP = 9;
    static constexpr ::std::uintptr_t kRva_EMLECBJHPHN = 0x1EBEC290u;
    static constexpr ::std::uintptr_t kRva_GIMOCJDJNEA = 0x1EBEBCA0u;
    static constexpr int kSlot_GIMOCJDJNEA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAHILBIPBA_TypeDefinitionIndex = 45621u;
#pragma pack(push, 1)
class JIAHILBIPBA : public ::Il2CppObject {
public:
    using u_u_c = ::JIAHILBIPBA__u_u_c;
    ::Il2CppList<::KOCDPFMMHIN*>* FBHMMHICDDG; // 0x10
    ::System::Boolean LINBEGOFFLB; // 0x18
    ::System::Boolean MOEIOHNLLBF; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CADCEEPBCDC() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(JIAHILBIPBA_TypeDefinitionIndex, 0x1030u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_DHENEGNOJBE() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(JIAHILBIPBA_TypeDefinitionIndex, 0x1038u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_EOPGCINLMOA() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(JIAHILBIPBA_TypeDefinitionIndex, 0x1040u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_BLEGGAFMDAJ() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(JIAHILBIPBA_TypeDefinitionIndex, 0x1048u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_ACGJKBIKNMN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(JIAHILBIPBA_TypeDefinitionIndex, 0x1050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBEC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EBEC180u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JLJMIHALBNN = ::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*);
    struct Hook_JLJMIHALBNN { static constexpr ::std::uintptr_t rva = 0x1EBEC1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLJMIHALBNN"; using Fn = Fn_JLJMIHALBNN; };
    ::System::Void JLJMIHALBNN(::KOCDPFMMHIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_JLJMIHALBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_JLJMIHALBNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLJMIHALBNN(::KOCDPFMMHIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KFFDCBEDNFG = ::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*);
    struct Hook_KFFDCBEDNFG { static constexpr ::std::uintptr_t rva = 0x1EBEA5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KFFDCBEDNFG"; using Fn = Fn_KFFDCBEDNFG; };
    ::System::Void KFFDCBEDNFG(::KOCDPFMMHIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_KFFDCBEDNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_KFFDCBEDNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFFDCBEDNFG(::KOCDPFMMHIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x1EBEBCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EHFLDBMLBPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGBILCMNKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGBILCMNKMD { static constexpr ::std::uintptr_t rva = 0x1EBEBF20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGBILCMNKMD"; using Fn = Fn_IGBILCMNKMD; };
    ::System::Void IGBILCMNKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_IGBILCMNKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_IGBILCMNKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IGBILCMNKMD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x1EBEC090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PHFIEDGBECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHFIEDGBECP { static constexpr ::std::uintptr_t rva = 0x1EBEA7C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PHFIEDGBECP"; using Fn = Fn_PHFIEDGBECP; };
    ::System::Void PHFIEDGBECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_PHFIEDGBECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_PHFIEDGBECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PHFIEDGBECP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EMLECBJHPHN = ::Il2CppObject* (*)(void*, ::Il2CppList<::KOCDPFMMHIN*>*, const ::MethodInfo*);
    struct Hook_EMLECBJHPHN { static constexpr ::std::uintptr_t rva = 0x1EBEC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLECBJHPHN"; using Fn = Fn_EMLECBJHPHN; };
    ::Il2CppObject* EMLECBJHPHN(::Il2CppList<::KOCDPFMMHIN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_EMLECBJHPHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::KOCDPFMMHIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_EMLECBJHPHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIMOCJDJNEA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GIMOCJDJNEA { static constexpr ::std::uintptr_t rva = 0x1EBEBCA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GIMOCJDJNEA"; using Fn = Fn_GIMOCJDJNEA; };
    ::System::Int32 GIMOCJDJNEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAHILBIPBA_GIMOCJDJNEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAHILBIPBA_GIMOCJDJNEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GIMOCJDJNEA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAHILBIPBA) == 0x20, "JIAHILBIPBA size mismatch");
static_assert(offsetof(JIAHILBIPBA, FBHMMHICDDG) == 0x10, "JIAHILBIPBA.FBHMMHICDDG offset mismatch");
static_assert(offsetof(JIAHILBIPBA, LINBEGOFFLB) == 0x18, "JIAHILBIPBA.LINBEGOFFLB offset mismatch");
static_assert(offsetof(JIAHILBIPBA, MOEIOHNLLBF) == 0x19, "JIAHILBIPBA.MOEIOHNLLBF offset mismatch");
UNITYSDK_DIAG_POP
