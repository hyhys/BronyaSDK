#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/Emo2DAtlasConfig.h"

#define GMFPIGMFHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1756EC70)
#define GMFPIGMFHPE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x1756DCB0)
#define GMFPIGMFHPE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x1756E5D0)
#define GMFPIGMFHPE_FODDEDIAFEG_OFFSET UNITYSDK_OFFSET(0x1756E720)
#define GMFPIGMFHPE_LIMHDCACOEB_OFFSET UNITYSDK_OFFSET(0x1756DD00)
#define GMFPIGMFHPE_INDLOPPCCMP_OFFSET UNITYSDK_OFFSET(0x1756E620)
#define GMFPIGMFHPE_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x1756E770)
#define GMFPIGMFHPE_IBDKGFAJCJB_OFFSET UNITYSDK_OFFSET(0x1756E870)
#define GMFPIGMFHPE_GLAHAKINHNN_OFFSET UNITYSDK_OFFSET(0x1756DE00)
#define GMFPIGMFHPE_IOLDOBCFAAP_OFFSET UNITYSDK_OFFSET(0x1756EA10)
#define GMFPIGMFHPE_FODDEDIAFEG_OFFSET_2 UNITYSDK_OFFSET(0x1756EAD0)
#define GMFPIGMFHPE_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1756E9A0)

namespace offsets {
struct GMFPIGMFHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74330u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBBNLJABOAP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1756EC70u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x1756DCB0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x1756E5D0u;
    static constexpr ::std::uintptr_t kRva_FODDEDIAFEG = 0x1756E720u;
    static constexpr ::std::uintptr_t kRva_LIMHDCACOEB = 0x1756DD00u;
    static constexpr ::std::uintptr_t kRva_INDLOPPCCMP = 0x1756E620u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x1756E770u;
    static constexpr ::std::uintptr_t kRva_IBDKGFAJCJB = 0x1756E870u;
    static constexpr ::std::uintptr_t kRva_GLAHAKINHNN = 0x1756DE00u;
    static constexpr ::std::uintptr_t kRva_IOLDOBCFAAP = 0x1756EA10u;
    static constexpr ::std::uintptr_t kRva_FODDEDIAFEG_2 = 0x1756EAD0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1756E9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMFPIGMFHPE_TypeDefinitionIndex = 74330u;
#pragma pack(push, 1)
class GMFPIGMFHPE : public ::RPG::Client::BehaviorBase {
public:
    using ShowPartID = ::GMFPIGMFHPE__ShowPartID;
    ::RPG::Client::Emo2DAtlasConfig IBBNLJABOAP; // 0x18
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1756EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x1756DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x1756E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FODDEDIAFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FODDEDIAFEG { static constexpr ::std::uintptr_t rva = 0x1756E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDEDIAFEG"; using Fn = Fn_FODDEDIAFEG; };
    ::System::Void FODDEDIAFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_FODDEDIAFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_FODDEDIAFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIMHDCACOEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIMHDCACOEB { static constexpr ::std::uintptr_t rva = 0x1756DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMHDCACOEB"; using Fn = Fn_LIMHDCACOEB; };
    ::System::Void LIMHDCACOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_LIMHDCACOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_LIMHDCACOEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INDLOPPCCMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INDLOPPCCMP { static constexpr ::std::uintptr_t rva = 0x1756E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDLOPPCCMP"; using Fn = Fn_INDLOPPCCMP; };
    ::System::Void INDLOPPCCMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_INDLOPPCCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_INDLOPPCCMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x1756E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBDKGFAJCJB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBDKGFAJCJB { static constexpr ::std::uintptr_t rva = 0x1756E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDKGFAJCJB"; using Fn = Fn_IBDKGFAJCJB; };
    ::System::Boolean IBDKGFAJCJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_IBDKGFAJCJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_IBDKGFAJCJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLAHAKINHNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLAHAKINHNN { static constexpr ::std::uintptr_t rva = 0x1756DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAHAKINHNN"; using Fn = Fn_GLAHAKINHNN; };
    ::System::Void GLAHAKINHNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_GLAHAKINHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_GLAHAKINHNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOLDOBCFAAP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOLDOBCFAAP { static constexpr ::std::uintptr_t rva = 0x1756EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLDOBCFAAP"; using Fn = Fn_IOLDOBCFAAP; };
    ::System::Int32 IOLDOBCFAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_IOLDOBCFAAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_IOLDOBCFAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FODDEDIAFEG_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FODDEDIAFEG_2 { static constexpr ::std::uintptr_t rva = 0x1756EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDEDIAFEG"; using Fn = Fn_FODDEDIAFEG_2; };
    static ::System::Void FODDEDIAFEG_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_FODDEDIAFEG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_FODDEDIAFEG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEmo2DAtlas* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1756E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEmo2DAtlas* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFPIGMFHPE_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEmo2DAtlas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFPIGMFHPE_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMFPIGMFHPE) == 0x30, "GMFPIGMFHPE size mismatch");
static_assert(offsetof(GMFPIGMFHPE, IBBNLJABOAP) == 0x18, "GMFPIGMFHPE.IBBNLJABOAP offset mismatch");
UNITYSDK_DIAG_POP
