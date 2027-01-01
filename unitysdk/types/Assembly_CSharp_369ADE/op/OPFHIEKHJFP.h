#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OPFHIEKHJFP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B1DF0)
#define OPFHIEKHJFP_OLDKLBKIDKL_OFFSET UNITYSDK_OFFSET(0xD0B1F10)
#define OPFHIEKHJFP_MEBMMDCKNHE_OFFSET UNITYSDK_OFFSET(0xD0B20F0)
#define OPFHIEKHJFP_CMMEEEEOHIP_OFFSET UNITYSDK_OFFSET(0xD0B2320)
#define OPFHIEKHJFP_CGGKOGFLIIN_OFFSET UNITYSDK_OFFSET(0xD0B2C00)
#define OPFHIEKHJFP_KIAHODCMHAK_OFFSET UNITYSDK_OFFSET(0xD0B2E20)
#define OPFHIEKHJFP_MALMBDLGEJJ_OFFSET UNITYSDK_OFFSET(0xD0B2060)
#define OPFHIEKHJFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B2F50)
#define OPFHIEKHJFP_FMJPEDGFGAJ_OFFSET UNITYSDK_OFFSET(0xD0B2AD0)
#define OPFHIEKHJFP_DOAKFAJDIHJ_OFFSET UNITYSDK_OFFSET(0xD0B2A40)
#define OPFHIEKHJFP_ALGIMKIAJMM_OFFSET UNITYSDK_OFFSET(0xD0B21C0)

namespace offsets {
struct OPFHIEKHJFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83803u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHBKPBHIJPM = 0x10u;
    static constexpr ::std::size_t kField_HCMPGFIMIFH = 0x18u;
    static constexpr ::std::size_t kField_HKCEFPHJGNC = 0x20u;
    static constexpr ::std::size_t kField_FOMOFEFEJMF = 0x28u;
    static constexpr ::std::size_t kField_LBHPOLIMMLF = 0x30u;
    static constexpr ::std::size_t kField_FNBEPLHHCFA = 0x38u;
    static constexpr ::std::size_t kField_OPKJNAJAGHD = 0x40u;
    static constexpr ::std::size_t kField_BLCEIAOGFPD = 0x48u;
    static constexpr ::std::size_t kField_GFFCKAFNBNN = 0x50u;
    static constexpr ::std::size_t kField_AKHANGNGBKG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B1DF0u;
    static constexpr ::std::uintptr_t kRva_OLDKLBKIDKL = 0xD0B1F10u;
    static constexpr int kSlot_OLDKLBKIDKL = 4;
    static constexpr ::std::uintptr_t kRva_MEBMMDCKNHE = 0xD0B20F0u;
    static constexpr int kSlot_MEBMMDCKNHE = 5;
    static constexpr ::std::uintptr_t kRva_CMMEEEEOHIP = 0xD0B2320u;
    static constexpr int kSlot_CMMEEEEOHIP = 6;
    static constexpr ::std::uintptr_t kRva_CGGKOGFLIIN = 0xD0B2C00u;
    static constexpr int kSlot_CGGKOGFLIIN = 7;
    static constexpr ::std::uintptr_t kRva_KIAHODCMHAK = 0xD0B2E20u;
    static constexpr int kSlot_KIAHODCMHAK = 8;
    static constexpr ::std::uintptr_t kRva_MALMBDLGEJJ = 0xD0B2060u;
    static constexpr int kSlot_MALMBDLGEJJ = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0B2F50u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_FMJPEDGFGAJ = 0xD0B2AD0u;
    static constexpr ::std::uintptr_t kRva_DOAKFAJDIHJ = 0xD0B2A40u;
    static constexpr ::std::uintptr_t kRva_ALGIMKIAJMM = 0xD0B21C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPFHIEKHJFP_TypeDefinitionIndex = 83803u;
#pragma pack(push, 1)
class OPFHIEKHJFP : public ::Il2CppObject {
public:
    ::FiveDimRenderingPanel* JHBKPBHIJPM; // 0x10
    ::Il2CppArray<::FiveDimRenderingItem*>* HCMPGFIMIFH; // 0x18
    ::NNIKOAIKFMO* HKCEFPHJGNC; // 0x20
    ::UnityEngine::Transform* FOMOFEFEJMF; // 0x28
    ::UnityEngine::Transform* LBHPOLIMMLF; // 0x30
    ::UnityEngine::Transform* FNBEPLHHCFA; // 0x38
    ::UnityEngine::GameObject* OPKJNAJAGHD; // 0x40
    ::UnityEngine::Animation* BLCEIAOGFPD; // 0x48
    ::HNLKNLJBHDD* GFFCKAFNBNN; // 0x50
    ::System::Boolean AKHANGNGBKG; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NNIKOAIKFMO*, ::JEHEMLENCIE*, ::FiveDimRenderingPanel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNIKOAIKFMO* a1, ::JEHEMLENCIE* a2, ::FiveDimRenderingPanel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNIKOAIKFMO*, ::JEHEMLENCIE*, ::FiveDimRenderingPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OLDKLBKIDKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLDKLBKIDKL { static constexpr ::std::uintptr_t rva = 0xD0B1F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLDKLBKIDKL"; using Fn = Fn_OLDKLBKIDKL; };
    ::System::Void OLDKLBKIDKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_OLDKLBKIDKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_OLDKLBKIDKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OLDKLBKIDKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEBMMDCKNHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEBMMDCKNHE { static constexpr ::std::uintptr_t rva = 0xD0B20F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MEBMMDCKNHE"; using Fn = Fn_MEBMMDCKNHE; };
    ::System::Void MEBMMDCKNHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_MEBMMDCKNHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_MEBMMDCKNHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEBMMDCKNHE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CMMEEEEOHIP = ::System::Void (*)(void*, ::HNLKNLJBHDD*, ::RPG::MVector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CMMEEEEOHIP { static constexpr ::std::uintptr_t rva = 0xD0B2320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CMMEEEEOHIP"; using Fn = Fn_CMMEEEEOHIP; };
    ::System::Void CMMEEEEOHIP(::HNLKNLJBHDD* a1, ::RPG::MVector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_CMMEEEEOHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, ::RPG::MVector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_CMMEEEEOHIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CMMEEEEOHIP(::HNLKNLJBHDD* a1, ::RPG::MVector3 a2, ::System::Single a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_CGGKOGFLIIN = ::System::Void (*)(void*, ::HNLKNLJBHDD*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CGGKOGFLIIN { static constexpr ::std::uintptr_t rva = 0xD0B2C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CGGKOGFLIIN"; using Fn = Fn_CGGKOGFLIIN; };
    ::System::Void CGGKOGFLIIN(::HNLKNLJBHDD* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_CGGKOGFLIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_CGGKOGFLIIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CGGKOGFLIIN(::HNLKNLJBHDD* a1, ::System::Single a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_KIAHODCMHAK = ::System::Void (*)(void*, ::System::Boolean, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_KIAHODCMHAK { static constexpr ::std::uintptr_t rva = 0xD0B2E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIAHODCMHAK"; using Fn = Fn_KIAHODCMHAK; };
    ::System::Void KIAHODCMHAK(::System::Boolean a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_KIAHODCMHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_KIAHODCMHAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIAHODCMHAK(::System::Boolean a1, ::RPG::MVector2 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_MALMBDLGEJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MALMBDLGEJJ { static constexpr ::std::uintptr_t rva = 0xD0B2060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MALMBDLGEJJ"; using Fn = Fn_MALMBDLGEJJ; };
    ::System::Void MALMBDLGEJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_MALMBDLGEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_MALMBDLGEJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MALMBDLGEJJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0B2F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FMJPEDGFGAJ = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FMJPEDGFGAJ { static constexpr ::std::uintptr_t rva = 0xD0B2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJPEDGFGAJ"; using Fn = Fn_FMJPEDGFGAJ; };
    ::System::Void FMJPEDGFGAJ(::System::Single a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_FMJPEDGFGAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_FMJPEDGFGAJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOAKFAJDIHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAKFAJDIHJ { static constexpr ::std::uintptr_t rva = 0xD0B2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAKFAJDIHJ"; using Fn = Fn_DOAKFAJDIHJ; };
    ::System::Void DOAKFAJDIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_DOAKFAJDIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_DOAKFAJDIHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGIMKIAJMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALGIMKIAJMM { static constexpr ::std::uintptr_t rva = 0xD0B21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGIMKIAJMM"; using Fn = Fn_ALGIMKIAJMM; };
    ::System::Void ALGIMKIAJMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFHIEKHJFP_ALGIMKIAJMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFHIEKHJFP_ALGIMKIAJMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPFHIEKHJFP) == 0x60, "OPFHIEKHJFP size mismatch");
static_assert(offsetof(OPFHIEKHJFP, JHBKPBHIJPM) == 0x10, "OPFHIEKHJFP.JHBKPBHIJPM offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, HCMPGFIMIFH) == 0x18, "OPFHIEKHJFP.HCMPGFIMIFH offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, HKCEFPHJGNC) == 0x20, "OPFHIEKHJFP.HKCEFPHJGNC offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, FOMOFEFEJMF) == 0x28, "OPFHIEKHJFP.FOMOFEFEJMF offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, LBHPOLIMMLF) == 0x30, "OPFHIEKHJFP.LBHPOLIMMLF offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, FNBEPLHHCFA) == 0x38, "OPFHIEKHJFP.FNBEPLHHCFA offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, OPKJNAJAGHD) == 0x40, "OPFHIEKHJFP.OPKJNAJAGHD offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, BLCEIAOGFPD) == 0x48, "OPFHIEKHJFP.BLCEIAOGFPD offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, GFFCKAFNBNN) == 0x50, "OPFHIEKHJFP.GFFCKAFNBNN offset mismatch");
static_assert(offsetof(OPFHIEKHJFP, AKHANGNGBKG) == 0x58, "OPFHIEKHJFP.AKHANGNGBKG offset mismatch");
UNITYSDK_DIAG_POP
