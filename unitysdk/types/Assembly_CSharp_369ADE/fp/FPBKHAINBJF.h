#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBKHAINBJF_CTOR_OFFSET UNITYSDK_OFFSET(0x173389F0)
#define FPBKHAINBJF_PKEAIEHLJBJ_OFFSET UNITYSDK_OFFSET(0x17338C40)
#define FPBKHAINBJF_PNPBDNHFKOC_OFFSET UNITYSDK_OFFSET(0x17339000)
#define FPBKHAINBJF_IFBDOBBCJAD_OFFSET UNITYSDK_OFFSET(0x17339710)
#define FPBKHAINBJF_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x17339280)
#define FPBKHAINBJF_HCMBBFAEBMF_OFFSET UNITYSDK_OFFSET(0x17339FC0)
#define FPBKHAINBJF_BLGNHAAEFKJ_OFFSET UNITYSDK_OFFSET(0x1733A5E0)
#define FPBKHAINBJF_EPDPPLNKFNM_OFFSET UNITYSDK_OFFSET(0x1733A6A0)
#define FPBKHAINBJF_JDCLFGGDDOI_OFFSET UNITYSDK_OFFSET(0x1733A700)
#define FPBKHAINBJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1733A750)
#define FPBKHAINBJF_PBLOMKHJLLF_OFFSET UNITYSDK_OFFSET(0x17339DF0)
#define FPBKHAINBJF_KDDFMANDFGH_OFFSET UNITYSDK_OFFSET(0x17339810)
#define FPBKHAINBJF_NPMKNMEFOCB_OFFSET UNITYSDK_OFFSET(0x1733A010)
#define FPBKHAINBJF_GLNHEPEOFJB_OFFSET UNITYSDK_OFFSET(0x17338CC0)
#define FPBKHAINBJF_FBOEDPCLILD_OFFSET UNITYSDK_OFFSET(0x173392F0)
#define FPBKHAINBJF_AAOLDBJKGIE_OFFSET UNITYSDK_OFFSET(0x1733A8C0)
#define FPBKHAINBJF_IGAHJMNNCMD_OFFSET UNITYSDK_OFFSET(0x1733A7E0)
#define FPBKHAINBJF_KPPLJEMNKKF_OFFSET UNITYSDK_OFFSET(0x1733AAB0)
#define FPBKHAINBJF_JMCBNLJOKOC_OFFSET UNITYSDK_OFFSET(0x1733A940)

namespace offsets {
struct FPBKHAINBJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCBNPJOHCIK = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_APHIMOIDDAJ = 0x20u;
    static constexpr ::std::size_t kField_JAGLLINIGPE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173389F0u;
    static constexpr ::std::uintptr_t kRva_PKEAIEHLJBJ = 0x17338C40u;
    static constexpr ::std::uintptr_t kRva_PNPBDNHFKOC = 0x17339000u;
    static constexpr ::std::uintptr_t kRva_IFBDOBBCJAD = 0x17339710u;
    static constexpr ::std::uintptr_t kRva_ALOODOIDANH = 0x17339280u;
    static constexpr ::std::uintptr_t kRva_HCMBBFAEBMF = 0x17339FC0u;
    static constexpr ::std::uintptr_t kRva_BLGNHAAEFKJ = 0x1733A5E0u;
    static constexpr ::std::uintptr_t kRva_EPDPPLNKFNM = 0x1733A6A0u;
    static constexpr ::std::uintptr_t kRva_JDCLFGGDDOI = 0x1733A700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1733A750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PBLOMKHJLLF = 0x17339DF0u;
    static constexpr ::std::uintptr_t kRva_KDDFMANDFGH = 0x17339810u;
    static constexpr ::std::uintptr_t kRva_NPMKNMEFOCB = 0x1733A010u;
    static constexpr ::std::uintptr_t kRva_GLNHEPEOFJB = 0x17338CC0u;
    static constexpr ::std::uintptr_t kRva_FBOEDPCLILD = 0x173392F0u;
    static constexpr ::std::uintptr_t kRva_AAOLDBJKGIE = 0x1733A8C0u;
    static constexpr ::std::uintptr_t kRva_IGAHJMNNCMD = 0x1733A7E0u;
    static constexpr ::std::uintptr_t kRva_KPPLJEMNKKF = 0x1733AAB0u;
    static constexpr ::std::uintptr_t kRva_JMCBNLJOKOC = 0x1733A940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBKHAINBJF_TypeDefinitionIndex = 81488u;
#pragma pack(push, 1)
class FPBKHAINBJF : public ::Il2CppObject {
public:
    ::ACLLOIADCBC* FCBNPJOHCIK; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::Il2CppObject* APHIMOIDDAJ; // 0x20
    ::LPHINGPIEAJ* JAGLLINIGPE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173389F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::JMHHBMNIJJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKEAIEHLJBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKEAIEHLJBJ { static constexpr ::std::uintptr_t rva = 0x17338C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKEAIEHLJBJ"; using Fn = Fn_PKEAIEHLJBJ; };
    ::System::Boolean PKEAIEHLJBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_PKEAIEHLJBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_PKEAIEHLJBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNPBDNHFKOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNPBDNHFKOC { static constexpr ::std::uintptr_t rva = 0x17339000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNPBDNHFKOC"; using Fn = Fn_PNPBDNHFKOC; };
    ::System::Boolean PNPBDNHFKOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_PNPBDNHFKOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_PNPBDNHFKOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFBDOBBCJAD = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_IFBDOBBCJAD { static constexpr ::std::uintptr_t rva = 0x17339710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFBDOBBCJAD"; using Fn = Fn_IFBDOBBCJAD; };
    ::System::Boolean IFBDOBBCJAD(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_IFBDOBBCJAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_IFBDOBBCJAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALOODOIDANH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALOODOIDANH { static constexpr ::std::uintptr_t rva = 0x17339280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALOODOIDANH"; using Fn = Fn_ALOODOIDANH; };
    ::System::Void ALOODOIDANH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_ALOODOIDANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_ALOODOIDANH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCMBBFAEBMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCMBBFAEBMF { static constexpr ::std::uintptr_t rva = 0x17339FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCMBBFAEBMF"; using Fn = Fn_HCMBBFAEBMF; };
    ::System::Void HCMBBFAEBMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_HCMBBFAEBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_HCMBBFAEBMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLGNHAAEFKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLGNHAAEFKJ { static constexpr ::std::uintptr_t rva = 0x1733A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGNHAAEFKJ"; using Fn = Fn_BLGNHAAEFKJ; };
    ::System::Void BLGNHAAEFKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_BLGNHAAEFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_BLGNHAAEFKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPDPPLNKFNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPDPPLNKFNM { static constexpr ::std::uintptr_t rva = 0x1733A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDPPLNKFNM"; using Fn = Fn_EPDPPLNKFNM; };
    ::System::Void EPDPPLNKFNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_EPDPPLNKFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_EPDPPLNKFNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDCLFGGDDOI = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_JDCLFGGDDOI { static constexpr ::std::uintptr_t rva = 0x1733A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCLFGGDDOI"; using Fn = Fn_JDCLFGGDDOI; };
    ::System::Void JDCLFGGDDOI(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_JDCLFGGDDOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_JDCLFGGDDOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1733A750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PBLOMKHJLLF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PBLOMKHJLLF { static constexpr ::std::uintptr_t rva = 0x17339DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOMKHJLLF"; using Fn = Fn_PBLOMKHJLLF; };
    ::System::Boolean PBLOMKHJLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_PBLOMKHJLLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_PBLOMKHJLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDDFMANDFGH = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppList<::UnityEngine::Renderer*>**, const ::MethodInfo*);
    struct Hook_KDDFMANDFGH { static constexpr ::std::uintptr_t rva = 0x17339810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDFMANDFGH"; using Fn = Fn_KDDFMANDFGH; };
    ::System::Boolean KDDFMANDFGH(::Il2CppObject* a1, ::Il2CppList<::UnityEngine::Renderer*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_KDDFMANDFGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppList<::UnityEngine::Renderer*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_KDDFMANDFGH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPMKNMEFOCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPMKNMEFOCB { static constexpr ::std::uintptr_t rva = 0x1733A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMKNMEFOCB"; using Fn = Fn_NPMKNMEFOCB; };
    ::System::Void NPMKNMEFOCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_NPMKNMEFOCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_NPMKNMEFOCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNHEPEOFJB = ::System::Boolean (*)(void*, ::LPHINGPIEAJ**, ::LPHINGPIEAJ**, ::LPHINGPIEAJ**, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView**, const ::MethodInfo*);
    struct Hook_GLNHEPEOFJB { static constexpr ::std::uintptr_t rva = 0x17338CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNHEPEOFJB"; using Fn = Fn_GLNHEPEOFJB; };
    ::System::Boolean GLNHEPEOFJB(::LPHINGPIEAJ** a1, ::LPHINGPIEAJ** a2, ::LPHINGPIEAJ** a3, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_GLNHEPEOFJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ**, ::LPHINGPIEAJ**, ::LPHINGPIEAJ**, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_GLNHEPEOFJB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FBOEDPCLILD = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_FBOEDPCLILD { static constexpr ::std::uintptr_t rva = 0x173392F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOEDPCLILD"; using Fn = Fn_FBOEDPCLILD; };
    ::System::Void FBOEDPCLILD(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_FBOEDPCLILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_FBOEDPCLILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAOLDBJKGIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AAOLDBJKGIE { static constexpr ::std::uintptr_t rva = 0x1733A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOLDBJKGIE"; using Fn = Fn_AAOLDBJKGIE; };
    ::System::Boolean AAOLDBJKGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_AAOLDBJKGIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_AAOLDBJKGIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGAHJMNNCMD = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_IGAHJMNNCMD { static constexpr ::std::uintptr_t rva = 0x1733A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGAHJMNNCMD"; using Fn = Fn_IGAHJMNNCMD; };
    static ::System::Boolean IGAHJMNNCMD(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_IGAHJMNNCMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_IGAHJMNNCMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPPLJEMNKKF = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, const ::MethodInfo*);
    struct Hook_KPPLJEMNKKF { static constexpr ::std::uintptr_t rva = 0x1733AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPLJEMNKKF"; using Fn = Fn_KPPLJEMNKKF; };
    ::System::Boolean KPPLJEMNKKF(::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_KPPLJEMNKKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_KPPLJEMNKKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMCBNLJOKOC = ::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMCBNLJOKOC { static constexpr ::std::uintptr_t rva = 0x1733A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCBNLJOKOC"; using Fn = Fn_JMCBNLJOKOC; };
    ::LPHINGPIEAJ* JMCBNLJOKOC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBKHAINBJF_JMCBNLJOKOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBKHAINBJF_JMCBNLJOKOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBKHAINBJF) == 0x30, "FPBKHAINBJF size mismatch");
static_assert(offsetof(FPBKHAINBJF, FCBNPJOHCIK) == 0x10, "FPBKHAINBJF.FCBNPJOHCIK offset mismatch");
static_assert(offsetof(FPBKHAINBJF, PDENFEFCAGN) == 0x18, "FPBKHAINBJF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FPBKHAINBJF, APHIMOIDDAJ) == 0x20, "FPBKHAINBJF.APHIMOIDDAJ offset mismatch");
static_assert(offsetof(FPBKHAINBJF, JAGLLINIGPE) == 0x28, "FPBKHAINBJF.JAGLLINIGPE offset mismatch");
UNITYSDK_DIAG_POP
