#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJAGKKKFLBK_CTOR_OFFSET UNITYSDK_OFFSET(0x177CD130)
#define HJAGKKKFLBK_CCTOR_OFFSET UNITYSDK_OFFSET(0x177CD140)
#define HJAGKKKFLBK_COMPARE_OFFSET UNITYSDK_OFFSET(0x177CC8B0)
#define HJAGKKKFLBK_EMDGCFHHFGB_OFFSET UNITYSDK_OFFSET(0x177CCF30)

namespace offsets {
struct HJAGKKKFLBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x5BA60u;
    static constexpr ::std::uint32_t kStatic_HCIBEFAHKCO = 0x5BA68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CD130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177CD140u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x177CC8B0u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_EMDGCFHHFGB = 0x177CCF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJAGKKKFLBK_TypeDefinitionIndex = 85696u;
#pragma pack(push, 1)
class HJAGKKKFLBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HJAGKKKFLBK** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::HJAGKKKFLBK**>(::Il2CppClass::GetStaticFieldFromIndex(HJAGKKKFLBK_TypeDefinitionIndex, 0x5BA60u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::FateRinCardCasterSource, ::System::Int32>** StaticGet_HCIBEFAHKCO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FateRinCardCasterSource, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(HJAGKKKFLBK_TypeDefinitionIndex, 0x5BA68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAGKKKFLBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAGKKKFLBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177CD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAGKKKFLBK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAGKKKFLBK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x177CC8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAGKKKFLBK_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAGKKKFLBK_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudHandCardViewModel* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EMDGCFHHFGB = ::System::Int32 (*)(::RPG::GameCore::FateRinCardCasterSource, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*);
    struct Hook_EMDGCFHHFGB { static constexpr ::std::uintptr_t rva = 0x177CCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDGCFHHFGB"; using Fn = Fn_EMDGCFHHFGB; };
    static ::System::Int32 EMDGCFHHFGB(::RPG::GameCore::FateRinCardCasterSource a1, ::RPG::GameCore::FateRinCardCasterSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAGKKKFLBK_EMDGCFHHFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FateRinCardCasterSource, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAGKKKFLBK_EMDGCFHHFGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJAGKKKFLBK) == 0x10, "HJAGKKKFLBK size mismatch");
UNITYSDK_DIAG_POP
