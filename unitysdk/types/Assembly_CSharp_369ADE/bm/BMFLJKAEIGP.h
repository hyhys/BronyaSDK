#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BMFLJKAEIGP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE14B10)
#define BMFLJKAEIGP_ONBIND_OFFSET UNITYSDK_OFFSET(0xCE14450)
#define BMFLJKAEIGP_BPMAIMOMBCL_OFFSET UNITYSDK_OFFSET(0xCE14680)
#define BMFLJKAEIGP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCE147C0)

namespace offsets {
struct BMFLJKAEIGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75586u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNPPHCCPGA = 0x68u;
    static constexpr ::std::size_t kField_AMIEOPJOEIJ = 0x70u;
    static constexpr ::std::size_t kField_NHDBMHJLKNF = 0x78u;
    static constexpr ::std::size_t kField_AJDMLJMMPMJ = 0x80u;
    static constexpr ::std::size_t kField_CGNGHKIIGCM = 0x88u;
    static constexpr ::std::size_t kField_HECGJKBHOMI = 0x90u;
    static constexpr ::std::size_t kField_IIFENECAOBG = 0x98u;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE14B10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCE14450u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_BPMAIMOMBCL = 0xCE14680u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCE147C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFLJKAEIGP_TypeDefinitionIndex = 75586u;
#pragma pack(push, 1)
class BMFLJKAEIGP : public ::FMPCODLIOLG {
public:
    ::RPG::Client::AnimatorButton* NHNPPHCCPGA; // 0x68
    ::Il2CppObject* AMIEOPJOEIJ; // 0x70
    ::RPG::GameCore::BattleGridFightTeamTraitData* NHDBMHJLKNF; // 0x78
    ::RPG::Client::GridFightTraitConfigBase* AJDMLJMMPMJ; // 0x80
    ::System::String* CGNGHKIIGCM; // 0x88
    ::RPG::Client::GridFightTraitEffectConfig* HECGJKBHOMI; // 0x90
    ::System::String* IIFENECAOBG; // 0x98
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE14B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFLJKAEIGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFLJKAEIGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCE14450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFLJKAEIGP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFLJKAEIGP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPMAIMOMBCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPMAIMOMBCL { static constexpr ::std::uintptr_t rva = 0xCE14680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMAIMOMBCL"; using Fn = Fn_BPMAIMOMBCL; };
    ::System::Void BPMAIMOMBCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFLJKAEIGP_BPMAIMOMBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFLJKAEIGP_BPMAIMOMBCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCE147C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFLJKAEIGP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFLJKAEIGP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFLJKAEIGP) == 0xA8, "BMFLJKAEIGP size mismatch");
static_assert(offsetof(BMFLJKAEIGP, NHNPPHCCPGA) == 0x68, "BMFLJKAEIGP.NHNPPHCCPGA offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, AMIEOPJOEIJ) == 0x70, "BMFLJKAEIGP.AMIEOPJOEIJ offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, NHDBMHJLKNF) == 0x78, "BMFLJKAEIGP.NHDBMHJLKNF offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, AJDMLJMMPMJ) == 0x80, "BMFLJKAEIGP.AJDMLJMMPMJ offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, CGNGHKIIGCM) == 0x88, "BMFLJKAEIGP.CGNGHKIIGCM offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, HECGJKBHOMI) == 0x90, "BMFLJKAEIGP.HECGJKBHOMI offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, IIFENECAOBG) == 0x98, "BMFLJKAEIGP.IIFENECAOBG offset mismatch");
static_assert(offsetof(BMFLJKAEIGP, ENFAMOIAMGL) == 0xA0, "BMFLJKAEIGP.ENFAMOIAMGL offset mismatch");
UNITYSDK_DIAG_POP
