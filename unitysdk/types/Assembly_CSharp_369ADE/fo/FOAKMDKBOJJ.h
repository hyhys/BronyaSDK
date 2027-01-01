#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FOAKMDKBOJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1730A310)
#define FOAKMDKBOJJ_PPFIMGLNLMG_OFFSET UNITYSDK_OFFSET(0x17309E30)
#define FOAKMDKBOJJ_JEAFEADEIBL_OFFSET_2 UNITYSDK_OFFSET(0x17309E80)
#define FOAKMDKBOJJ_HKDOBJEOIJD_OFFSET_2 UNITYSDK_OFFSET(0x1730A0F0)
#define FOAKMDKBOJJ_AHNDFMPEMPM_OFFSET_2 UNITYSDK_OFFSET(0x1730A200)
#define FOAKMDKBOJJ_KLDPIEICGEA_OFFSET UNITYSDK_OFFSET(0x17309F90)

namespace offsets {
struct FOAKMDKBOJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56305u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANKPNGIBACG = 0x10u;
    static constexpr ::std::size_t kField_GLDGKICGFKD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730A310u;
    static constexpr ::std::uintptr_t kRva_PPFIMGLNLMG = 0x17309E30u;
    static constexpr ::std::uintptr_t kRva_JEAFEADEIBL_2 = 0x17309E80u;
    static constexpr ::std::uintptr_t kRva_HKDOBJEOIJD_2 = 0x1730A0F0u;
    static constexpr ::std::uintptr_t kRva_AHNDFMPEMPM_2 = 0x1730A200u;
    static constexpr ::std::uintptr_t kRva_KLDPIEICGEA = 0x17309F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOAKMDKBOJJ_TypeDefinitionIndex = 56305u;
#pragma pack(push, 1)
class FOAKMDKBOJJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::NLKFLEHLHAD>* ANKPNGIBACG; // 0x10
    ::System::Int32 GLDGKICGFKD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPFIMGLNLMG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPFIMGLNLMG { static constexpr ::std::uintptr_t rva = 0x17309E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPFIMGLNLMG"; using Fn = Fn_PPFIMGLNLMG; };
    ::System::Int32 PPFIMGLNLMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_PPFIMGLNLMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_PPFIMGLNLMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEAFEADEIBL_2 = ::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JEAFEADEIBL_2 { static constexpr ::std::uintptr_t rva = 0x17309E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAFEADEIBL"; using Fn = Fn_JEAFEADEIBL_2; };
    ::FOAKMDKBOJJ* JEAFEADEIBL_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_JEAFEADEIBL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_JEAFEADEIBL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKDOBJEOIJD_2 = ::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HKDOBJEOIJD_2 { static constexpr ::std::uintptr_t rva = 0x1730A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDOBJEOIJD"; using Fn = Fn_HKDOBJEOIJD_2; };
    ::FOAKMDKBOJJ* HKDOBJEOIJD_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_HKDOBJEOIJD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_HKDOBJEOIJD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHNDFMPEMPM_2 = ::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AHNDFMPEMPM_2 { static constexpr ::std::uintptr_t rva = 0x1730A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNDFMPEMPM"; using Fn = Fn_AHNDFMPEMPM_2; };
    ::FOAKMDKBOJJ* AHNDFMPEMPM_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_AHNDFMPEMPM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_AHNDFMPEMPM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLDPIEICGEA = ::FOAKMDKBOJJ* (*)(void*, ::NGEHNDIFKLM*, const ::MethodInfo*);
    struct Hook_KLDPIEICGEA { static constexpr ::std::uintptr_t rva = 0x17309F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDPIEICGEA"; using Fn = Fn_KLDPIEICGEA; };
    ::FOAKMDKBOJJ* KLDPIEICGEA(::NGEHNDIFKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAKMDKBOJJ_KLDPIEICGEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(void*, ::NGEHNDIFKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAKMDKBOJJ_KLDPIEICGEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOAKMDKBOJJ) == 0x20, "FOAKMDKBOJJ size mismatch");
static_assert(offsetof(FOAKMDKBOJJ, ANKPNGIBACG) == 0x10, "FOAKMDKBOJJ.ANKPNGIBACG offset mismatch");
static_assert(offsetof(FOAKMDKBOJJ, GLDGKICGFKD) == 0x18, "FOAKMDKBOJJ.GLDGKICGFKD offset mismatch");
UNITYSDK_DIAG_POP
