#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GBJEJEAMCBC_LBGDBFLNDJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EF2F0)
#define GBJEJEAMCBC_LBGDBFLNDJH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5EF7C0)
#define GBJEJEAMCBC_LBGDBFLNDJH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5EFA20)
#define GBJEJEAMCBC_LBGDBFLNDJH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5EFA80)
#define GBJEJEAMCBC_LBGDBFLNDJH_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E5EFBA0)

namespace offsets {
struct GBJEJEAMCBC__LBGDBFLNDJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38720u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EF2F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5EF7C0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5EFA20u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E5EFA80u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x1E5EFBA0u;
    static constexpr int kSlot_LKINLAMMGID = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJEJEAMCBC__LBGDBFLNDJH_TypeDefinitionIndex = 38720u;
#pragma pack(push, 1)
class GBJEJEAMCBC__LBGDBFLNDJH : public ::Il2CppObject {
public:
    ::LDIHJENNBEE EEFMDEHLLFI; // 0x10
    ::System::Single HBDJCFFDGDD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_LBGDBFLNDJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_LBGDBFLNDJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5EF7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_LBGDBFLNDJH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_LBGDBFLNDJH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5EFA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_LBGDBFLNDJH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_LBGDBFLNDJH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E5EFA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_LBGDBFLNDJH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_LBGDBFLNDJH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x1E5EFBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_LBGDBFLNDJH_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_LBGDBFLNDJH_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKINLAMMGID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJEJEAMCBC__LBGDBFLNDJH) == 0x50, "GBJEJEAMCBC__LBGDBFLNDJH size mismatch");
static_assert(offsetof(GBJEJEAMCBC__LBGDBFLNDJH, EEFMDEHLLFI) == 0x10, "GBJEJEAMCBC__LBGDBFLNDJH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GBJEJEAMCBC__LBGDBFLNDJH, HBDJCFFDGDD) == 0x48, "GBJEJEAMCBC__LBGDBFLNDJH.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
