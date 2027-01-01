#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AADICOHAPNO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA6B980)
#define AADICOHAPNO_CKJOBFCJLOK_OFFSET UNITYSDK_OFFSET(0xBA6B990)
#define AADICOHAPNO_JOIAEMHICFF_OFFSET UNITYSDK_OFFSET(0xBA6BAF0)
#define AADICOHAPNO_PMLOJEGPONA_OFFSET UNITYSDK_OFFSET(0xBA6BC50)
#define AADICOHAPNO_HNJAMNKIBPP_OFFSET UNITYSDK_OFFSET(0xBA6C440)
#define AADICOHAPNO_HCAONMLLGFM_OFFSET UNITYSDK_OFFSET(0xBA6C6E0)
#define AADICOHAPNO_AIDMLNDEGPD_OFFSET UNITYSDK_OFFSET(0xBA6C780)
#define AADICOHAPNO_PNKHNIJIJME_OFFSET UNITYSDK_OFFSET(0xBA6C820)
#define AADICOHAPNO_MBNDFIAHBDJ_OFFSET UNITYSDK_OFFSET(0xBA6C8C0)
#define AADICOHAPNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA6C960)

namespace offsets {
struct AADICOHAPNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA6B980u;
    static constexpr ::std::uintptr_t kRva_CKJOBFCJLOK = 0xBA6B990u;
    static constexpr ::std::uintptr_t kRva_JOIAEMHICFF = 0xBA6BAF0u;
    static constexpr ::std::uintptr_t kRva_PMLOJEGPONA = 0xBA6BC50u;
    static constexpr ::std::uintptr_t kRva_HNJAMNKIBPP = 0xBA6C440u;
    static constexpr ::std::uintptr_t kRva_HCAONMLLGFM = 0xBA6C6E0u;
    static constexpr ::std::uintptr_t kRva_AIDMLNDEGPD = 0xBA6C780u;
    static constexpr ::std::uintptr_t kRva_PNKHNIJIJME = 0xBA6C820u;
    static constexpr ::std::uintptr_t kRva_MBNDFIAHBDJ = 0xBA6C8C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA6C960u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AADICOHAPNO_TypeDefinitionIndex = 81457u;
#pragma pack(push, 1)
class AADICOHAPNO : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA6B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKJOBFCJLOK = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_CKJOBFCJLOK { static constexpr ::std::uintptr_t rva = 0xBA6B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJOBFCJLOK"; using Fn = Fn_CKJOBFCJLOK; };
    ::System::Boolean CKJOBFCJLOK(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::IngredientKind a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_CKJOBFCJLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_CKJOBFCJLOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JOIAEMHICFF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JOIAEMHICFF { static constexpr ::std::uintptr_t rva = 0xBA6BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIAEMHICFF"; using Fn = Fn_JOIAEMHICFF; };
    ::System::Int32 JOIAEMHICFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_JOIAEMHICFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_JOIAEMHICFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMLOJEGPONA = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMLOJEGPONA { static constexpr ::std::uintptr_t rva = 0xBA6BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLOJEGPONA"; using Fn = Fn_PMLOJEGPONA; };
    ::System::Boolean PMLOJEGPONA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_PMLOJEGPONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_PMLOJEGPONA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNJAMNKIBPP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNJAMNKIBPP { static constexpr ::std::uintptr_t rva = 0xBA6C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJAMNKIBPP"; using Fn = Fn_HNJAMNKIBPP; };
    ::System::Boolean HNJAMNKIBPP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_HNJAMNKIBPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_HNJAMNKIBPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCAONMLLGFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCAONMLLGFM { static constexpr ::std::uintptr_t rva = 0xBA6C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAONMLLGFM"; using Fn = Fn_HCAONMLLGFM; };
    ::System::Void HCAONMLLGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_HCAONMLLGFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_HCAONMLLGFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIDMLNDEGPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDMLNDEGPD { static constexpr ::std::uintptr_t rva = 0xBA6C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDMLNDEGPD"; using Fn = Fn_AIDMLNDEGPD; };
    ::System::Void AIDMLNDEGPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_AIDMLNDEGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_AIDMLNDEGPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNKHNIJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNKHNIJIJME { static constexpr ::std::uintptr_t rva = 0xBA6C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKHNIJIJME"; using Fn = Fn_PNKHNIJIJME; };
    ::System::Void PNKHNIJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_PNKHNIJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_PNKHNIJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNDFIAHBDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBNDFIAHBDJ { static constexpr ::std::uintptr_t rva = 0xBA6C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNDFIAHBDJ"; using Fn = Fn_MBNDFIAHBDJ; };
    ::System::Void MBNDFIAHBDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_MBNDFIAHBDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_MBNDFIAHBDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA6C960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADICOHAPNO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADICOHAPNO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AADICOHAPNO) == 0x20, "AADICOHAPNO size mismatch");
static_assert(offsetof(AADICOHAPNO, EEFMDEHLLFI) == 0x10, "AADICOHAPNO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AADICOHAPNO, PDENFEFCAGN) == 0x18, "AADICOHAPNO.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
