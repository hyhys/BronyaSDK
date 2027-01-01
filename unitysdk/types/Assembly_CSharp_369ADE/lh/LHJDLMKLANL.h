#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHJDLMKLANL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6AB0F0)
#define LHJDLMKLANL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC6AB470)
#define LHJDLMKLANL_LDBMFCMJBMO_OFFSET UNITYSDK_OFFSET(0xC6AB4C0)
#define LHJDLMKLANL_LDBMFCMJBMO_OFFSET_2 UNITYSDK_OFFSET(0xC6AB140)
#define LHJDLMKLANL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC6AB820)
#define LHJDLMKLANL_PGLHAMMBGLG_OFFSET UNITYSDK_OFFSET(0xC6AB890)
#define LHJDLMKLANL_GGILGABPMEL_OFFSET UNITYSDK_OFFSET(0xC6ABA50)
#define LHJDLMKLANL_BAODMCIPIPO_OFFSET UNITYSDK_OFFSET(0xC6ABAE0)
#define LHJDLMKLANL_AFJNGIIJPPM_OFFSET UNITYSDK_OFFSET(0xC6ABB70)

namespace offsets {
struct LHJDLMKLANL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77299u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LILKOCJPAIM = 0x10u;
    static constexpr ::std::size_t kField_PMIHDMBGDMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6AB0F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC6AB470u;
    static constexpr ::std::uintptr_t kRva_LDBMFCMJBMO = 0xC6AB4C0u;
    static constexpr ::std::uintptr_t kRva_LDBMFCMJBMO_2 = 0xC6AB140u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC6AB820u;
    static constexpr ::std::uintptr_t kRva_PGLHAMMBGLG = 0xC6AB890u;
    static constexpr ::std::uintptr_t kRva_GGILGABPMEL = 0xC6ABA50u;
    static constexpr ::std::uintptr_t kRva_BAODMCIPIPO = 0xC6ABAE0u;
    static constexpr ::std::uintptr_t kRva_AFJNGIIJPPM = 0xC6ABB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHJDLMKLANL_TypeDefinitionIndex = 77299u;
#pragma pack(push, 1)
class LHJDLMKLANL : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* LILKOCJPAIM; // 0x10
    ::System::Single PMIHDMBGDMH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::NormDistanceLodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC6AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::NormDistanceLodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NormDistanceLodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBMFCMJBMO = ::System::Void (*)(void*, ::RPG::GameCore::NormDistanceLodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDBMFCMJBMO { static constexpr ::std::uintptr_t rva = 0xC6AB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBMFCMJBMO"; using Fn = Fn_LDBMFCMJBMO; };
    ::System::Void LDBMFCMJBMO(::RPG::GameCore::NormDistanceLodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_LDBMFCMJBMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NormDistanceLodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_LDBMFCMJBMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBMFCMJBMO_2 = ::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDBMFCMJBMO_2 { static constexpr ::std::uintptr_t rva = 0xC6AB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBMFCMJBMO"; using Fn = Fn_LDBMFCMJBMO_2; };
    ::System::Void LDBMFCMJBMO_2(::RPG::GameCore::LodTemplate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_LDBMFCMJBMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LodTemplate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_LDBMFCMJBMO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC6AB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGLHAMMBGLG = ::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGLHAMMBGLG { static constexpr ::std::uintptr_t rva = 0xC6AB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLHAMMBGLG"; using Fn = Fn_PGLHAMMBGLG; };
    ::System::Int32 PGLHAMMBGLG(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_PGLHAMMBGLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_PGLHAMMBGLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GGILGABPMEL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GGILGABPMEL { static constexpr ::std::uintptr_t rva = 0xC6ABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGILGABPMEL"; using Fn = Fn_GGILGABPMEL; };
    ::System::Int32 GGILGABPMEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_GGILGABPMEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_GGILGABPMEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAODMCIPIPO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BAODMCIPIPO { static constexpr ::std::uintptr_t rva = 0xC6ABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAODMCIPIPO"; using Fn = Fn_BAODMCIPIPO; };
    ::System::Int32 BAODMCIPIPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_BAODMCIPIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_BAODMCIPIPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFJNGIIJPPM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFJNGIIJPPM { static constexpr ::std::uintptr_t rva = 0xC6ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJNGIIJPPM"; using Fn = Fn_AFJNGIIJPPM; };
    ::System::Int32 AFJNGIIJPPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJDLMKLANL_AFJNGIIJPPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJDLMKLANL_AFJNGIIJPPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHJDLMKLANL) == 0x20, "LHJDLMKLANL size mismatch");
static_assert(offsetof(LHJDLMKLANL, LILKOCJPAIM) == 0x10, "LHJDLMKLANL.LILKOCJPAIM offset mismatch");
static_assert(offsetof(LHJDLMKLANL, PMIHDMBGDMH) == 0x18, "LHJDLMKLANL.PMIHDMBGDMH offset mismatch");
UNITYSDK_DIAG_POP
