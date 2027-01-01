#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBFFLKMGKAP_CTOR_OFFSET UNITYSDK_OFFSET(0x170CD110)
#define FBFFLKMGKAP_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x170CC8A0)
#define FBFFLKMGKAP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x170CC930)
#define FBFFLKMGKAP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170CCB10)
#define FBFFLKMGKAP_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x170CCEE0)
#define FBFFLKMGKAP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x170CCF40)
#define FBFFLKMGKAP_GEDCBGFENEI_OFFSET UNITYSDK_OFFSET(0x170CC980)

namespace offsets {
struct FBFFLKMGKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAIBLMKINBP = 0x10u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CD110u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x170CC8A0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x170CC930u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170CCB10u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x170CCEE0u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x170CCF40u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_GEDCBGFENEI = 0x170CC980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBFFLKMGKAP_TypeDefinitionIndex = 83776u;
#pragma pack(push, 1)
class FBFFLKMGKAP : public ::Il2CppObject {
public:
    ::Il2CppObject* KAIBLMKINBP; // 0x10
    ::ODCELNBAEIB* HOADGOKCPDG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::HMOLKGEPDDC*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x170CC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::HMOLKGEPDDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMOLKGEPDDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x170CC930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170CCB10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x170CCEE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x170CCF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GEDCBGFENEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEDCBGFENEI { static constexpr ::std::uintptr_t rva = 0x170CC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDCBGFENEI"; using Fn = Fn_GEDCBGFENEI; };
    ::System::Void GEDCBGFENEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBFFLKMGKAP_GEDCBGFENEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBFFLKMGKAP_GEDCBGFENEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBFFLKMGKAP) == 0x20, "FBFFLKMGKAP size mismatch");
static_assert(offsetof(FBFFLKMGKAP, KAIBLMKINBP) == 0x10, "FBFFLKMGKAP.KAIBLMKINBP offset mismatch");
static_assert(offsetof(FBFFLKMGKAP, HOADGOKCPDG) == 0x18, "FBFFLKMGKAP.HOADGOKCPDG offset mismatch");
UNITYSDK_DIAG_POP
