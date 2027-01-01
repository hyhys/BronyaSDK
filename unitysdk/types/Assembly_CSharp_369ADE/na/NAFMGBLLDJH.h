#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAFMGBLLDJH_CTOR_OFFSET UNITYSDK_OFFSET(0xCABC6E0)
#define NAFMGBLLDJH_CCTOR_OFFSET UNITYSDK_OFFSET(0xCABCF00)
#define NAFMGBLLDJH_HCFCGNDFDCG_OFFSET UNITYSDK_OFFSET(0xCABC920)
#define NAFMGBLLDJH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCABCD00)
#define NAFMGBLLDJH_ALAJOLDBNFK_OFFSET UNITYSDK_OFFSET(0xCABC810)
#define NAFMGBLLDJH_AIMFBLDCHEA_OFFSET UNITYSDK_OFFSET(0xCABCD40)
#define NAFMGBLLDJH_KPFBKOJMCCI_OFFSET UNITYSDK_OFFSET(0xCABCDA0)
#define NAFMGBLLDJH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCABCE70)

namespace offsets {
struct NAFMGBLLDJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77419u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBOHJHDGOHA = 0x10u;
    static constexpr ::std::size_t kField_KJLJILBCGNH = 0x18u;
    static constexpr ::std::size_t kField_LMPIHPMFJPP = 0x20u;
    static constexpr ::std::size_t kField_IIHLIKFKMIB = 0x28u;
    static constexpr ::std::size_t kField_JNAIIIMDEDG = 0x30u;
    static constexpr ::std::size_t kField_FDFHFEDLADJ = 0x38u;
    static constexpr ::std::size_t kField_GKIKGLMHEMF = 0x40u;
    static constexpr ::std::uint32_t kStatic_LPPGCAEEHEB = 0x6EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABC6E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCABCF00u;
    static constexpr ::std::uintptr_t kRva_HCFCGNDFDCG = 0xCABC920u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCABCD00u;
    static constexpr ::std::uintptr_t kRva_ALAJOLDBNFK = 0xCABC810u;
    static constexpr ::std::uintptr_t kRva_AIMFBLDCHEA = 0xCABCD40u;
    static constexpr ::std::uintptr_t kRva_KPFBKOJMCCI = 0xCABCDA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCABCE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAFMGBLLDJH_TypeDefinitionIndex = 77419u;
#pragma pack(push, 1)
class NAFMGBLLDJH : public ::Il2CppObject {
public:
    ::DCCFDMGDNGN* IBOHJHDGOHA; // 0x10
    ::DCCFDMGDNGN* KJLJILBCGNH; // 0x18
    ::DCCFDMGDNGN* LMPIHPMFJPP; // 0x20
    ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* IIHLIKFKMIB; // 0x28
    ::DCCFDMGDNGN* JNAIIIMDEDG; // 0x30
    ::System::Boolean FDFHFEDLADJ; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::Double GKIKGLMHEMF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_LPPGCAEEHEB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(NAFMGBLLDJH_TypeDefinitionIndex, 0x6EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCABCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCFCGNDFDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCFCGNDFDCG { static constexpr ::std::uintptr_t rva = 0xCABC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFCGNDFDCG"; using Fn = Fn_HCFCGNDFDCG; };
    ::System::Void HCFCGNDFDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_HCFCGNDFDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_HCFCGNDFDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCABCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALAJOLDBNFK = ::DCCFDMGDNGN* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ALAJOLDBNFK { static constexpr ::std::uintptr_t rva = 0xCABC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALAJOLDBNFK"; using Fn = Fn_ALAJOLDBNFK; };
    ::DCCFDMGDNGN* ALAJOLDBNFK(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_ALAJOLDBNFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCCFDMGDNGN* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_ALAJOLDBNFK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AIMFBLDCHEA = ::System::Void (*)(void*, ::DCCFDMGDNGN*, const ::MethodInfo*);
    struct Hook_AIMFBLDCHEA { static constexpr ::std::uintptr_t rva = 0xCABCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMFBLDCHEA"; using Fn = Fn_AIMFBLDCHEA; };
    ::System::Void AIMFBLDCHEA(::DCCFDMGDNGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_AIMFBLDCHEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCFDMGDNGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_AIMFBLDCHEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPFBKOJMCCI = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KPFBKOJMCCI { static constexpr ::std::uintptr_t rva = 0xCABCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPFBKOJMCCI"; using Fn = Fn_KPFBKOJMCCI; };
    ::System::Double KPFBKOJMCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_KPFBKOJMCCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_KPFBKOJMCCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCABCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFMGBLLDJH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFMGBLLDJH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAFMGBLLDJH) == 0x48, "NAFMGBLLDJH size mismatch");
static_assert(offsetof(NAFMGBLLDJH, IBOHJHDGOHA) == 0x10, "NAFMGBLLDJH.IBOHJHDGOHA offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, KJLJILBCGNH) == 0x18, "NAFMGBLLDJH.KJLJILBCGNH offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, LMPIHPMFJPP) == 0x20, "NAFMGBLLDJH.LMPIHPMFJPP offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, IIHLIKFKMIB) == 0x28, "NAFMGBLLDJH.IIHLIKFKMIB offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, JNAIIIMDEDG) == 0x30, "NAFMGBLLDJH.JNAIIIMDEDG offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, FDFHFEDLADJ) == 0x38, "NAFMGBLLDJH.FDFHFEDLADJ offset mismatch");
static_assert(offsetof(NAFMGBLLDJH, GKIKGLMHEMF) == 0x40, "NAFMGBLLDJH.GKIKGLMHEMF offset mismatch");
UNITYSDK_DIAG_POP
