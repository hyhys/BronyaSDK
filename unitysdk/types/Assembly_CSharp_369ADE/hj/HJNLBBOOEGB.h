#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJNLBBOOEGB_CTOR_OFFSET UNITYSDK_OFFSET(0x177FCE30)
#define HJNLBBOOEGB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x177FCFA0)
#define HJNLBBOOEGB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x177FD420)
#define HJNLBBOOEGB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x177FDA40)
#define HJNLBBOOEGB_FDFIFBHGELK_OFFSET UNITYSDK_OFFSET(0x177FD1B0)
#define HJNLBBOOEGB_KDPKDAOEHAO_OFFSET UNITYSDK_OFFSET(0x177FD470)
#define HJNLBBOOEGB_GFKMKCOEGGN_OFFSET UNITYSDK_OFFSET(0x177FD7E0)
#define HJNLBBOOEGB_ABGHEODMDOK_OFFSET UNITYSDK_OFFSET(0x177FDB80)
#define HJNLBBOOEGB_DOEHINFPILO_OFFSET UNITYSDK_OFFSET(0x177FE160)
#define HJNLBBOOEGB_AGKIMCLLAEP_OFFSET UNITYSDK_OFFSET(0x177FEAC0)
#define HJNLBBOOEGB_AFEPIMHBGJD_OFFSET UNITYSDK_OFFSET(0x177FDDD0)
#define HJNLBBOOEGB_LFMLEKPJMIL_OFFSET UNITYSDK_OFFSET(0x177FFE10)
#define HJNLBBOOEGB_ECEFLBPMFKJ_OFFSET UNITYSDK_OFFSET(0x177FE540)
#define HJNLBBOOEGB_HHHNKDCHEOL_OFFSET UNITYSDK_OFFSET(0x177FE9F0)
#define HJNLBBOOEGB_ONABFJDEBAM_OFFSET UNITYSDK_OFFSET(0x177FFF70)
#define HJNLBBOOEGB_MCBEFKJBLCO_OFFSET UNITYSDK_OFFSET(0x17800050)
#define HJNLBBOOEGB_OCKPLEKOKKF_OFFSET UNITYSDK_OFFSET(0x17800290)
#define HJNLBBOOEGB_EKMHEABCPMD_OFFSET UNITYSDK_OFFSET(0x17800210)

namespace offsets {
struct HJNLBBOOEGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_JMJPLJKEHNP = 0x20u;
    static constexpr ::std::size_t kField_PIALGKPMJIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177FCE30u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x177FCFA0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x177FD420u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x177FDA40u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_FDFIFBHGELK = 0x177FD1B0u;
    static constexpr ::std::uintptr_t kRva_KDPKDAOEHAO = 0x177FD470u;
    static constexpr ::std::uintptr_t kRva_GFKMKCOEGGN = 0x177FD7E0u;
    static constexpr ::std::uintptr_t kRva_ABGHEODMDOK = 0x177FDB80u;
    static constexpr ::std::uintptr_t kRva_DOEHINFPILO = 0x177FE160u;
    static constexpr ::std::uintptr_t kRva_AGKIMCLLAEP = 0x177FEAC0u;
    static constexpr ::std::uintptr_t kRva_AFEPIMHBGJD = 0x177FDDD0u;
    static constexpr ::std::uintptr_t kRva_LFMLEKPJMIL = 0x177FFE10u;
    static constexpr ::std::uintptr_t kRva_ECEFLBPMFKJ = 0x177FE540u;
    static constexpr ::std::uintptr_t kRva_HHHNKDCHEOL = 0x177FE9F0u;
    static constexpr ::std::uintptr_t kRva_ONABFJDEBAM = 0x177FFF70u;
    static constexpr ::std::uintptr_t kRva_MCBEFKJBLCO = 0x17800050u;
    static constexpr ::std::uintptr_t kRva_OCKPLEKOKKF = 0x17800290u;
    static constexpr ::std::uintptr_t kRva_EKMHEABCPMD = 0x17800210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJNLBBOOEGB_TypeDefinitionIndex = 80693u;
#pragma pack(push, 1)
class HJNLBBOOEGB : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
    ::Il2CppObject* JMJPLJKEHNP; // 0x20
    ::Il2CppObject* PIALGKPMJIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x177FCFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x177FD420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x177FDA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FDFIFBHGELK = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FDFIFBHGELK { static constexpr ::std::uintptr_t rva = 0x177FD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFIFBHGELK"; using Fn = Fn_FDFIFBHGELK; };
    ::System::Void FDFIFBHGELK(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_FDFIFBHGELK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_FDFIFBHGELK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDPKDAOEHAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDPKDAOEHAO { static constexpr ::std::uintptr_t rva = 0x177FD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPKDAOEHAO"; using Fn = Fn_KDPKDAOEHAO; };
    ::System::Void KDPKDAOEHAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_KDPKDAOEHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_KDPKDAOEHAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFKMKCOEGGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFKMKCOEGGN { static constexpr ::std::uintptr_t rva = 0x177FD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFKMKCOEGGN"; using Fn = Fn_GFKMKCOEGGN; };
    ::System::Void GFKMKCOEGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_GFKMKCOEGGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_GFKMKCOEGGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGHEODMDOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABGHEODMDOK { static constexpr ::std::uintptr_t rva = 0x177FDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGHEODMDOK"; using Fn = Fn_ABGHEODMDOK; };
    ::System::Void ABGHEODMDOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_ABGHEODMDOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_ABGHEODMDOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOEHINFPILO = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DOEHINFPILO { static constexpr ::std::uintptr_t rva = 0x177FE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEHINFPILO"; using Fn = Fn_DOEHINFPILO; };
    ::System::Void DOEHINFPILO(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_DOEHINFPILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_DOEHINFPILO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGKIMCLLAEP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AGKIMCLLAEP { static constexpr ::std::uintptr_t rva = 0x177FEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKIMCLLAEP"; using Fn = Fn_AGKIMCLLAEP; };
    ::System::Void AGKIMCLLAEP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_AGKIMCLLAEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_AGKIMCLLAEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFEPIMHBGJD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AFEPIMHBGJD { static constexpr ::std::uintptr_t rva = 0x177FDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEPIMHBGJD"; using Fn = Fn_AFEPIMHBGJD; };
    ::System::Void AFEPIMHBGJD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_AFEPIMHBGJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_AFEPIMHBGJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFMLEKPJMIL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*);
    struct Hook_LFMLEKPJMIL { static constexpr ::std::uintptr_t rva = 0x177FFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMLEKPJMIL"; using Fn = Fn_LFMLEKPJMIL; };
    ::System::Boolean LFMLEKPJMIL(::HIOEAKHGILF* a1, ::HIOEAKHGILF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_LFMLEKPJMIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_LFMLEKPJMIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECEFLBPMFKJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_ECEFLBPMFKJ { static constexpr ::std::uintptr_t rva = 0x177FE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEFLBPMFKJ"; using Fn = Fn_ECEFLBPMFKJ; };
    ::System::Void ECEFLBPMFKJ(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_ECEFLBPMFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_ECEFLBPMFKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHHNKDCHEOL = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HHHNKDCHEOL { static constexpr ::std::uintptr_t rva = 0x177FE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHNKDCHEOL"; using Fn = Fn_HHHNKDCHEOL; };
    ::System::Void HHHNKDCHEOL(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_HHHNKDCHEOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_HHHNKDCHEOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONABFJDEBAM = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONABFJDEBAM { static constexpr ::std::uintptr_t rva = 0x177FFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONABFJDEBAM"; using Fn = Fn_ONABFJDEBAM; };
    ::System::Void ONABFJDEBAM(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_ONABFJDEBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_ONABFJDEBAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MCBEFKJBLCO = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MCBEFKJBLCO { static constexpr ::std::uintptr_t rva = 0x17800050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBEFKJBLCO"; using Fn = Fn_MCBEFKJBLCO; };
    ::System::Void MCBEFKJBLCO(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_MCBEFKJBLCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_MCBEFKJBLCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCKPLEKOKKF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OCKPLEKOKKF { static constexpr ::std::uintptr_t rva = 0x17800290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKPLEKOKKF"; using Fn = Fn_OCKPLEKOKKF; };
    ::System::Void OCKPLEKOKKF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_OCKPLEKOKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_OCKPLEKOKKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKMHEABCPMD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_EKMHEABCPMD { static constexpr ::std::uintptr_t rva = 0x17800210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMHEABCPMD"; using Fn = Fn_EKMHEABCPMD; };
    ::System::Void EKMHEABCPMD(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJNLBBOOEGB_EKMHEABCPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJNLBBOOEGB_EKMHEABCPMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJNLBBOOEGB) == 0x30, "HJNLBBOOEGB size mismatch");
static_assert(offsetof(HJNLBBOOEGB, FKINCGODJEP) == 0x10, "HJNLBBOOEGB.FKINCGODJEP offset mismatch");
static_assert(offsetof(HJNLBBOOEGB, PDENFEFCAGN) == 0x18, "HJNLBBOOEGB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HJNLBBOOEGB, JMJPLJKEHNP) == 0x20, "HJNLBBOOEGB.JMJPLJKEHNP offset mismatch");
static_assert(offsetof(HJNLBBOOEGB, PIALGKPMJIJ) == 0x28, "HJNLBBOOEGB.PIALGKPMJIJ offset mismatch");
UNITYSDK_DIAG_POP
