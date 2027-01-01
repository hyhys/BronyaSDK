#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyLightModLinkSlot__DJLPONHKPCL.h"

#define STAGEHARMONYLIGHTMODLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE78AC0)
#define STAGEHARMONYLIGHTMODLINKSLOT_AHMCGDLMMLM_OFFSET UNITYSDK_OFFSET(0xFE7E690)
#define STAGEHARMONYLIGHTMODLINKSLOT_JLPDLBCBJNN_OFFSET UNITYSDK_OFFSET(0xFE78880)
#define STAGEHARMONYLIGHTMODLINKSLOT_FINNMFFPDLA_OFFSET UNITYSDK_OFFSET(0xFE78800)
#define STAGEHARMONYLIGHTMODLINKSLOT_OBOGCFEKGKL_OFFSET UNITYSDK_OFFSET(0xFE7E740)
#define STAGEHARMONYLIGHTMODLINKSLOT_LPDNFAMGEGG_OFFSET UNITYSDK_OFFSET(0xFE788E0)

namespace offsets {
struct StageHarmonyLightModLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49414u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetLightIDList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE78AC0u;
    static constexpr ::std::uintptr_t kRva_AHMCGDLMMLM = 0xFE7E690u;
    static constexpr ::std::uintptr_t kRva_JLPDLBCBJNN = 0xFE78880u;
    static constexpr ::std::uintptr_t kRva_FINNMFFPDLA = 0xFE78800u;
    static constexpr ::std::uintptr_t kRva_OBOGCFEKGKL = 0xFE7E740u;
    static constexpr ::std::uintptr_t kRva_LPDNFAMGEGG = 0xFE788E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyLightModLinkSlot_TypeDefinitionIndex = 49414u;
#pragma pack(push, 1)
class StageHarmonyLightModLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    using DJLPONHKPCL = ::StageHarmonyLightModLinkSlot__DJLPONHKPCL;
    ::StageHarmonyTargetLightGroup* TargetLightIDList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE78AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHMCGDLMMLM = ::System::Int32 (*)(::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_AHMCGDLMMLM { static constexpr ::std::uintptr_t rva = 0xFE7E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMCGDLMMLM"; using Fn = Fn_AHMCGDLMMLM; };
    static ::System::Int32 AHMCGDLMMLM(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_AHMCGDLMMLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_AHMCGDLMMLM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JLPDLBCBJNN = ::StageHarmonyLightModLinkSlot__DJLPONHKPCL (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JLPDLBCBJNN { static constexpr ::std::uintptr_t rva = 0xFE78880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPDLBCBJNN"; using Fn = Fn_JLPDLBCBJNN; };
    static ::StageHarmonyLightModLinkSlot__DJLPONHKPCL JLPDLBCBJNN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_JLPDLBCBJNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::StageHarmonyLightModLinkSlot__DJLPONHKPCL (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_JLPDLBCBJNN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FINNMFFPDLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FINNMFFPDLA { static constexpr ::std::uintptr_t rva = 0xFE78800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINNMFFPDLA"; using Fn = Fn_FINNMFFPDLA; };
    ::System::Boolean FINNMFFPDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_FINNMFFPDLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_FINNMFFPDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBOGCFEKGKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBOGCFEKGKL { static constexpr ::std::uintptr_t rva = 0xFE7E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOGCFEKGKL"; using Fn = Fn_OBOGCFEKGKL; };
    ::System::Void OBOGCFEKGKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_OBOGCFEKGKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_OBOGCFEKGKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPDNFAMGEGG = ::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::System::Single, ::DHBOGGBEMFF*, const ::MethodInfo*);
    struct Hook_LPDNFAMGEGG { static constexpr ::std::uintptr_t rva = 0xFE788E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDNFAMGEGG"; using Fn = Fn_LPDNFAMGEGG; };
    ::System::Void LPDNFAMGEGG(::StageHarmonyDemodulator* a1, ::System::Single a2, ::DHBOGGBEMFF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLIGHTMODLINKSLOT_LPDNFAMGEGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::System::Single, ::DHBOGGBEMFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLIGHTMODLINKSLOT_LPDNFAMGEGG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyLightModLinkSlot) == 0x48, "StageHarmonyLightModLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyLightModLinkSlot, TargetLightIDList) == 0x40, "StageHarmonyLightModLinkSlot.TargetLightIDList offset mismatch");
UNITYSDK_DIAG_POP
