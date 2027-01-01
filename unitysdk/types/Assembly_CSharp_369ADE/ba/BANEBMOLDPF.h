#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ao/AOHCPPHPOLK.h"

#define BANEBMOLDPF_CTOR_OFFSET UNITYSDK_OFFSET(0x179563F0)
#define BANEBMOLDPF_CDJHAIIMEEC_OFFSET UNITYSDK_OFFSET(0x17956400)
#define BANEBMOLDPF_ICIOOHAFNCD_OFFSET UNITYSDK_OFFSET(0x179564B0)
#define BANEBMOLDPF_NDMGJENDLCP_OFFSET UNITYSDK_OFFSET(0x179565E0)
#define BANEBMOLDPF_EOHODOGNHJK_OFFSET UNITYSDK_OFFSET(0x17956680)
#define BANEBMOLDPF_DLOCENNCOCH_OFFSET UNITYSDK_OFFSET(0x17956720)
#define BANEBMOLDPF_DCMLFPBKIPF_OFFSET UNITYSDK_OFFSET(0x179567C0)
#define BANEBMOLDPF_BFNPECGBCND_OFFSET UNITYSDK_OFFSET(0x179568B0)
#define BANEBMOLDPF_EGNLOFMBJLM_OFFSET UNITYSDK_OFFSET(0x17956980)
#define BANEBMOLDPF_EKIBKHFDHDJ_OFFSET UNITYSDK_OFFSET(0x17956A60)

namespace offsets {
struct BANEBMOLDPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65914u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179563F0u;
    static constexpr ::std::uintptr_t kRva_CDJHAIIMEEC = 0x17956400u;
    static constexpr int kSlot_CDJHAIIMEEC = 4;
    static constexpr ::std::uintptr_t kRva_ICIOOHAFNCD = 0x179564B0u;
    static constexpr int kSlot_ICIOOHAFNCD = 5;
    static constexpr ::std::uintptr_t kRva_NDMGJENDLCP = 0x179565E0u;
    static constexpr int kSlot_NDMGJENDLCP = 6;
    static constexpr ::std::uintptr_t kRva_EOHODOGNHJK = 0x17956680u;
    static constexpr int kSlot_EOHODOGNHJK = 7;
    static constexpr ::std::uintptr_t kRva_DLOCENNCOCH = 0x17956720u;
    static constexpr int kSlot_DLOCENNCOCH = 8;
    static constexpr ::std::uintptr_t kRva_DCMLFPBKIPF = 0x179567C0u;
    static constexpr int kSlot_DCMLFPBKIPF = 9;
    static constexpr ::std::uintptr_t kRva_BFNPECGBCND = 0x179568B0u;
    static constexpr int kSlot_BFNPECGBCND = 10;
    static constexpr ::std::uintptr_t kRva_EGNLOFMBJLM = 0x17956980u;
    static constexpr int kSlot_EGNLOFMBJLM = 11;
    static constexpr ::std::uintptr_t kRva_EKIBKHFDHDJ = 0x17956A60u;
    static constexpr int kSlot_EKIBKHFDHDJ = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANEBMOLDPF_TypeDefinitionIndex = 65914u;
#pragma pack(push, 1)
class BANEBMOLDPF : public ::AOHCPPHPOLK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179563F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKNKNLGMACL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDJHAIIMEEC = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CDJHAIIMEEC { static constexpr ::std::uintptr_t rva = 0x17956400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDJHAIIMEEC"; using Fn = Fn_CDJHAIIMEEC; };
    ::System::Void CDJHAIIMEEC(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_CDJHAIIMEEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_CDJHAIIMEEC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CDJHAIIMEEC(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ICIOOHAFNCD = ::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionMessage*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICIOOHAFNCD { static constexpr ::std::uintptr_t rva = 0x179564B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICIOOHAFNCD"; using Fn = Fn_ICIOOHAFNCD; };
    ::System::Void ICIOOHAFNCD(::RPG::Client::PamChatQuickFunctionMessage* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_ICIOOHAFNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionMessage*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_ICIOOHAFNCD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICIOOHAFNCD(::RPG::Client::PamChatQuickFunctionMessage* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NDMGJENDLCP = ::System::Void (*)(void*, ::RPG::Client::PamChatRelicExplainData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDMGJENDLCP { static constexpr ::std::uintptr_t rva = 0x179565E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NDMGJENDLCP"; using Fn = Fn_NDMGJENDLCP; };
    ::System::Void NDMGJENDLCP(::RPG::Client::PamChatRelicExplainData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_NDMGJENDLCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatRelicExplainData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_NDMGJENDLCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NDMGJENDLCP(::RPG::Client::PamChatRelicExplainData* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EOHODOGNHJK = ::System::Void (*)(void*, ::RPG::Client::PamChatTeamExplainData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EOHODOGNHJK { static constexpr ::std::uintptr_t rva = 0x17956680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EOHODOGNHJK"; using Fn = Fn_EOHODOGNHJK; };
    ::System::Void EOHODOGNHJK(::RPG::Client::PamChatTeamExplainData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_EOHODOGNHJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatTeamExplainData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_EOHODOGNHJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EOHODOGNHJK(::RPG::Client::PamChatTeamExplainData* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_DLOCENNCOCH = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLOCENNCOCH { static constexpr ::std::uintptr_t rva = 0x17956720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DLOCENNCOCH"; using Fn = Fn_DLOCENNCOCH; };
    ::System::Void DLOCENNCOCH(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_DLOCENNCOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_DLOCENNCOCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DLOCENNCOCH(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DCMLFPBKIPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCMLFPBKIPF { static constexpr ::std::uintptr_t rva = 0x179567C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DCMLFPBKIPF"; using Fn = Fn_DCMLFPBKIPF; };
    ::System::Void DCMLFPBKIPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_DCMLFPBKIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_DCMLFPBKIPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DCMLFPBKIPF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BFNPECGBCND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFNPECGBCND { static constexpr ::std::uintptr_t rva = 0x179568B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BFNPECGBCND"; using Fn = Fn_BFNPECGBCND; };
    ::System::Void BFNPECGBCND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_BFNPECGBCND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_BFNPECGBCND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFNPECGBCND(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EGNLOFMBJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGNLOFMBJLM { static constexpr ::std::uintptr_t rva = 0x17956980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EGNLOFMBJLM"; using Fn = Fn_EGNLOFMBJLM; };
    ::System::Void EGNLOFMBJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_EGNLOFMBJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_EGNLOFMBJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EGNLOFMBJLM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EKIBKHFDHDJ = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EKIBKHFDHDJ { static constexpr ::std::uintptr_t rva = 0x17956A60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EKIBKHFDHDJ"; using Fn = Fn_EKIBKHFDHDJ; };
    ::System::Void EKIBKHFDHDJ(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANEBMOLDPF_EKIBKHFDHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANEBMOLDPF_EKIBKHFDHDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EKIBKHFDHDJ(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANEBMOLDPF) == 0x18, "BANEBMOLDPF size mismatch");
UNITYSDK_DIAG_POP
