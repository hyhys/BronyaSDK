#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/gp/GPJJHGJOGOP.h"

#define AMNHOAGPGNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDB69C0)
#define AMNHOAGPGNI_JCJACJDBPMP_OFFSET UNITYSDK_OFFSET(0x1FDB69D0)
#define AMNHOAGPGNI_JCJACJDBPMP_OFFSET_2 UNITYSDK_OFFSET(0x1FDB6A70)
#define AMNHOAGPGNI_JCFKEDOHDJE_OFFSET UNITYSDK_OFFSET(0x1FDB6B20)
#define AMNHOAGPGNI_JCFKEDOHDJE_OFFSET_2 UNITYSDK_OFFSET(0x1FDB6CA0)
#define AMNHOAGPGNI_EINLLJGEKJK_OFFSET UNITYSDK_OFFSET(0x1FDB6E10)
#define AMNHOAGPGNI_EINLLJGEKJK_OFFSET_2 UNITYSDK_OFFSET(0x1FDB6E50)
#define AMNHOAGPGNI_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0x1FDB7090)
#define AMNHOAGPGNI_JNFHDCCLDCO_OFFSET UNITYSDK_OFFSET(0x1FDB6B00)
#define AMNHOAGPGNI_HCILLEICKGK_OFFSET UNITYSDK_OFFSET(0x1FDB7000)

namespace offsets {
struct AMNHOAGPGNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6323u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFJAFOFKGKL = 0x10u;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0x7BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDB69C0u;
    static constexpr ::std::uintptr_t kRva_JCJACJDBPMP = 0x1FDB69D0u;
    static constexpr ::std::uintptr_t kRva_JCJACJDBPMP_2 = 0x1FDB6A70u;
    static constexpr ::std::uintptr_t kRva_JCFKEDOHDJE = 0x1FDB6B20u;
    static constexpr ::std::uintptr_t kRva_JCFKEDOHDJE_2 = 0x1FDB6CA0u;
    static constexpr ::std::uintptr_t kRva_EINLLJGEKJK = 0x1FDB6E10u;
    static constexpr ::std::uintptr_t kRva_EINLLJGEKJK_2 = 0x1FDB6E50u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0x1FDB7090u;
    static constexpr ::std::uintptr_t kRva_JNFHDCCLDCO = 0x1FDB6B00u;
    static constexpr ::std::uintptr_t kRva_HCILLEICKGK = 0x1FDB7000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNHOAGPGNI_TypeDefinitionIndex = 6323u;
#pragma pack(push, 1)
class AMNHOAGPGNI : public ::GPJJHGJOGOP {
public:
    ::Il2CppArray<::RPG::MVector2>* PFJAFOFKGKL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AMNHOAGPGNI_TypeDefinitionIndex, 0x7BE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDB69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::MVector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCJACJDBPMP = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCJACJDBPMP { static constexpr ::std::uintptr_t rva = 0x1FDB69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACJDBPMP"; using Fn = Fn_JCJACJDBPMP; };
    ::System::Int32 JCJACJDBPMP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_JCJACJDBPMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_JCJACJDBPMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCJACJDBPMP_2 = ::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCJACJDBPMP_2 { static constexpr ::std::uintptr_t rva = 0x1FDB6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJACJDBPMP"; using Fn = Fn_JCJACJDBPMP_2; };
    ::System::Int32 JCJACJDBPMP_2(::RPG::MVector2* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_JCJACJDBPMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_JCJACJDBPMP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCFKEDOHDJE = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCFKEDOHDJE { static constexpr ::std::uintptr_t rva = 0x1FDB6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFKEDOHDJE"; using Fn = Fn_JCFKEDOHDJE; };
    ::System::Int32 JCFKEDOHDJE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_JCFKEDOHDJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_JCFKEDOHDJE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JCFKEDOHDJE_2 = ::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCFKEDOHDJE_2 { static constexpr ::std::uintptr_t rva = 0x1FDB6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFKEDOHDJE"; using Fn = Fn_JCFKEDOHDJE_2; };
    ::System::Int32 JCFKEDOHDJE_2(::RPG::MVector2* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_JCFKEDOHDJE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_JCFKEDOHDJE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EINLLJGEKJK = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EINLLJGEKJK { static constexpr ::std::uintptr_t rva = 0x1FDB6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINLLJGEKJK"; using Fn = Fn_EINLLJGEKJK; };
    ::System::Int32 EINLLJGEKJK(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_EINLLJGEKJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_EINLLJGEKJK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EINLLJGEKJK_2 = ::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EINLLJGEKJK_2 { static constexpr ::std::uintptr_t rva = 0x1FDB6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINLLJGEKJK"; using Fn = Fn_EINLLJGEKJK_2; };
    ::System::Int32 EINLLJGEKJK_2(::RPG::MVector2* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_EINLLJGEKJK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_EINLLJGEKJK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0x1FDB7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    ::System::Single MLKPOHLOJKI(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_MLKPOHLOJKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JNFHDCCLDCO = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JNFHDCCLDCO { static constexpr ::std::uintptr_t rva = 0x1FDB6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFHDCCLDCO"; using Fn = Fn_JNFHDCCLDCO; };
    ::System::Single JNFHDCCLDCO(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_JNFHDCCLDCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_JNFHDCCLDCO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HCILLEICKGK = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HCILLEICKGK { static constexpr ::std::uintptr_t rva = 0x1FDB7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCILLEICKGK"; using Fn = Fn_HCILLEICKGK; };
    ::System::Single HCILLEICKGK(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNHOAGPGNI_HCILLEICKGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNHOAGPGNI_HCILLEICKGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNHOAGPGNI) == 0x18, "AMNHOAGPGNI size mismatch");
static_assert(offsetof(AMNHOAGPGNI, PFJAFOFKGKL) == 0x10, "AMNHOAGPGNI.PFJAFOFKGKL offset mismatch");
UNITYSDK_DIAG_POP
