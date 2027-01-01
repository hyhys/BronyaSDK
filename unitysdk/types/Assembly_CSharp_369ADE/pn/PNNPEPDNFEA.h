#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OONGDLIDJJJ__KECMJCJFGIG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNNPEPDNFEA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AF550)
#define PNNPEPDNFEA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4B2130)
#define PNNPEPDNFEA_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xD4AF5F0)
#define PNNPEPDNFEA_GGEKFKCPKFH_OFFSET UNITYSDK_OFFSET(0xD4B17F0)
#define PNNPEPDNFEA_PBFNKBCLIPB_OFFSET UNITYSDK_OFFSET(0xD4B1980)
#define PNNPEPDNFEA_NDLIMDAMHEK_OFFSET UNITYSDK_OFFSET(0xD4B0BB0)
#define PNNPEPDNFEA_FGCABKBPHLJ_OFFSET UNITYSDK_OFFSET(0xD4AFBD0)
#define PNNPEPDNFEA_EHJJFEPIIBE_OFFSET UNITYSDK_OFFSET(0xD4B0F50)
#define PNNPEPDNFEA_FINMNNNNAOH_OFFSET UNITYSDK_OFFSET(0xD4B1010)
#define PNNPEPDNFEA_CFJGIOGPHOP_OFFSET UNITYSDK_OFFSET(0xD4B1670)
#define PNNPEPDNFEA_ACOEPHJBNFN_OFFSET UNITYSDK_OFFSET(0xD4B20B0)
#define PNNPEPDNFEA_INMLFHEFKOH_OFFSET UNITYSDK_OFFSET(0xD4B18B0)
#define PNNPEPDNFEA_KEGGIIPGDEP_OFFSET UNITYSDK_OFFSET(0xD4B1310)
#define PNNPEPDNFEA_FABKIHFNAHG_OFFSET UNITYSDK_OFFSET(0xD4AFDF0)
#define PNNPEPDNFEA_NHJNDJKIKIJ_OFFSET UNITYSDK_OFFSET(0xD4B11C0)
#define PNNPEPDNFEA_JNNLNGPHPPC_OFFSET UNITYSDK_OFFSET(0xD4B1B00)
#define PNNPEPDNFEA_AENPAHFGAMG_OFFSET UNITYSDK_OFFSET(0xD4B1A80)

namespace offsets {
struct PNNPEPDNFEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMOAGCAHICO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_JNJHHADPJKL = 0x28u;
    static constexpr ::std::uint32_t kStatic_KOIJGPMOOIF = 0x11240u;
    static constexpr ::std::uint32_t kStatic_EGEDJFGFDIN = 0x11248u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AF550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4B2130u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xD4AF5F0u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
    static constexpr ::std::uintptr_t kRva_GGEKFKCPKFH = 0xD4B17F0u;
    static constexpr ::std::uintptr_t kRva_PBFNKBCLIPB = 0xD4B1980u;
    static constexpr ::std::uintptr_t kRva_NDLIMDAMHEK = 0xD4B0BB0u;
    static constexpr ::std::uintptr_t kRva_FGCABKBPHLJ = 0xD4AFBD0u;
    static constexpr ::std::uintptr_t kRva_EHJJFEPIIBE = 0xD4B0F50u;
    static constexpr ::std::uintptr_t kRva_FINMNNNNAOH = 0xD4B1010u;
    static constexpr ::std::uintptr_t kRva_CFJGIOGPHOP = 0xD4B1670u;
    static constexpr ::std::uintptr_t kRva_ACOEPHJBNFN = 0xD4B20B0u;
    static constexpr ::std::uintptr_t kRva_INMLFHEFKOH = 0xD4B18B0u;
    static constexpr ::std::uintptr_t kRva_KEGGIIPGDEP = 0xD4B1310u;
    static constexpr ::std::uintptr_t kRva_FABKIHFNAHG = 0xD4AFDF0u;
    static constexpr ::std::uintptr_t kRva_NHJNDJKIKIJ = 0xD4B11C0u;
    static constexpr ::std::uintptr_t kRva_JNNLNGPHPPC = 0xD4B1B00u;
    static constexpr ::std::uintptr_t kRva_AENPAHFGAMG = 0xD4B1A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPEPDNFEA_TypeDefinitionIndex = 56672u;
#pragma pack(push, 1)
class PNNPEPDNFEA : public ::BEMKNPIFMBI {
public:
    using NNOHDPNNBBB = ::PNNPEPDNFEA__NNOHDPNNBBB;
    using BKEPHBMODBH = ::PNNPEPDNFEA__BKEPHBMODBH;
    using u_u_O = ::PNNPEPDNFEA__u_u_O;
    ::AGOFDNJAOMA* EMOAGCAHICO; // 0x18
    ::RPG::GameCore::ComplexSkillAIAxis* IGHAHBNLIJA; // 0x20
    ::Il2CppDictionary<::System::Int32, ::PNNPEPDNFEA__NNOHDPNNBBB*>* JNJHHADPJKL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KOIJGPMOOIF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PNNPEPDNFEA_TypeDefinitionIndex, 0x11240u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EGEDJFGFDIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PNNPEPDNFEA_TypeDefinitionIndex, 0x11248u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ComplexSkillAIAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ComplexSkillAIAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ComplexSkillAIAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4B2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xD4AF5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGEKFKCPKFH = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GGEKFKCPKFH { static constexpr ::std::uintptr_t rva = 0xD4B17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEKFKCPKFH"; using Fn = Fn_GGEKFKCPKFH; };
    static ::System::Int32 GGEKFKCPKFH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_GGEKFKCPKFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_GGEKFKCPKFH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBFNKBCLIPB = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_PBFNKBCLIPB { static constexpr ::std::uintptr_t rva = 0xD4B1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFNKBCLIPB"; using Fn = Fn_PBFNKBCLIPB; };
    static ::Il2CppList<::RPG::GameCore::GameEntity*>* PBFNKBCLIPB(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_PBFNKBCLIPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_PBFNKBCLIPB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDLIMDAMHEK = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_NDLIMDAMHEK { static constexpr ::std::uintptr_t rva = 0xD4B0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLIMDAMHEK"; using Fn = Fn_NDLIMDAMHEK; };
    ::System::Boolean NDLIMDAMHEK(::OONGDLIDJJJ* a1, ::AGOFDNJAOMA* a2, ::RPG::GameCore::SkillData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NDLIMDAMHEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NDLIMDAMHEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGCABKBPHLJ = ::Il2CppList<::System::Int32>* (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_FGCABKBPHLJ { static constexpr ::std::uintptr_t rva = 0xD4AFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCABKBPHLJ"; using Fn = Fn_FGCABKBPHLJ; };
    ::Il2CppList<::System::Int32>* FGCABKBPHLJ(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_FGCABKBPHLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_FGCABKBPHLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHJJFEPIIBE = ::RPG::GameCore::GameEntityList* (*)(void*, ::System::Int32, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_EHJJFEPIIBE { static constexpr ::std::uintptr_t rva = 0xD4B0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJJFEPIIBE"; using Fn = Fn_EHJJFEPIIBE; };
    ::RPG::GameCore::GameEntityList* EHJJFEPIIBE(::System::Int32 a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_EHJJFEPIIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::System::Int32, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_EHJJFEPIIBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FINMNNNNAOH = ::PNNPEPDNFEA__NNOHDPNNBBB* (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_FINMNNNNAOH { static constexpr ::std::uintptr_t rva = 0xD4B1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINMNNNNAOH"; using Fn = Fn_FINMNNNNAOH; };
    ::PNNPEPDNFEA__NNOHDPNNBBB* FINMNNNNAOH(::System::Int32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::OONGDLIDJJJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_FINMNNNNAOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNNPEPDNFEA__NNOHDPNNBBB* (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_FINMNNNNAOH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFJGIOGPHOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFJGIOGPHOP { static constexpr ::std::uintptr_t rva = 0xD4B1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJGIOGPHOP"; using Fn = Fn_CFJGIOGPHOP; };
    ::System::Void CFJGIOGPHOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_CFJGIOGPHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_CFJGIOGPHOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACOEPHJBNFN = ::RPG::GameCore::ComplexSkillAIConfig* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACOEPHJBNFN { static constexpr ::std::uintptr_t rva = 0xD4B20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOEPHJBNFN"; using Fn = Fn_ACOEPHJBNFN; };
    static ::RPG::GameCore::ComplexSkillAIConfig* ACOEPHJBNFN(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_ACOEPHJBNFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComplexSkillAIConfig* (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_ACOEPHJBNFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INMLFHEFKOH = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_INMLFHEFKOH { static constexpr ::std::uintptr_t rva = 0xD4B18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMLFHEFKOH"; using Fn = Fn_INMLFHEFKOH; };
    static ::System::Int32 INMLFHEFKOH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_INMLFHEFKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_INMLFHEFKOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEGGIIPGDEP = ::OONGDLIDJJJ__KECMJCJFGIG (*)(::OONGDLIDJJJ*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::PNNPEPDNFEA__NNOHDPNNBBB*, ::AGOFDNJAOMA*, const ::MethodInfo*);
    struct Hook_KEGGIIPGDEP { static constexpr ::std::uintptr_t rva = 0xD4B1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGGIIPGDEP"; using Fn = Fn_KEGGIIPGDEP; };
    static ::OONGDLIDJJJ__KECMJCJFGIG KEGGIIPGDEP(::OONGDLIDJJJ* a1, ::System::Int32 a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, ::PNNPEPDNFEA__NNOHDPNNBBB* a6, ::AGOFDNJAOMA* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_KEGGIIPGDEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OONGDLIDJJJ__KECMJCJFGIG (*)(::OONGDLIDJJJ*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::PNNPEPDNFEA__NNOHDPNNBBB*, ::AGOFDNJAOMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_KEGGIIPGDEP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FABKIHFNAHG = ::System::Void (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_FABKIHFNAHG { static constexpr ::std::uintptr_t rva = 0xD4AFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABKIHFNAHG"; using Fn = Fn_FABKIHFNAHG; };
    ::System::Void FABKIHFNAHG(::OONGDLIDJJJ* a1, ::AGOFDNJAOMA* a2, ::Il2CppList<::System::Int32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_FABKIHFNAHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_FABKIHFNAHG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHJNDJKIKIJ = ::System::Void (*)(void*, ::OONGDLIDJJJ*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_NHJNDJKIKIJ { static constexpr ::std::uintptr_t rva = 0xD4B11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHJNDJKIKIJ"; using Fn = Fn_NHJNDJKIKIJ; };
    ::System::Void NHJNDJKIKIJ(::OONGDLIDJJJ* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_NHJNDJKIKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OONGDLIDJJJ*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_NHJNDJKIKIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNNLNGPHPPC = ::Il2CppObject* (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_JNNLNGPHPPC { static constexpr ::std::uintptr_t rva = 0xD4B1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNLNGPHPPC"; using Fn = Fn_JNNLNGPHPPC; };
    ::Il2CppObject* JNNLNGPHPPC(::OONGDLIDJJJ* a1, ::AGOFDNJAOMA* a2, ::RPG::GameCore::SkillData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_JNNLNGPHPPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OONGDLIDJJJ*, ::AGOFDNJAOMA*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_JNNLNGPHPPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AENPAHFGAMG = ::FOEAEFCBCOM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AENPAHFGAMG { static constexpr ::std::uintptr_t rva = 0xD4B1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENPAHFGAMG"; using Fn = Fn_AENPAHFGAMG; };
    ::FOEAEFCBCOM* AENPAHFGAMG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_AENPAHFGAMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOEAEFCBCOM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_AENPAHFGAMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPEPDNFEA) == 0x30, "PNNPEPDNFEA size mismatch");
static_assert(offsetof(PNNPEPDNFEA, EMOAGCAHICO) == 0x18, "PNNPEPDNFEA.EMOAGCAHICO offset mismatch");
static_assert(offsetof(PNNPEPDNFEA, IGHAHBNLIJA) == 0x20, "PNNPEPDNFEA.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PNNPEPDNFEA, JNJHHADPJKL) == 0x28, "PNNPEPDNFEA.JNJHHADPJKL offset mismatch");
UNITYSDK_DIAG_POP
