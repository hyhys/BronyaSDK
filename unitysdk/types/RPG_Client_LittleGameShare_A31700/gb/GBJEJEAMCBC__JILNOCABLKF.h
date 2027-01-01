#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GBJEJEAMCBC_JILNOCABLKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EF310)
#define GBJEJEAMCBC_JILNOCABLKF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5EF400)
#define GBJEJEAMCBC_JILNOCABLKF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5EF580)
#define GBJEJEAMCBC_JILNOCABLKF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5EF5E0)
#define GBJEJEAMCBC_JILNOCABLKF_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E5EF6F0)
#define GBJEJEAMCBC_JILNOCABLKF_ODPIJBFAJAA_OFFSET UNITYSDK_OFFSET(0x1E5EF730)
#define GBJEJEAMCBC_JILNOCABLKF_BEMOEPKPNKA_OFFSET UNITYSDK_OFFSET(0x1E5EF770)

namespace offsets {
struct GBJEJEAMCBC__JILNOCABLKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38722u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EF310u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5EF400u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5EF580u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E5EF5E0u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x1E5EF6F0u;
    static constexpr int kSlot_LKINLAMMGID = 8;
    static constexpr ::std::uintptr_t kRva_ODPIJBFAJAA = 0x1E5EF730u;
    static constexpr int kSlot_ODPIJBFAJAA = 4;
    static constexpr ::std::uintptr_t kRva_BEMOEPKPNKA = 0x1E5EF770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJEJEAMCBC__JILNOCABLKF_TypeDefinitionIndex = 38722u;
#pragma pack(push, 1)
class GBJEJEAMCBC__JILNOCABLKF : public ::Il2CppObject {
public:
    ::LDIHJENNBEE EEFMDEHLLFI; // 0x10
    ::System::Boolean KDDCFJMGFIA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5EF400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5EF580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E5EF5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x1E5EF6F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKINLAMMGID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ODPIJBFAJAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODPIJBFAJAA { static constexpr ::std::uintptr_t rva = 0x1E5EF730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODPIJBFAJAA"; using Fn = Fn_ODPIJBFAJAA; };
    ::System::Void ODPIJBFAJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_ODPIJBFAJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_ODPIJBFAJAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ODPIJBFAJAA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEMOEPKPNKA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BEMOEPKPNKA { static constexpr ::std::uintptr_t rva = 0x1E5EF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMOEPKPNKA"; using Fn = Fn_BEMOEPKPNKA; };
    ::System::Void BEMOEPKPNKA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_JILNOCABLKF_BEMOEPKPNKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_JILNOCABLKF_BEMOEPKPNKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJEJEAMCBC__JILNOCABLKF) == 0x50, "GBJEJEAMCBC__JILNOCABLKF size mismatch");
static_assert(offsetof(GBJEJEAMCBC__JILNOCABLKF, EEFMDEHLLFI) == 0x10, "GBJEJEAMCBC__JILNOCABLKF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GBJEJEAMCBC__JILNOCABLKF, KDDCFJMGFIA) == 0x48, "GBJEJEAMCBC__JILNOCABLKF.KDDCFJMGFIA offset mismatch");
UNITYSDK_DIAG_POP
