#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APCCFELCPKH_KPCHOGECJIC_CTOR_OFFSET UNITYSDK_OFFSET(0x173C1710)
#define APCCFELCPKH_KPCHOGECJIC_GLHDAJLFMPK_OFFSET UNITYSDK_OFFSET(0x173C1590)
#define APCCFELCPKH_KPCHOGECJIC_NLOCKOJGJHC_OFFSET UNITYSDK_OFFSET(0x173C4700)
#define APCCFELCPKH_KPCHOGECJIC_MJNHGNIBIOO_OFFSET UNITYSDK_OFFSET(0x173C4D50)
#define APCCFELCPKH_KPCHOGECJIC_EPECIGGBNKH_OFFSET UNITYSDK_OFFSET(0x173C5080)
#define APCCFELCPKH_KPCHOGECJIC_HLINCKBPLLB_OFFSET UNITYSDK_OFFSET(0x173C0000)
#define APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET UNITYSDK_OFFSET(0x173C5280)
#define APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET_2 UNITYSDK_OFFSET(0x173C1600)

namespace offsets {
struct APCCFELCPKH__KPCHOGECJIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62675u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFMBHGHGGF = 0x10u;
    static constexpr ::std::size_t kField_DILCJJKMODD = 0x18u;
    static constexpr ::std::size_t kField_JCGPMBCCANG = 0x20u;
    static constexpr ::std::size_t kField_EALNBEBALJM = 0x28u;
    static constexpr ::std::size_t kField_BGFPGNDIOII = 0x30u;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x38u;
    static constexpr ::std::size_t kField_ADMKLAHAHAM = 0x40u;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x48u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x50u;
    static constexpr ::std::size_t kField_MBKEBAGAMPH = 0x58u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x5Cu;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C1710u;
    static constexpr ::std::uintptr_t kRva_GLHDAJLFMPK = 0x173C1590u;
    static constexpr ::std::uintptr_t kRva_NLOCKOJGJHC = 0x173C4700u;
    static constexpr ::std::uintptr_t kRva_MJNHGNIBIOO = 0x173C4D50u;
    static constexpr ::std::uintptr_t kRva_EPECIGGBNKH = 0x173C5080u;
    static constexpr ::std::uintptr_t kRva_HLINCKBPLLB = 0x173C0000u;
    static constexpr ::std::uintptr_t kRva_LPFPLLLFMHP = 0x173C5280u;
    static constexpr ::std::uintptr_t kRva_LPFPLLLFMHP_2 = 0x173C1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__KPCHOGECJIC_TypeDefinitionIndex = 62675u;
#pragma pack(push, 1)
class APCCFELCPKH__KPCHOGECJIC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass14_0 = ::APCCFELCPKH__KPCHOGECJIC__u_u_c_u_DisplayClass14_0;
    ::RPG::Client::MonoTrainPartyBuildItemDynamicBind* KDFMBHGHGGF; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::APCCFELCPKH__JIFCJJBBALA>* DILCJJKMODD; // 0x18
    ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* JCGPMBCCANG; // 0x20
    ::System::String* EALNBEBALJM; // 0x28
    ::RPG::Client::OpenWorld::StreamingItemData* BGFPGNDIOII; // 0x30
    ::APCCFELCPKH* JIIKAEMELPJ; // 0x38
    ::GJCFMFEAEBG* ADMKLAHAHAM; // 0x40
    ::UnityEngine::Transform* MIPCILCJBMP; // 0x48
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x50
    ::System::Boolean MBKEBAGAMPH; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 FMLGGKAFMKC; // 0x5C
    ::System::UInt32 CMNOEFFFNPE; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHDAJLFMPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLHDAJLFMPK { static constexpr ::std::uintptr_t rva = 0x173C1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHDAJLFMPK"; using Fn = Fn_GLHDAJLFMPK; };
    ::System::UInt32 GLHDAJLFMPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_GLHDAJLFMPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_GLHDAJLFMPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLOCKOJGJHC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_NLOCKOJGJHC { static constexpr ::std::uintptr_t rva = 0x173C4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOCKOJGJHC"; using Fn = Fn_NLOCKOJGJHC; };
    ::System::Void NLOCKOJGJHC(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_NLOCKOJGJHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_NLOCKOJGJHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJNHGNIBIOO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_MJNHGNIBIOO { static constexpr ::std::uintptr_t rva = 0x173C4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNHGNIBIOO"; using Fn = Fn_MJNHGNIBIOO; };
    ::System::Void MJNHGNIBIOO(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_MJNHGNIBIOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_MJNHGNIBIOO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPECIGGBNKH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_EPECIGGBNKH { static constexpr ::std::uintptr_t rva = 0x173C5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPECIGGBNKH"; using Fn = Fn_EPECIGGBNKH; };
    ::System::Void EPECIGGBNKH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_EPECIGGBNKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_EPECIGGBNKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLINCKBPLLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLINCKBPLLB { static constexpr ::std::uintptr_t rva = 0x173C0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLINCKBPLLB"; using Fn = Fn_HLINCKBPLLB; };
    ::System::Void HLINCKBPLLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_HLINCKBPLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_HLINCKBPLLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFPLLLFMHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LPFPLLLFMHP { static constexpr ::std::uintptr_t rva = 0x173C5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFPLLLFMHP"; using Fn = Fn_LPFPLLLFMHP; };
    ::Il2CppObject* LPFPLLLFMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFPLLLFMHP_2 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPFPLLLFMHP_2 { static constexpr ::std::uintptr_t rva = 0x173C1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFPLLLFMHP"; using Fn = Fn_LPFPLLLFMHP_2; };
    ::Il2CppObject* LPFPLLLFMHP_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KPCHOGECJIC_LPFPLLLFMHP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__KPCHOGECJIC) == 0x68, "APCCFELCPKH__KPCHOGECJIC size mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, KDFMBHGHGGF) == 0x10, "APCCFELCPKH__KPCHOGECJIC.KDFMBHGHGGF offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, DILCJJKMODD) == 0x18, "APCCFELCPKH__KPCHOGECJIC.DILCJJKMODD offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, JCGPMBCCANG) == 0x20, "APCCFELCPKH__KPCHOGECJIC.JCGPMBCCANG offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, EALNBEBALJM) == 0x28, "APCCFELCPKH__KPCHOGECJIC.EALNBEBALJM offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, BGFPGNDIOII) == 0x30, "APCCFELCPKH__KPCHOGECJIC.BGFPGNDIOII offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, JIIKAEMELPJ) == 0x38, "APCCFELCPKH__KPCHOGECJIC.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, ADMKLAHAHAM) == 0x40, "APCCFELCPKH__KPCHOGECJIC.ADMKLAHAHAM offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, MIPCILCJBMP) == 0x48, "APCCFELCPKH__KPCHOGECJIC.MIPCILCJBMP offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, JAMDAALMOAL) == 0x50, "APCCFELCPKH__KPCHOGECJIC.JAMDAALMOAL offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, MBKEBAGAMPH) == 0x58, "APCCFELCPKH__KPCHOGECJIC.MBKEBAGAMPH offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, FMLGGKAFMKC) == 0x5C, "APCCFELCPKH__KPCHOGECJIC.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(APCCFELCPKH__KPCHOGECJIC, CMNOEFFFNPE) == 0x60, "APCCFELCPKH__KPCHOGECJIC.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
