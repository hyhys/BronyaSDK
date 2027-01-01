#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NCEPFJLPECF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7B6C0)
#define NCEPFJLPECF_ONBIND_OFFSET UNITYSDK_OFFSET(0xCB7AC80)
#define NCEPFJLPECF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCB7B0C0)
#define NCEPFJLPECF_GOCEFNJACCM_OFFSET UNITYSDK_OFFSET(0xCB7B270)
#define NCEPFJLPECF_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xCB7B5A0)
#define NCEPFJLPECF_KHIJELCAOIO_OFFSET UNITYSDK_OFFSET(0xCB7B600)
#define NCEPFJLPECF_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0xCB7B1B0)

namespace offsets {
struct NCEPFJLPECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75558u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHHMNHMEFEB = 0x68u;
    static constexpr ::std::size_t kField_PBAMNMKPJIN = 0x70u;
    static constexpr ::std::size_t kField_KICDAHDCBJI = 0x78u;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x80u;
    static constexpr ::std::size_t kField_MGKMPLIICNA = 0x88u;
    static constexpr ::std::size_t kField_OLMGOILGCKN = 0x90u;
    static constexpr ::std::size_t kField_IILLJBCGOOJ = 0x98u;
    static constexpr ::std::size_t kField_CNFNMLCNCCL = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7B6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCB7AC80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCB7B0C0u;
    static constexpr ::std::uintptr_t kRva_GOCEFNJACCM = 0xCB7B270u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xCB7B5A0u;
    static constexpr ::std::uintptr_t kRva_KHIJELCAOIO = 0xCB7B600u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0xCB7B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEPFJLPECF_TypeDefinitionIndex = 75558u;
#pragma pack(push, 1)
class NCEPFJLPECF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* EHHMNHMEFEB; // 0x68
    ::UnityEngine::Transform* PBAMNMKPJIN; // 0x70
    ::UnityEngine::Transform* KICDAHDCBJI; // 0x78
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x80
    ::UnityEngine::Transform* MGKMPLIICNA; // 0x88
    ::RPG::Client::LocalizedText* OLMGOILGCKN; // 0x90
    ::UnityEngine::Transform* IILLJBCGOOJ; // 0x98
    ::System::Boolean CNFNMLCNCCL; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCB7AC80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCB7B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOCEFNJACCM = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOCEFNJACCM { static constexpr ::std::uintptr_t rva = 0xCB7B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCEFNJACCM"; using Fn = Fn_GOCEFNJACCM; };
    ::System::Void GOCEFNJACCM(::RPG::Client::GridFightRole* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_GOCEFNJACCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_GOCEFNJACCM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xCB7B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHIJELCAOIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHIJELCAOIO { static constexpr ::std::uintptr_t rva = 0xCB7B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIJELCAOIO"; using Fn = Fn_KHIJELCAOIO; };
    ::System::Void KHIJELCAOIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_KHIJELCAOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_KHIJELCAOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::System::String* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0xCB7B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    static ::System::String* HPNKDJDJMLN(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEPFJLPECF_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEPFJLPECF_HPNKDJDJMLN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEPFJLPECF) == 0xA8, "NCEPFJLPECF size mismatch");
static_assert(offsetof(NCEPFJLPECF, EHHMNHMEFEB) == 0x68, "NCEPFJLPECF.EHHMNHMEFEB offset mismatch");
static_assert(offsetof(NCEPFJLPECF, PBAMNMKPJIN) == 0x70, "NCEPFJLPECF.PBAMNMKPJIN offset mismatch");
static_assert(offsetof(NCEPFJLPECF, KICDAHDCBJI) == 0x78, "NCEPFJLPECF.KICDAHDCBJI offset mismatch");
static_assert(offsetof(NCEPFJLPECF, GIMAEGBDOBL) == 0x80, "NCEPFJLPECF.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(NCEPFJLPECF, MGKMPLIICNA) == 0x88, "NCEPFJLPECF.MGKMPLIICNA offset mismatch");
static_assert(offsetof(NCEPFJLPECF, OLMGOILGCKN) == 0x90, "NCEPFJLPECF.OLMGOILGCKN offset mismatch");
static_assert(offsetof(NCEPFJLPECF, IILLJBCGOOJ) == 0x98, "NCEPFJLPECF.IILLJBCGOOJ offset mismatch");
static_assert(offsetof(NCEPFJLPECF, CNFNMLCNCCL) == 0xA0, "NCEPFJLPECF.CNFNMLCNCCL offset mismatch");
UNITYSDK_DIAG_POP
