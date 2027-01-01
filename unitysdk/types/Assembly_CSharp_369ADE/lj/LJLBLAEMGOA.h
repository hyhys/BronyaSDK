#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJLBLAEMGOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC71C7C0)
#define LJLBLAEMGOA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC71C810)
#define LJLBLAEMGOA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC71C8D0)
#define LJLBLAEMGOA_JDHNHGCPJOC_OFFSET UNITYSDK_OFFSET(0xC71C990)
#define LJLBLAEMGOA_FOGJHFEIGOL_OFFSET UNITYSDK_OFFSET(0xC71D910)
#define LJLBLAEMGOA_CAEJIAPOMOJ_OFFSET UNITYSDK_OFFSET(0xC71DA30)
#define LJLBLAEMGOA_LFCBALLDJBG_OFFSET UNITYSDK_OFFSET(0xC71DD60)
#define LJLBLAEMGOA_OELFPDGFFAM_OFFSET UNITYSDK_OFFSET(0xC71D880)
#define LJLBLAEMGOA_DOGANGPONFN_OFFSET UNITYSDK_OFFSET(0xC71D630)
#define LJLBLAEMGOA_OBCCKHNDFLN_OFFSET UNITYSDK_OFFSET(0xC71DDD0)

namespace offsets {
struct LJLBLAEMGOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNLADECPCEB = 0x10u;
    static constexpr ::std::size_t kField_KKBPMCFACNO = 0x18u;
    static constexpr ::std::size_t kField_OHLPOMNGEPP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71C7C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC71C810u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC71C8D0u;
    static constexpr ::std::uintptr_t kRva_JDHNHGCPJOC = 0xC71C990u;
    static constexpr ::std::uintptr_t kRva_FOGJHFEIGOL = 0xC71D910u;
    static constexpr ::std::uintptr_t kRva_CAEJIAPOMOJ = 0xC71DA30u;
    static constexpr ::std::uintptr_t kRva_LFCBALLDJBG = 0xC71DD60u;
    static constexpr ::std::uintptr_t kRva_OELFPDGFFAM = 0xC71D880u;
    static constexpr ::std::uintptr_t kRva_DOGANGPONFN = 0xC71D630u;
    static constexpr ::std::uintptr_t kRva_OBCCKHNDFLN = 0xC71DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLBLAEMGOA_TypeDefinitionIndex = 71260u;
#pragma pack(push, 1)
class LJLBLAEMGOA : public ::Il2CppObject {
public:
    using HHKDBPGNOIA = ::LJLBLAEMGOA__HHKDBPGNOIA;
    ::Il2CppList<::LJLBLAEMGOA__HHKDBPGNOIA*>* NNLADECPCEB; // 0x10
    ::System::UInt32 KKBPMCFACNO; // 0x18
    ::System::Boolean OHLPOMNGEPP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC71C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC71C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDHNHGCPJOC = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_JDHNHGCPJOC { static constexpr ::std::uintptr_t rva = 0xC71C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHNHGCPJOC"; using Fn = Fn_JDHNHGCPJOC; };
    ::System::Void JDHNHGCPJOC(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::TeamData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_JDHNHGCPJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_JDHNHGCPJOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOGJHFEIGOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOGJHFEIGOL { static constexpr ::std::uintptr_t rva = 0xC71D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGJHFEIGOL"; using Fn = Fn_FOGJHFEIGOL; };
    ::System::Void FOGJHFEIGOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_FOGJHFEIGOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_FOGJHFEIGOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAEJIAPOMOJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CAEJIAPOMOJ { static constexpr ::std::uintptr_t rva = 0xC71DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEJIAPOMOJ"; using Fn = Fn_CAEJIAPOMOJ; };
    ::System::Void CAEJIAPOMOJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_CAEJIAPOMOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_CAEJIAPOMOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFCBALLDJBG = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_LFCBALLDJBG { static constexpr ::std::uintptr_t rva = 0xC71DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCBALLDJBG"; using Fn = Fn_LFCBALLDJBG; };
    ::System::Void LFCBALLDJBG(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_LFCBALLDJBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_LFCBALLDJBG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OELFPDGFFAM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::VoiceType, const ::MethodInfo*);
    struct Hook_OELFPDGFFAM { static constexpr ::std::uintptr_t rva = 0xC71D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELFPDGFFAM"; using Fn = Fn_OELFPDGFFAM; };
    ::System::Void OELFPDGFFAM(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::VoiceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_OELFPDGFFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::VoiceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_OELFPDGFFAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOGANGPONFN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOGANGPONFN { static constexpr ::std::uintptr_t rva = 0xC71D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGANGPONFN"; using Fn = Fn_DOGANGPONFN; };
    ::System::Void DOGANGPONFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_DOGANGPONFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_DOGANGPONFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBCCKHNDFLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBCCKHNDFLN { static constexpr ::std::uintptr_t rva = 0xC71DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCCKHNDFLN"; using Fn = Fn_OBCCKHNDFLN; };
    ::System::Void OBCCKHNDFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_OBCCKHNDFLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_OBCCKHNDFLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLBLAEMGOA) == 0x20, "LJLBLAEMGOA size mismatch");
static_assert(offsetof(LJLBLAEMGOA, NNLADECPCEB) == 0x10, "LJLBLAEMGOA.NNLADECPCEB offset mismatch");
static_assert(offsetof(LJLBLAEMGOA, KKBPMCFACNO) == 0x18, "LJLBLAEMGOA.KKBPMCFACNO offset mismatch");
static_assert(offsetof(LJLBLAEMGOA, OHLPOMNGEPP) == 0x1C, "LJLBLAEMGOA.OHLPOMNGEPP offset mismatch");
UNITYSDK_DIAG_POP
