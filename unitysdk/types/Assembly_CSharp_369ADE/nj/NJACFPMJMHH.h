#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define NJACFPMJMHH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC98FC0)
#define NJACFPMJMHH_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC990A0)
#define NJACFPMJMHH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCC976A0)
#define NJACFPMJMHH_FNGMJKBCCEH_OFFSET UNITYSDK_OFFSET(0xCC976F0)
#define NJACFPMJMHH_GGOJMDBNJEI_OFFSET UNITYSDK_OFFSET(0xCC98210)
#define NJACFPMJMHH_OKIDGFKENNB_OFFSET UNITYSDK_OFFSET(0xCC986D0)
#define NJACFPMJMHH_HOKEILEDOFO_OFFSET UNITYSDK_OFFSET(0xCC97C80)
#define NJACFPMJMHH_MHIFBILEMNG_OFFSET UNITYSDK_OFFSET(0xCC97D30)
#define NJACFPMJMHH_AOKGMABPCBG_OFFSET UNITYSDK_OFFSET(0xCC98030)
#define NJACFPMJMHH_AFFAOINPEKE_OFFSET UNITYSDK_OFFSET(0xCC97F70)

namespace offsets {
struct NJACFPMJMHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56513u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPMFLJPODJF = 0x10u;
    static constexpr ::std::size_t kField_NJOJNADLJMN = 0x18u;
    static constexpr ::std::size_t kField_ADKMOGEDHKN = 0x20u;
    static constexpr ::std::size_t kField_BGGLCMPFICA = 0x28u;
    static constexpr ::std::uint32_t kStatic_GCLOMHAEOIN = 0x381F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC98FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC990A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCC976A0u;
    static constexpr ::std::uintptr_t kRva_FNGMJKBCCEH = 0xCC976F0u;
    static constexpr ::std::uintptr_t kRva_GGOJMDBNJEI = 0xCC98210u;
    static constexpr ::std::uintptr_t kRva_OKIDGFKENNB = 0xCC986D0u;
    static constexpr ::std::uintptr_t kRva_HOKEILEDOFO = 0xCC97C80u;
    static constexpr ::std::uintptr_t kRva_MHIFBILEMNG = 0xCC97D30u;
    static constexpr ::std::uintptr_t kRva_AOKGMABPCBG = 0xCC98030u;
    static constexpr ::std::uintptr_t kRva_AFFAOINPEKE = 0xCC97F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJACFPMJMHH_TypeDefinitionIndex = 56513u;
#pragma pack(push, 1)
class NJACFPMJMHH : public ::Il2CppObject {
public:
    using PathNodeState = ::NJACFPMJMHH__PathNodeState;
    using OOOJNCDAAAN = ::NJACFPMJMHH__OOOJNCDAAAN;
    ::OPBCNNEEFPP* NPMFLJPODJF; // 0x10
    ::Il2CppList<::NJACFPMJMHH__OOOJNCDAAAN*>* NJOJNADLJMN; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::IVec2, ::NJACFPMJMHH__OOOJNCDAAAN*>* ADKMOGEDHKN; // 0x20
    ::Il2CppList<::NJACFPMJMHH__OOOJNCDAAAN*>* BGGLCMPFICA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::IVec2>** StaticGet_GCLOMHAEOIN() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::IVec2>**>(::Il2CppClass::GetStaticFieldFromIndex(NJACFPMJMHH_TypeDefinitionIndex, 0x381F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC98FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC990A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::OPBCNNEEFPP*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCC976A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::OPBCNNEEFPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPBCNNEEFPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNGMJKBCCEH = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::RPG::GameCore::IVec2, ::System::Int32, ::System::Int32, ::Il2CppArray<::LBOKPEKBPOK*>*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*);
    struct Hook_FNGMJKBCCEH { static constexpr ::std::uintptr_t rva = 0xCC976F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGMJKBCCEH"; using Fn = Fn_FNGMJKBCCEH; };
    ::System::Int32 FNGMJKBCCEH(::Il2CppList<::RPG::GameCore::IVec2>* a1, ::RPG::GameCore::IVec2 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::LBOKPEKBPOK*>* a5, ::Il2CppArray<::LBOKPEKBPOK*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_FNGMJKBCCEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::RPG::GameCore::IVec2, ::System::Int32, ::System::Int32, ::Il2CppArray<::LBOKPEKBPOK*>*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_FNGMJKBCCEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GGOJMDBNJEI = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGOJMDBNJEI { static constexpr ::std::uintptr_t rva = 0xCC98210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOJMDBNJEI"; using Fn = Fn_GGOJMDBNJEI; };
    ::System::Boolean GGOJMDBNJEI(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_GGOJMDBNJEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_GGOJMDBNJEI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKIDGFKENNB = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKIDGFKENNB { static constexpr ::std::uintptr_t rva = 0xCC986D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIDGFKENNB"; using Fn = Fn_OKIDGFKENNB; };
    ::System::Boolean OKIDGFKENNB(::Il2CppList<::RPG::GameCore::IVec2>* a1, ::OLAPJIKMNMH* a2, ::RPG::GameCore::IVec2 a3, ::RPG::GameCore::IVec2 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_OKIDGFKENNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_OKIDGFKENNB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOKEILEDOFO = ::System::Boolean (*)(void*, ::BMICACAAOGP*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*);
    struct Hook_HOKEILEDOFO { static constexpr ::std::uintptr_t rva = 0xCC97C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKEILEDOFO"; using Fn = Fn_HOKEILEDOFO; };
    ::System::Boolean HOKEILEDOFO(::BMICACAAOGP* a1, ::Il2CppArray<::LBOKPEKBPOK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_HOKEILEDOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMICACAAOGP*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_HOKEILEDOFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHIFBILEMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHIFBILEMNG { static constexpr ::std::uintptr_t rva = 0xCC97D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIFBILEMNG"; using Fn = Fn_MHIFBILEMNG; };
    ::System::Void MHIFBILEMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_MHIFBILEMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_MHIFBILEMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKGMABPCBG = ::System::Void (*)(void*, ::NJACFPMJMHH__OOOJNCDAAAN*, const ::MethodInfo*);
    struct Hook_AOKGMABPCBG { static constexpr ::std::uintptr_t rva = 0xCC98030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKGMABPCBG"; using Fn = Fn_AOKGMABPCBG; };
    ::System::Void AOKGMABPCBG(::NJACFPMJMHH__OOOJNCDAAAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_AOKGMABPCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJACFPMJMHH__OOOJNCDAAAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_AOKGMABPCBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFFAOINPEKE = ::NJACFPMJMHH__OOOJNCDAAAN* (*)(void*, const ::MethodInfo*);
    struct Hook_AFFAOINPEKE { static constexpr ::std::uintptr_t rva = 0xCC97F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFAOINPEKE"; using Fn = Fn_AFFAOINPEKE; };
    ::NJACFPMJMHH__OOOJNCDAAAN* AFFAOINPEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_AFFAOINPEKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJACFPMJMHH__OOOJNCDAAAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_AFFAOINPEKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJACFPMJMHH) == 0x30, "NJACFPMJMHH size mismatch");
static_assert(offsetof(NJACFPMJMHH, NPMFLJPODJF) == 0x10, "NJACFPMJMHH.NPMFLJPODJF offset mismatch");
static_assert(offsetof(NJACFPMJMHH, NJOJNADLJMN) == 0x18, "NJACFPMJMHH.NJOJNADLJMN offset mismatch");
static_assert(offsetof(NJACFPMJMHH, ADKMOGEDHKN) == 0x20, "NJACFPMJMHH.ADKMOGEDHKN offset mismatch");
static_assert(offsetof(NJACFPMJMHH, BGGLCMPFICA) == 0x28, "NJACFPMJMHH.BGGLCMPFICA offset mismatch");
UNITYSDK_DIAG_POP
