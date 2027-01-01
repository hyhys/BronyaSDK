#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOIKMFOGHAO.h"

#define IMENCDLHKAI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE86CB0)
#define IMENCDLHKAI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBE86130)
#define IMENCDLHKAI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBE86240)
#define IMENCDLHKAI_KCFDDCKPFPE_OFFSET UNITYSDK_OFFSET(0xBE865F0)
#define IMENCDLHKAI_BFLENEMBIBM_OFFSET UNITYSDK_OFFSET(0xBE866A0)
#define IMENCDLHKAI_LMLFAEBBMFA_OFFSET UNITYSDK_OFFSET(0xBE86800)
#define IMENCDLHKAI_MKEHPLBJICO_OFFSET UNITYSDK_OFFSET(0xBE86A60)
#define IMENCDLHKAI_EHGMEHPJPBD_OFFSET UNITYSDK_OFFSET(0xBE862E0)
#define IMENCDLHKAI_LEHKGLNGAGF_OFFSET UNITYSDK_OFFSET(0xBE86C40)
#define IMENCDLHKAI_LMLOIPHLPPM_OFFSET UNITYSDK_OFFSET(0xBE86CA0)
#define IMENCDLHKAI_GHONAOFLCIO_OFFSET UNITYSDK_OFFSET(0xBE86790)

namespace offsets {
struct IMENCDLHKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60185u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHIBFLIGINF = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_HNJMIKCEINB = 0x20u;
    static constexpr ::std::size_t kField_GOPMOPPKFPH = 0x28u;
    static constexpr ::std::size_t kField_EKONIPGDFNE = 0x48u;
    static constexpr ::std::size_t kField_FJEJHABHCPH = 0x50u;
    static constexpr ::std::size_t kField_MFDBOIFKJFK = 0x58u;
    static constexpr ::std::size_t kField_EMPOLDLHGPA = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE86CB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBE86130u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBE86240u;
    static constexpr ::std::uintptr_t kRva_KCFDDCKPFPE = 0xBE865F0u;
    static constexpr ::std::uintptr_t kRva_BFLENEMBIBM = 0xBE866A0u;
    static constexpr ::std::uintptr_t kRva_LMLFAEBBMFA = 0xBE86800u;
    static constexpr ::std::uintptr_t kRva_MKEHPLBJICO = 0xBE86A60u;
    static constexpr ::std::uintptr_t kRva_EHGMEHPJPBD = 0xBE862E0u;
    static constexpr ::std::uintptr_t kRva_LEHKGLNGAGF = 0xBE86C40u;
    static constexpr ::std::uintptr_t kRva_LMLOIPHLPPM = 0xBE86CA0u;
    static constexpr ::std::uintptr_t kRva_GHONAOFLCIO = 0xBE86790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMENCDLHKAI_TypeDefinitionIndex = 60185u;
#pragma pack(push, 1)
class IMENCDLHKAI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::IMENCDLHKAI__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::IMENCDLHKAI__u_u_c_u_DisplayClass5_0;
    ::AIBOPLOBAFN* BHIBFLIGINF; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
    ::HLCPCNFMECN* HNJMIKCEINB; // 0x20
    ::MOIKMFOGHAO GOPMOPPKFPH; // 0x28
    ::Il2CppArray<::HEKOMMJCPJF*>* EKONIPGDFNE; // 0x48
    ::System::String* FJEJHABHCPH; // 0x50
    ::System::Int32 MFDBOIFKJFK; // 0x58
    ::System::Int32 EMPOLDLHGPA; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE86CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::HEKOMMJCPJF*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBE86130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::HEKOMMJCPJF*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::HEKOMMJCPJF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBE86240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCFDDCKPFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCFDDCKPFPE { static constexpr ::std::uintptr_t rva = 0xBE865F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFDDCKPFPE"; using Fn = Fn_KCFDDCKPFPE; };
    ::System::Void KCFDDCKPFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_KCFDDCKPFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_KCFDDCKPFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFLENEMBIBM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFLENEMBIBM { static constexpr ::std::uintptr_t rva = 0xBE866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLENEMBIBM"; using Fn = Fn_BFLENEMBIBM; };
    ::System::Void BFLENEMBIBM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_BFLENEMBIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_BFLENEMBIBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMLFAEBBMFA = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_LMLFAEBBMFA { static constexpr ::std::uintptr_t rva = 0xBE86800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLFAEBBMFA"; using Fn = Fn_LMLFAEBBMFA; };
    ::System::Void LMLFAEBBMFA(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_LMLFAEBBMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_LMLFAEBBMFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKEHPLBJICO = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_MKEHPLBJICO { static constexpr ::std::uintptr_t rva = 0xBE86A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKEHPLBJICO"; using Fn = Fn_MKEHPLBJICO; };
    ::System::Void MKEHPLBJICO(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_MKEHPLBJICO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_MKEHPLBJICO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHGMEHPJPBD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EHGMEHPJPBD { static constexpr ::std::uintptr_t rva = 0xBE862E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGMEHPJPBD"; using Fn = Fn_EHGMEHPJPBD; };
    ::System::Void EHGMEHPJPBD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_EHGMEHPJPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_EHGMEHPJPBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEHKGLNGAGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEHKGLNGAGF { static constexpr ::std::uintptr_t rva = 0xBE86C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHKGLNGAGF"; using Fn = Fn_LEHKGLNGAGF; };
    ::System::Boolean LEHKGLNGAGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_LEHKGLNGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_LEHKGLNGAGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMLOIPHLPPM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LMLOIPHLPPM { static constexpr ::std::uintptr_t rva = 0xBE86CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLOIPHLPPM"; using Fn = Fn_LMLOIPHLPPM; };
    ::System::Int32 LMLOIPHLPPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_LMLOIPHLPPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_LMLOIPHLPPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHONAOFLCIO = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GHONAOFLCIO { static constexpr ::std::uintptr_t rva = 0xBE86790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHONAOFLCIO"; using Fn = Fn_GHONAOFLCIO; };
    ::System::Int32 GHONAOFLCIO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMENCDLHKAI_GHONAOFLCIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMENCDLHKAI_GHONAOFLCIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMENCDLHKAI) == 0x60, "IMENCDLHKAI size mismatch");
static_assert(offsetof(IMENCDLHKAI, BHIBFLIGINF) == 0x10, "IMENCDLHKAI.BHIBFLIGINF offset mismatch");
static_assert(offsetof(IMENCDLHKAI, KAKEIDJDNHJ) == 0x18, "IMENCDLHKAI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(IMENCDLHKAI, HNJMIKCEINB) == 0x20, "IMENCDLHKAI.HNJMIKCEINB offset mismatch");
static_assert(offsetof(IMENCDLHKAI, GOPMOPPKFPH) == 0x28, "IMENCDLHKAI.GOPMOPPKFPH offset mismatch");
static_assert(offsetof(IMENCDLHKAI, EKONIPGDFNE) == 0x48, "IMENCDLHKAI.EKONIPGDFNE offset mismatch");
static_assert(offsetof(IMENCDLHKAI, FJEJHABHCPH) == 0x50, "IMENCDLHKAI.FJEJHABHCPH offset mismatch");
static_assert(offsetof(IMENCDLHKAI, MFDBOIFKJFK) == 0x58, "IMENCDLHKAI.MFDBOIFKJFK offset mismatch");
static_assert(offsetof(IMENCDLHKAI, EMPOLDLHGPA) == 0x5C, "IMENCDLHKAI.EMPOLDLHGPA offset mismatch");
UNITYSDK_DIAG_POP
