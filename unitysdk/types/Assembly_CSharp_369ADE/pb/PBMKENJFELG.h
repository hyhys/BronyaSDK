#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBMKENJFELG_CTOR_OFFSET UNITYSDK_OFFSET(0xD108840)
#define PBMKENJFELG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD1087D0)
#define PBMKENJFELG_NFKAFBFOAGP_OFFSET UNITYSDK_OFFSET(0xD108850)
#define PBMKENJFELG_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD108970)
#define PBMKENJFELG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD108BA0)
#define PBMKENJFELG_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0xD108DA0)
#define PBMKENJFELG_AHGICMPOLIO_OFFSET UNITYSDK_OFFSET(0xD108A20)
#define PBMKENJFELG_JGCKKODKCGO_OFFSET UNITYSDK_OFFSET(0xD108B20)
#define PBMKENJFELG_FPAJNFKMLOD_OFFSET UNITYSDK_OFFSET(0xD1088A0)
#define PBMKENJFELG_JJMEJDCBCFO_OFFSET UNITYSDK_OFFSET(0xD108C50)
#define PBMKENJFELG_JJJOBHLJPAK_OFFSET UNITYSDK_OFFSET(0xD108EA0)
#define PBMKENJFELG_LOGDICCEOHH_OFFSET UNITYSDK_OFFSET(0xD108E30)

namespace offsets {
struct PBMKENJFELG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD108840u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD1087D0u;
    static constexpr ::std::uintptr_t kRva_NFKAFBFOAGP = 0xD108850u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD108970u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD108BA0u;
    static constexpr ::std::uintptr_t kRva_COBDNLCNDED = 0xD108DA0u;
    static constexpr ::std::uintptr_t kRva_AHGICMPOLIO = 0xD108A20u;
    static constexpr ::std::uintptr_t kRva_JGCKKODKCGO = 0xD108B20u;
    static constexpr ::std::uintptr_t kRva_FPAJNFKMLOD = 0xD1088A0u;
    static constexpr ::std::uintptr_t kRva_JJMEJDCBCFO = 0xD108C50u;
    static constexpr ::std::uintptr_t kRva_JJJOBHLJPAK = 0xD108EA0u;
    static constexpr ::std::uintptr_t kRva_LOGDICCEOHH = 0xD108E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBMKENJFELG_TypeDefinitionIndex = 80003u;
#pragma pack(push, 1)
class PBMKENJFELG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD108840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PBMKENJFELG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD1087D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PBMKENJFELG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBMKENJFELG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NFKAFBFOAGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFKAFBFOAGP { static constexpr ::std::uintptr_t rva = 0xD108850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKAFBFOAGP"; using Fn = Fn_NFKAFBFOAGP; };
    ::System::Void NFKAFBFOAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_NFKAFBFOAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_NFKAFBFOAGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD108970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD108BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COBDNLCNDED = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COBDNLCNDED { static constexpr ::std::uintptr_t rva = 0xD108DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBDNLCNDED"; using Fn = Fn_COBDNLCNDED; };
    ::System::Void COBDNLCNDED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_COBDNLCNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_COBDNLCNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHGICMPOLIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHGICMPOLIO { static constexpr ::std::uintptr_t rva = 0xD108A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGICMPOLIO"; using Fn = Fn_AHGICMPOLIO; };
    ::System::Void AHGICMPOLIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_AHGICMPOLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_AHGICMPOLIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGCKKODKCGO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JGCKKODKCGO { static constexpr ::std::uintptr_t rva = 0xD108B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCKKODKCGO"; using Fn = Fn_JGCKKODKCGO; };
    ::System::Void JGCKKODKCGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_JGCKKODKCGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_JGCKKODKCGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPAJNFKMLOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPAJNFKMLOD { static constexpr ::std::uintptr_t rva = 0xD1088A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAJNFKMLOD"; using Fn = Fn_FPAJNFKMLOD; };
    ::System::Void FPAJNFKMLOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_FPAJNFKMLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_FPAJNFKMLOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJMEJDCBCFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJMEJDCBCFO { static constexpr ::std::uintptr_t rva = 0xD108C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMEJDCBCFO"; using Fn = Fn_JJMEJDCBCFO; };
    ::System::Void JJMEJDCBCFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_JJMEJDCBCFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_JJMEJDCBCFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJJOBHLJPAK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JJJOBHLJPAK { static constexpr ::std::uintptr_t rva = 0xD108EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJOBHLJPAK"; using Fn = Fn_JJJOBHLJPAK; };
    ::System::Void JJJOBHLJPAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_JJJOBHLJPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_JJJOBHLJPAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOGDICCEOHH = ::RPG::Client::AudioManager* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGDICCEOHH { static constexpr ::std::uintptr_t rva = 0xD108E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGDICCEOHH"; using Fn = Fn_LOGDICCEOHH; };
    ::RPG::Client::AudioManager* LOGDICCEOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMKENJFELG_LOGDICCEOHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMKENJFELG_LOGDICCEOHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBMKENJFELG) == 0x10, "PBMKENJFELG size mismatch");
UNITYSDK_DIAG_POP
