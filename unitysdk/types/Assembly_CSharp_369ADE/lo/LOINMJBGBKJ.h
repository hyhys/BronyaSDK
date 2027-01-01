#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOINMJBGBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D48E0)
#define LOINMJBGBKJ_GET_RELICSCORERESULTINFO_OFFSET UNITYSDK_OFFSET(0xC7D4690)
#define LOINMJBGBKJ_SET_RELICSCORERESULTINFO_OFFSET UNITYSDK_OFFSET(0xC7D46A0)
#define LOINMJBGBKJ_GET_RECOMMENDMAINAFFIXBONUS_OFFSET UNITYSDK_OFFSET(0xC7D46B0)
#define LOINMJBGBKJ_SET_RECOMMENDMAINAFFIXBONUS_OFFSET UNITYSDK_OFFSET(0xC7D46C0)
#define LOINMJBGBKJ_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0xC7D46D0)
#define LOINMJBGBKJ_JNKMCJOEFEP_OFFSET UNITYSDK_OFFSET(0xC7D4760)

namespace offsets {
struct LOINMJBGBKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77826u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicScoreResultInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendMainAffixBonus_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D48E0u;
    static constexpr ::std::uintptr_t kRva_get_RelicScoreResultInfo = 0xC7D4690u;
    static constexpr ::std::uintptr_t kRva_set_RelicScoreResultInfo = 0xC7D46A0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendMainAffixBonus = 0xC7D46B0u;
    static constexpr ::std::uintptr_t kRva_set_RecommendMainAffixBonus = 0xC7D46C0u;
    static constexpr ::std::uintptr_t kRva_CBOFFPEFEPP = 0xC7D46D0u;
    static constexpr int kSlot_CBOFFPEFEPP = 4;
    static constexpr ::std::uintptr_t kRva_JNKMCJOEFEP = 0xC7D4760u;
    static constexpr int kSlot_JNKMCJOEFEP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOINMJBGBKJ_TypeDefinitionIndex = 77826u;
#pragma pack(push, 1)
class LOINMJBGBKJ : public ::Il2CppObject {
public:
    ::JDALBFCHGNK* m_RelicScoreResultInfo_k_u_BackingField; // 0x10
    ::System::Single m_RecommendMainAffixBonus_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicScoreResultInfo = ::JDALBFCHGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicScoreResultInfo { static constexpr ::std::uintptr_t rva = 0xC7D4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicScoreResultInfo"; using Fn = Fn_get_RelicScoreResultInfo; };
    ::JDALBFCHGNK* get_RelicScoreResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_GET_RELICSCORERESULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDALBFCHGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_GET_RELICSCORERESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicScoreResultInfo = ::System::Void (*)(void*, ::JDALBFCHGNK*, const ::MethodInfo*);
    struct Hook_set_RelicScoreResultInfo { static constexpr ::std::uintptr_t rva = 0xC7D46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicScoreResultInfo"; using Fn = Fn_set_RelicScoreResultInfo; };
    ::System::Void set_RelicScoreResultInfo(::JDALBFCHGNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_SET_RELICSCORERESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDALBFCHGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_SET_RELICSCORERESULTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendMainAffixBonus = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendMainAffixBonus { static constexpr ::std::uintptr_t rva = 0xC7D46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendMainAffixBonus"; using Fn = Fn_get_RecommendMainAffixBonus; };
    ::System::Single get_RecommendMainAffixBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_GET_RECOMMENDMAINAFFIXBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_GET_RECOMMENDMAINAFFIXBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendMainAffixBonus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RecommendMainAffixBonus { static constexpr ::std::uintptr_t rva = 0xC7D46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendMainAffixBonus"; using Fn = Fn_set_RecommendMainAffixBonus; };
    ::System::Void set_RecommendMainAffixBonus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_SET_RECOMMENDMAINAFFIXBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_SET_RECOMMENDMAINAFFIXBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBOFFPEFEPP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CBOFFPEFEPP { static constexpr ::std::uintptr_t rva = 0xC7D46D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CBOFFPEFEPP"; using Fn = Fn_CBOFFPEFEPP; };
    ::System::Single CBOFFPEFEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_CBOFFPEFEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_CBOFFPEFEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CBOFFPEFEPP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNKMCJOEFEP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNKMCJOEFEP { static constexpr ::std::uintptr_t rva = 0xC7D4760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JNKMCJOEFEP"; using Fn = Fn_JNKMCJOEFEP; };
    ::System::String* JNKMCJOEFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINMJBGBKJ_JNKMCJOEFEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINMJBGBKJ_JNKMCJOEFEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JNKMCJOEFEP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOINMJBGBKJ) == 0x20, "LOINMJBGBKJ size mismatch");
static_assert(offsetof(LOINMJBGBKJ, m_RelicScoreResultInfo_k_u_BackingField) == 0x10, "LOINMJBGBKJ.m_RelicScoreResultInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LOINMJBGBKJ, m_RecommendMainAffixBonus_k_u_BackingField) == 0x18, "LOINMJBGBKJ.m_RecommendMainAffixBonus_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
