#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0AFD40)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0AFE00)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_LJINMLEMHIP_OFFSET UNITYSDK_OFFSET(0xF0ABC20)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_DBFIEIPFDPH_OFFSET UNITYSDK_OFFSET(0xF0AC360)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraOutlineDrawer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82969u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLINFMLODMN = 0x18u;
    static constexpr ::std::size_t kField_m_HighlightOutlineConfig = 0x20u;
    static constexpr ::std::uint32_t kStatic_AHDCEJGBNNO = 0x10BF0u;
    static constexpr ::std::uint32_t kStatic_HBEFIMAAJHD = 0x10BF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0AFD40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0AFE00u;
    static constexpr ::std::uintptr_t kRva_LJINMLEMHIP = 0xF0ABC20u;
    static constexpr ::std::uintptr_t kRva_DBFIEIPFDPH = 0xF0AC360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraOutlineDrawer_TypeDefinitionIndex = 82969u;
#pragma pack(push, 1)
class ChimeraDuelChimeraOutlineDrawer : public ::UnityEngine::MonoBehaviour {
public:
    using OutlineConfig = ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer__OutlineConfig;
    ::Il2CppDictionary<::UnityEngine::Material*, ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer__OutlineConfig*>* NLINFMLODMN; // 0x18
    ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer__OutlineConfig* m_HighlightOutlineConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AHDCEJGBNNO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraOutlineDrawer_TypeDefinitionIndex, 0x10BF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HBEFIMAAJHD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraOutlineDrawer_TypeDefinitionIndex, 0x10BF4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0AFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LJINMLEMHIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJINMLEMHIP { static constexpr ::std::uintptr_t rva = 0xF0ABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJINMLEMHIP"; using Fn = Fn_LJINMLEMHIP; };
    ::System::Void LJINMLEMHIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_LJINMLEMHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_LJINMLEMHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBFIEIPFDPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFIEIPFDPH { static constexpr ::std::uintptr_t rva = 0xF0AC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFIEIPFDPH"; using Fn = Fn_DBFIEIPFDPH; };
    ::System::Void DBFIEIPFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_DBFIEIPFDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAOUTLINEDRAWER_DBFIEIPFDPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraOutlineDrawer) == 0x28, "ChimeraDuelChimeraOutlineDrawer size mismatch");
static_assert(offsetof(ChimeraDuelChimeraOutlineDrawer, NLINFMLODMN) == 0x18, "ChimeraDuelChimeraOutlineDrawer.NLINFMLODMN offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraOutlineDrawer, m_HighlightOutlineConfig) == 0x20, "ChimeraDuelChimeraOutlineDrawer.m_HighlightOutlineConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
