#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C4A80)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_KHKPHCCMJPB_OFFSET UNITYSDK_OFFSET(0xF0C4150)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OBBCCBEJEPP_OFFSET UNITYSDK_OFFSET(0xF0C4230)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_FGGCHMDGAMB_OFFSET UNITYSDK_OFFSET(0xF0C44E0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OOIPADEAFDE_OFFSET UNITYSDK_OFFSET(0xF0C46C0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xF0C4960)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJINMLEMHIP_OFFSET UNITYSDK_OFFSET(0xF0C3FE0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_DBFIEIPFDPH_OFFSET UNITYSDK_OFFSET(0xF0C40B0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_BPIAGGKDFDA_OFFSET UNITYSDK_OFFSET(0xF0C49D0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJLFBNFAANP_OFFSET UNITYSDK_OFFSET(0xF0C4430)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopChimeraInstanceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82982u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Model = 0x18u;
    static constexpr ::std::size_t kField_InfoBillboardAnchor = 0x20u;
    static constexpr ::std::size_t kField_m_DitherEffects = 0x28u;
    static constexpr ::std::size_t kField_m_DitherAlpha = 0x30u;
    static constexpr ::std::size_t kField_m_VfxPlayer = 0x38u;
    static constexpr ::std::size_t kField_m_LevelUpVfx = 0x40u;
    static constexpr ::std::size_t kField_m_AttachPointMapping = 0x48u;
    static constexpr ::std::size_t kField_m_HollowMaterial = 0x50u;
    static constexpr ::std::size_t kField_m_HiddenInHollow = 0x58u;
    static constexpr ::std::size_t kField_m_OutlineDrawer = 0x60u;
    static constexpr ::std::size_t kField_KOHBNKJNKNH = 0x68u;
    static constexpr ::std::size_t kField_AMKJCLBMNOP = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C4A80u;
    static constexpr ::std::uintptr_t kRva_KHKPHCCMJPB = 0xF0C4150u;
    static constexpr ::std::uintptr_t kRva_OBBCCBEJEPP = 0xF0C4230u;
    static constexpr ::std::uintptr_t kRva_FGGCHMDGAMB = 0xF0C44E0u;
    static constexpr ::std::uintptr_t kRva_OOIPADEAFDE = 0xF0C46C0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xF0C4960u;
    static constexpr ::std::uintptr_t kRva_LJINMLEMHIP = 0xF0C3FE0u;
    static constexpr ::std::uintptr_t kRva_DBFIEIPFDPH = 0xF0C40B0u;
    static constexpr ::std::uintptr_t kRva_BPIAGGKDFDA = 0xF0C49D0u;
    static constexpr ::std::uintptr_t kRva_LJLFBNFAANP = 0xF0C4430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopChimeraInstanceView_TypeDefinitionIndex = 82982u;
#pragma pack(push, 1)
class ChimeraDuelShopChimeraInstanceView : public ::UnityEngine::MonoBehaviour {
public:
    using VfxConfig = ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView__VfxConfig;
    using u_u_IterateParts_d_u_20 = ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView__u_u_IterateParts_d_u_20;
    ::RPG::Client::Prop::ChimeraDuelChimeraModelView* Model; // 0x18
    ::UnityEngine::Transform* InfoBillboardAnchor; // 0x20
    ::Il2CppList<::RPG::Client::BaseShaderPropertyTransition*>* m_DitherEffects; // 0x28
    ::System::Single m_DitherAlpha; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* m_VfxPlayer; // 0x38
    ::RPG::Client::Prop::ChimeraDuelShopChimeraInstanceView__VfxConfig* m_LevelUpVfx; // 0x40
    ::RPG::Client::AttachPointMapping* m_AttachPointMapping; // 0x48
    ::UnityEngine::Material* m_HollowMaterial; // 0x50
    ::Il2CppList<::UnityEngine::GameObject*>* m_HiddenInHollow; // 0x58
    ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer* m_OutlineDrawer; // 0x60
    ::System::Boolean KOHBNKJNKNH; // 0x68
    ::System::Boolean AMKJCLBMNOP; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHKPHCCMJPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHKPHCCMJPB { static constexpr ::std::uintptr_t rva = 0xF0C4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKPHCCMJPB"; using Fn = Fn_KHKPHCCMJPB; };
    ::System::Void KHKPHCCMJPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_KHKPHCCMJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_KHKPHCCMJPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBCCBEJEPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBBCCBEJEPP { static constexpr ::std::uintptr_t rva = 0xF0C4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBCCBEJEPP"; using Fn = Fn_OBBCCBEJEPP; };
    ::System::Void OBBCCBEJEPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OBBCCBEJEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OBBCCBEJEPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGGCHMDGAMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGGCHMDGAMB { static constexpr ::std::uintptr_t rva = 0xF0C44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGCHMDGAMB"; using Fn = Fn_FGGCHMDGAMB; };
    ::System::Void FGGCHMDGAMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_FGGCHMDGAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_FGGCHMDGAMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOIPADEAFDE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OOIPADEAFDE { static constexpr ::std::uintptr_t rva = 0xF0C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIPADEAFDE"; using Fn = Fn_OOIPADEAFDE; };
    ::System::Void OOIPADEAFDE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OOIPADEAFDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_OOIPADEAFDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xF0C4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJINMLEMHIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJINMLEMHIP { static constexpr ::std::uintptr_t rva = 0xF0C3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJINMLEMHIP"; using Fn = Fn_LJINMLEMHIP; };
    ::System::Void LJINMLEMHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJINMLEMHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJINMLEMHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBFIEIPFDPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFIEIPFDPH { static constexpr ::std::uintptr_t rva = 0xF0C40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFIEIPFDPH"; using Fn = Fn_DBFIEIPFDPH; };
    ::System::Void DBFIEIPFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_DBFIEIPFDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_DBFIEIPFDPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPIAGGKDFDA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BPIAGGKDFDA { static constexpr ::std::uintptr_t rva = 0xF0C49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIAGGKDFDA"; using Fn = Fn_BPIAGGKDFDA; };
    ::Il2CppObject* BPIAGGKDFDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_BPIAGGKDFDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_BPIAGGKDFDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJLFBNFAANP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJLFBNFAANP { static constexpr ::std::uintptr_t rva = 0xF0C4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLFBNFAANP"; using Fn = Fn_LJLFBNFAANP; };
    ::System::Void LJLFBNFAANP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJLFBNFAANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_LJLFBNFAANP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopChimeraInstanceView) == 0x70, "ChimeraDuelShopChimeraInstanceView size mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, Model) == 0x18, "ChimeraDuelShopChimeraInstanceView.Model offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, InfoBillboardAnchor) == 0x20, "ChimeraDuelShopChimeraInstanceView.InfoBillboardAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_DitherEffects) == 0x28, "ChimeraDuelShopChimeraInstanceView.m_DitherEffects offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_DitherAlpha) == 0x30, "ChimeraDuelShopChimeraInstanceView.m_DitherAlpha offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_VfxPlayer) == 0x38, "ChimeraDuelShopChimeraInstanceView.m_VfxPlayer offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_LevelUpVfx) == 0x40, "ChimeraDuelShopChimeraInstanceView.m_LevelUpVfx offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_AttachPointMapping) == 0x48, "ChimeraDuelShopChimeraInstanceView.m_AttachPointMapping offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_HollowMaterial) == 0x50, "ChimeraDuelShopChimeraInstanceView.m_HollowMaterial offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_HiddenInHollow) == 0x58, "ChimeraDuelShopChimeraInstanceView.m_HiddenInHollow offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, m_OutlineDrawer) == 0x60, "ChimeraDuelShopChimeraInstanceView.m_OutlineDrawer offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, KOHBNKJNKNH) == 0x68, "ChimeraDuelShopChimeraInstanceView.KOHBNKJNKNH offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView, AMKJCLBMNOP) == 0x69, "ChimeraDuelShopChimeraInstanceView.AMKJCLBMNOP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
