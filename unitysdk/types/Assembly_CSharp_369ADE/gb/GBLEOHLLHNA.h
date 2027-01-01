#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBLEOHLLHNA_CTOR_OFFSET UNITYSDK_OFFSET(0x173CBF10)
#define GBLEOHLLHNA_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x173CBF20)
#define GBLEOHLLHNA_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x173CC270)
#define GBLEOHLLHNA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x173CC2B0)
#define GBLEOHLLHNA_JMMOBKNNPIE_OFFSET UNITYSDK_OFFSET(0x173CC300)
#define GBLEOHLLHNA_ILDLLFNLKDL_OFFSET UNITYSDK_OFFSET(0x173CC3C0)

namespace offsets {
struct GBLEOHLLHNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79339u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x18u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CBF10u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x173CBF20u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x173CC270u;
    static constexpr int kSlot_AHEEAFKFALM = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x173CC2B0u;
    static constexpr ::std::uintptr_t kRva_JMMOBKNNPIE = 0x173CC300u;
    static constexpr ::std::uintptr_t kRva_ILDLLFNLKDL = 0x173CC3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLEOHLLHNA_TypeDefinitionIndex = 79339u;
#pragma pack(push, 1)
class GBLEOHLLHNA : public ::Il2CppObject {
public:
    ::MFKLCJHKNBK* EEFMDEHLLFI; // 0x10
    ::DFHADNIAOAD* KGCNPIEDOCA; // 0x18
    ::KBLELMJDBEA* ADJNOFMEIKM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x173CBF20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x173CC270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x173CC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMOBKNNPIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMMOBKNNPIE { static constexpr ::std::uintptr_t rva = 0x173CC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMOBKNNPIE"; using Fn = Fn_JMMOBKNNPIE; };
    ::System::Boolean JMMOBKNNPIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_JMMOBKNNPIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_JMMOBKNNPIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILDLLFNLKDL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILDLLFNLKDL { static constexpr ::std::uintptr_t rva = 0x173CC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDLLFNLKDL"; using Fn = Fn_ILDLLFNLKDL; };
    ::Il2CppObject* ILDLLFNLKDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLEOHLLHNA_ILDLLFNLKDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLEOHLLHNA_ILDLLFNLKDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLEOHLLHNA) == 0x28, "GBLEOHLLHNA size mismatch");
static_assert(offsetof(GBLEOHLLHNA, EEFMDEHLLFI) == 0x10, "GBLEOHLLHNA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GBLEOHLLHNA, KGCNPIEDOCA) == 0x18, "GBLEOHLLHNA.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(GBLEOHLLHNA, ADJNOFMEIKM) == 0x20, "GBLEOHLLHNA.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
