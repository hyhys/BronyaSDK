#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKENAPNDKNA_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x16F09A10)
#define EKENAPNDKNA_KDKAFAMHAAM_OFFSET UNITYSDK_OFFSET(0x16F09A70)
#define EKENAPNDKNA_BDHCHEKCMDL_OFFSET UNITYSDK_OFFSET(0x16F09C10)
#define EKENAPNDKNA_FEHAPCPNHHH_OFFSET UNITYSDK_OFFSET(0x16F09CE0)
#define EKENAPNDKNA_CCAGGCGLLEL_OFFSET UNITYSDK_OFFSET(0x16F09DB0)
#define EKENAPNDKNA_HLGBBLEGHAN_OFFSET UNITYSDK_OFFSET(0x16F09EA0)

namespace offsets {
struct EKENAPNDKNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0x16F09A10u;
    static constexpr ::std::uintptr_t kRva_KDKAFAMHAAM = 0x16F09A70u;
    static constexpr ::std::uintptr_t kRva_BDHCHEKCMDL = 0x16F09C10u;
    static constexpr ::std::uintptr_t kRva_FEHAPCPNHHH = 0x16F09CE0u;
    static constexpr ::std::uintptr_t kRva_CCAGGCGLLEL = 0x16F09DB0u;
    static constexpr ::std::uintptr_t kRva_HLGBBLEGHAN = 0x16F09EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKENAPNDKNA_TypeDefinitionIndex = 80969u;
#pragma pack(push, 1)
class EKENAPNDKNA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIFPPKNBGMH = ::System::Void (*)(::LOIMOAAGDGI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0x16F09A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    static ::System::Void JIFPPKNBGMH(::LOIMOAAGDGI* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LOIMOAAGDGI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_JIFPPKNBGMH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KDKAFAMHAAM = ::OABONKPCGKA* (*)(::LOIMOAAGDGI*, const ::MethodInfo*);
    struct Hook_KDKAFAMHAAM { static constexpr ::std::uintptr_t rva = 0x16F09A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKAFAMHAAM"; using Fn = Fn_KDKAFAMHAAM; };
    static ::OABONKPCGKA* KDKAFAMHAAM(::LOIMOAAGDGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_KDKAFAMHAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OABONKPCGKA* (*)(::LOIMOAAGDGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_KDKAFAMHAAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDHCHEKCMDL = ::OKIBCDEFAAM* (*)(::LOIMOAAGDGI*, const ::MethodInfo*);
    struct Hook_BDHCHEKCMDL { static constexpr ::std::uintptr_t rva = 0x16F09C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHCHEKCMDL"; using Fn = Fn_BDHCHEKCMDL; };
    static ::OKIBCDEFAAM* BDHCHEKCMDL(::LOIMOAAGDGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_BDHCHEKCMDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::LOIMOAAGDGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_BDHCHEKCMDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEHAPCPNHHH = ::System::Int32 (*)(::LOIMOAAGDGI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEHAPCPNHHH { static constexpr ::std::uintptr_t rva = 0x16F09CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHAPCPNHHH"; using Fn = Fn_FEHAPCPNHHH; };
    static ::System::Int32 FEHAPCPNHHH(::LOIMOAAGDGI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_FEHAPCPNHHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::LOIMOAAGDGI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_FEHAPCPNHHH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CCAGGCGLLEL = ::System::Boolean (*)(::LOIMOAAGDGI*, const ::MethodInfo*);
    struct Hook_CCAGGCGLLEL { static constexpr ::std::uintptr_t rva = 0x16F09DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCAGGCGLLEL"; using Fn = Fn_CCAGGCGLLEL; };
    static ::System::Boolean CCAGGCGLLEL(::LOIMOAAGDGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_CCAGGCGLLEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LOIMOAAGDGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_CCAGGCGLLEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLGBBLEGHAN = ::System::Void (*)(::LOIMOAAGDGI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLGBBLEGHAN { static constexpr ::std::uintptr_t rva = 0x16F09EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGBBLEGHAN"; using Fn = Fn_HLGBBLEGHAN; };
    static ::System::Void HLGBBLEGHAN(::LOIMOAAGDGI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKENAPNDKNA_HLGBBLEGHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LOIMOAAGDGI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKENAPNDKNA_HLGBBLEGHAN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKENAPNDKNA) == 0x10, "EKENAPNDKNA size mismatch");
UNITYSDK_DIAG_POP
