#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGJHLLCENKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E710500)
#define MGJHLLCENKL_LHFJJJCONCB_OFFSET UNITYSDK_OFFSET(0x1E7105A0)
#define MGJHLLCENKL_DCMJACCNOGP_OFFSET UNITYSDK_OFFSET(0x1E710D30)
#define MGJHLLCENKL_AONMHJHDCCC_OFFSET UNITYSDK_OFFSET(0x1E710E60)
#define MGJHLLCENKL_DALKGJPIBDO_OFFSET UNITYSDK_OFFSET(0x1E710BB0)
#define MGJHLLCENKL_EOHINMCGKAO_OFFSET UNITYSDK_OFFSET(0x1E711230)

namespace offsets {
struct MGJHLLCENKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38078u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHBMAPBBILJ = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E710500u;
    static constexpr ::std::uintptr_t kRva_LHFJJJCONCB = 0x1E7105A0u;
    static constexpr ::std::uintptr_t kRva_DCMJACCNOGP = 0x1E710D30u;
    static constexpr ::std::uintptr_t kRva_AONMHJHDCCC = 0x1E710E60u;
    static constexpr ::std::uintptr_t kRva_DALKGJPIBDO = 0x1E710BB0u;
    static constexpr ::std::uintptr_t kRva_EOHINMCGKAO = 0x1E711230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGJHLLCENKL_TypeDefinitionIndex = 38078u;
#pragma pack(push, 1)
class MGJHLLCENKL : public ::Il2CppObject {
public:
    using JMJFGGPPFID = ::MGJHLLCENKL__JMJFGGPPFID;
    ::Il2CppDictionary<::System::UInt32, ::MGJHLLCENKL__JMJFGGPPFID*>* IHBMAPBBILJ; // 0x10
    ::PLAJONHLDJN* FLMODBLFAGD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E710500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHFJJJCONCB = ::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHFJJJCONCB { static constexpr ::std::uintptr_t rva = 0x1E7105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFJJJCONCB"; using Fn = Fn_LHFJJJCONCB; };
    ::System::Void LHFJJJCONCB(::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_LHFJJJCONCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_LHFJJJCONCB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCMJACCNOGP = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCMJACCNOGP { static constexpr ::std::uintptr_t rva = 0x1E710D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMJACCNOGP"; using Fn = Fn_DCMJACCNOGP; };
    ::System::Void DCMJACCNOGP(::IJFIHJJPHNA* a1, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_DCMJACCNOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_DCMJACCNOGP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AONMHJHDCCC = ::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AONMHJHDCCC { static constexpr ::std::uintptr_t rva = 0x1E710E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONMHJHDCCC"; using Fn = Fn_AONMHJHDCCC; };
    ::System::Void AONMHJHDCCC(::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_AONMHJHDCCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_AONMHJHDCCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DALKGJPIBDO = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_DALKGJPIBDO { static constexpr ::std::uintptr_t rva = 0x1E710BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALKGJPIBDO"; using Fn = Fn_DALKGJPIBDO; };
    ::System::Boolean DALKGJPIBDO(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_DALKGJPIBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_DALKGJPIBDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOHINMCGKAO = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOHINMCGKAO { static constexpr ::std::uintptr_t rva = 0x1E711230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHINMCGKAO"; using Fn = Fn_EOHINMCGKAO; };
    ::System::Void EOHINMCGKAO(::IJFIHJJPHNA* a1, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGJHLLCENKL_EOHINMCGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGJHLLCENKL_EOHINMCGKAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGJHLLCENKL) == 0x20, "MGJHLLCENKL size mismatch");
static_assert(offsetof(MGJHLLCENKL, IHBMAPBBILJ) == 0x10, "MGJHLLCENKL.IHBMAPBBILJ offset mismatch");
static_assert(offsetof(MGJHLLCENKL, FLMODBLFAGD) == 0x18, "MGJHLLCENKL.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
