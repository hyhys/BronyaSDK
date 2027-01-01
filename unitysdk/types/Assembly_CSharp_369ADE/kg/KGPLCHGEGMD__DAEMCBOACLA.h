#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGPLCHGEGMD_DAEMCBOACLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC37E0F0)
#define KGPLCHGEGMD_DAEMCBOACLA_BPAFGGEJKII_OFFSET UNITYSDK_OFFSET(0xC37F4F0)
#define KGPLCHGEGMD_DAEMCBOACLA_EBDNNOJKODA_OFFSET UNITYSDK_OFFSET(0xC37F5D0)
#define KGPLCHGEGMD_DAEMCBOACLA_EBNAIHPGHEM_OFFSET UNITYSDK_OFFSET(0xC37E100)
#define KGPLCHGEGMD_DAEMCBOACLA_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xC37F5E0)
#define KGPLCHGEGMD_DAEMCBOACLA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC37E830)
#define KGPLCHGEGMD_DAEMCBOACLA_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0xC37EAA0)
#define KGPLCHGEGMD_DAEMCBOACLA_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0xC37EB50)
#define KGPLCHGEGMD_DAEMCBOACLA_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC37E880)
#define KGPLCHGEGMD_DAEMCBOACLA_IKCEPANFDMH_OFFSET UNITYSDK_OFFSET(0xC37F110)
#define KGPLCHGEGMD_DAEMCBOACLA_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC37F5F0)
#define KGPLCHGEGMD_DAEMCBOACLA_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC37F680)

namespace offsets {
struct KGPLCHGEGMD__DAEMCBOACLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDIEODKIHBH = 0x10u;
    static constexpr ::std::size_t kField_BLGCIEBLPCD = 0x14u;
    static constexpr ::std::size_t kField_IMNBFNDPFGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37E0F0u;
    static constexpr ::std::uintptr_t kRva_BPAFGGEJKII = 0xC37F4F0u;
    static constexpr ::std::uintptr_t kRva_EBDNNOJKODA = 0xC37F5D0u;
    static constexpr ::std::uintptr_t kRva_EBNAIHPGHEM = 0xC37E100u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xC37F5E0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC37E830u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0xC37EAA0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0xC37EB50u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC37E880u;
    static constexpr ::std::uintptr_t kRva_IKCEPANFDMH = 0xC37F110u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xC37F5F0u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0xC37F680u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGPLCHGEGMD__DAEMCBOACLA_TypeDefinitionIndex = 77110u;
#pragma pack(push, 1)
class KGPLCHGEGMD__DAEMCBOACLA : public ::Il2CppObject {
public:
    using PMHFLBJJGOG = ::KGPLCHGEGMD__DAEMCBOACLA__PMHFLBJJGOG;
    ::System::Int32 EDIEODKIHBH; // 0x10
    ::System::Int32 BLGCIEBLPCD; // 0x14
    void* IMNBFNDPFGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPAFGGEJKII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BPAFGGEJKII { static constexpr ::std::uintptr_t rva = 0xC37F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAFGGEJKII"; using Fn = Fn_BPAFGGEJKII; };
    ::Il2CppObject* BPAFGGEJKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_BPAFGGEJKII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_BPAFGGEJKII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBDNNOJKODA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EBDNNOJKODA { static constexpr ::std::uintptr_t rva = 0xC37F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDNNOJKODA"; using Fn = Fn_EBDNNOJKODA; };
    ::System::Int32 EBDNNOJKODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_EBDNNOJKODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_EBDNNOJKODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBNAIHPGHEM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBNAIHPGHEM { static constexpr ::std::uintptr_t rva = 0xC37E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNAIHPGHEM"; using Fn = Fn_EBNAIHPGHEM; };
    ::System::Void EBNAIHPGHEM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_EBNAIHPGHEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_EBNAIHPGHEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xC37F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC37E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0xC37EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Int32 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0xC37EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC37E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKCEPANFDMH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IKCEPANFDMH { static constexpr ::std::uintptr_t rva = 0xC37F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCEPANFDMH"; using Fn = Fn_IKCEPANFDMH; };
    ::System::Void IKCEPANFDMH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_IKCEPANFDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_IKCEPANFDMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC37F5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xC37F680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPLCHGEGMD_DAEMCBOACLA_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPLCHGEGMD_DAEMCBOACLA_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGPLCHGEGMD__DAEMCBOACLA) == 0x20, "KGPLCHGEGMD__DAEMCBOACLA size mismatch");
static_assert(offsetof(KGPLCHGEGMD__DAEMCBOACLA, EDIEODKIHBH) == 0x10, "KGPLCHGEGMD__DAEMCBOACLA.EDIEODKIHBH offset mismatch");
static_assert(offsetof(KGPLCHGEGMD__DAEMCBOACLA, BLGCIEBLPCD) == 0x14, "KGPLCHGEGMD__DAEMCBOACLA.BLGCIEBLPCD offset mismatch");
static_assert(offsetof(KGPLCHGEGMD__DAEMCBOACLA, IMNBFNDPFGN) == 0x18, "KGPLCHGEGMD__DAEMCBOACLA.IMNBFNDPFGN offset mismatch");
UNITYSDK_DIAG_POP
