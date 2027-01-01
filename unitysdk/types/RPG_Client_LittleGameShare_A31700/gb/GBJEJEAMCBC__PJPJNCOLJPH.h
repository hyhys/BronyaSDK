#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GBJEJEAMCBC_PJPJNCOLJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EF300)
#define GBJEJEAMCBC_PJPJNCOLJPH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5EFBF0)
#define GBJEJEAMCBC_PJPJNCOLJPH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5EFE00)
#define GBJEJEAMCBC_PJPJNCOLJPH_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E5F0140)
#define GBJEJEAMCBC_PJPJNCOLJPH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5F0190)
#define GBJEJEAMCBC_PJPJNCOLJPH_JAAPCICIHIJ_OFFSET UNITYSDK_OFFSET(0x1E5F01F0)

namespace offsets {
struct GBJEJEAMCBC__PJPJNCOLJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38721u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HGFKELDMDMP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EF300u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E5EFBF0u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5EFE00u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x1E5F0140u;
    static constexpr int kSlot_LKINLAMMGID = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5F0190u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_JAAPCICIHIJ = 0x1E5F01F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJEJEAMCBC__PJPJNCOLJPH_TypeDefinitionIndex = 38721u;
#pragma pack(push, 1)
class GBJEJEAMCBC__PJPJNCOLJPH : public ::Il2CppObject {
public:
    ::LDIHJENNBEE EEFMDEHLLFI; // 0x10
    ::System::Int32 HGFKELDMDMP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E5EFBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5EFE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, ::JNFBANKKLJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::LDIHJENNBEE a1, ::JNFBANKKLJK* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x1E5F0140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKINLAMMGID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5F0190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JAAPCICIHIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JAAPCICIHIJ { static constexpr ::std::uintptr_t rva = 0x1E5F01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAAPCICIHIJ"; using Fn = Fn_JAAPCICIHIJ; };
    ::System::Void JAAPCICIHIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJEJEAMCBC_PJPJNCOLJPH_JAAPCICIHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJEJEAMCBC_PJPJNCOLJPH_JAAPCICIHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJEJEAMCBC__PJPJNCOLJPH) == 0x50, "GBJEJEAMCBC__PJPJNCOLJPH size mismatch");
static_assert(offsetof(GBJEJEAMCBC__PJPJNCOLJPH, EEFMDEHLLFI) == 0x10, "GBJEJEAMCBC__PJPJNCOLJPH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GBJEJEAMCBC__PJPJNCOLJPH, HGFKELDMDMP) == 0x48, "GBJEJEAMCBC__PJPJNCOLJPH.HGFKELDMDMP offset mismatch");
UNITYSDK_DIAG_POP
