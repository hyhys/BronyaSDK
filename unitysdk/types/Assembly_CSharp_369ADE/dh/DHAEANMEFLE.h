#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAEANMEFLE_CTOR_OFFSET UNITYSDK_OFFSET(0x103787D0)
#define DHAEANMEFLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10378750)

namespace offsets {
struct DHAEANMEFLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63354u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNLAEDJGFIJ = 0x10u;
    static constexpr ::std::size_t kField_NCHLMFAFMNE = 0x18u;
    static constexpr ::std::size_t kField_JHOGKNLACCD = 0x20u;
    static constexpr ::std::size_t kField_HDBMPGIICFC = 0x28u;
    static constexpr ::std::size_t kField_HFNONNMKLAN = 0x30u;
    static constexpr ::std::size_t kField_OKCKIJJIFHL = 0x38u;
    static constexpr ::std::size_t kField_BLAJJDGMBNE = 0x40u;
    static constexpr ::std::size_t kField_MJLMHCLCIIG = 0x48u;
    static constexpr ::std::size_t kField_NBBILGGGLFI = 0x50u;
    static constexpr ::std::size_t kField_MLKHGLJJEFH = 0x58u;
    static constexpr ::std::size_t kField_IKBHFONCBKL = 0x60u;
    static constexpr ::std::size_t kField_FBPPKLEJBPI = 0x68u;
    static constexpr ::std::size_t kField_KCLOMBMDLMC = 0x70u;
    static constexpr ::std::size_t kField_EAJIJPKHOGD = 0x78u;
    static constexpr ::std::size_t kField_AMLGIFLGNMG = 0x80u;
    static constexpr ::std::size_t kField_GKMPBLLMLJP = 0x88u;
    static constexpr ::std::size_t kField_FDJAJEOODLO = 0x90u;
    static constexpr ::std::size_t kField_NCCFDHMLKPJ = 0x98u;
    static constexpr ::std::size_t kField_EDMLMIKCKEH = 0xA0u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0xA8u;
    static constexpr ::std::size_t kField_PPFAPGFMGND = 0xB0u;
    static constexpr ::std::size_t kField_DMAKJKLLHJE = 0xB8u;
    static constexpr ::std::size_t kField_NPJFJEKNJLH = 0xC0u;
    static constexpr ::std::size_t kField_OGOFLCJPOFO = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103787D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10378750u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAEANMEFLE_TypeDefinitionIndex = 63354u;
#pragma pack(push, 1)
class DHAEANMEFLE : public ::Il2CppObject {
public:
    using OFEDBIPGCHJ = ::DHAEANMEFLE__OFEDBIPGCHJ;
    ::Il2CppObject* LNLAEDJGFIJ; // 0x10
    ::DHAEANMEFLE__OFEDBIPGCHJ* NCHLMFAFMNE; // 0x18
    ::Il2CppObject* JHOGKNLACCD; // 0x20
    ::System::Action* HDBMPGIICFC; // 0x28
    ::System::Action* HFNONNMKLAN; // 0x30
    ::System::Action* OKCKIJJIFHL; // 0x38
    ::Il2CppObject* BLAJJDGMBNE; // 0x40
    ::RPG::Client::EntityTimelineControlTrackInfo* MJLMHCLCIIG; // 0x48
    ::Il2CppObject* NBBILGGGLFI; // 0x50
    ::Il2CppObject* MLKHGLJJEFH; // 0x58
    ::Il2CppObject* IKBHFONCBKL; // 0x60
    ::System::Action* FBPPKLEJBPI; // 0x68
    ::System::Action* KCLOMBMDLMC; // 0x70
    ::BNGHOKMIDGD* EAJIJPKHOGD; // 0x78
    ::Il2CppObject* AMLGIFLGNMG; // 0x80
    ::Il2CppObject* GKMPBLLMLJP; // 0x88
    ::System::Action* FDJAJEOODLO; // 0x90
    ::System::Action* NCCFDHMLKPJ; // 0x98
    ::Il2CppObject* EDMLMIKCKEH; // 0xA0
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0xA8
    ::Il2CppObject* PPFAPGFMGND; // 0xB0
    ::System::Action* DMAKJKLLHJE; // 0xB8
    ::RPG::GameCore::EntityTimeRewindComponent* NPJFJEKNJLH; // 0xC0
    ::System::Action* OGOFLCJPOFO; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103787D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAEANMEFLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAEANMEFLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10378750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAEANMEFLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAEANMEFLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAEANMEFLE) == 0xD0, "DHAEANMEFLE size mismatch");
static_assert(offsetof(DHAEANMEFLE, LNLAEDJGFIJ) == 0x10, "DHAEANMEFLE.LNLAEDJGFIJ offset mismatch");
static_assert(offsetof(DHAEANMEFLE, NCHLMFAFMNE) == 0x18, "DHAEANMEFLE.NCHLMFAFMNE offset mismatch");
static_assert(offsetof(DHAEANMEFLE, JHOGKNLACCD) == 0x20, "DHAEANMEFLE.JHOGKNLACCD offset mismatch");
static_assert(offsetof(DHAEANMEFLE, HDBMPGIICFC) == 0x28, "DHAEANMEFLE.HDBMPGIICFC offset mismatch");
static_assert(offsetof(DHAEANMEFLE, HFNONNMKLAN) == 0x30, "DHAEANMEFLE.HFNONNMKLAN offset mismatch");
static_assert(offsetof(DHAEANMEFLE, OKCKIJJIFHL) == 0x38, "DHAEANMEFLE.OKCKIJJIFHL offset mismatch");
static_assert(offsetof(DHAEANMEFLE, BLAJJDGMBNE) == 0x40, "DHAEANMEFLE.BLAJJDGMBNE offset mismatch");
static_assert(offsetof(DHAEANMEFLE, MJLMHCLCIIG) == 0x48, "DHAEANMEFLE.MJLMHCLCIIG offset mismatch");
static_assert(offsetof(DHAEANMEFLE, NBBILGGGLFI) == 0x50, "DHAEANMEFLE.NBBILGGGLFI offset mismatch");
static_assert(offsetof(DHAEANMEFLE, MLKHGLJJEFH) == 0x58, "DHAEANMEFLE.MLKHGLJJEFH offset mismatch");
static_assert(offsetof(DHAEANMEFLE, IKBHFONCBKL) == 0x60, "DHAEANMEFLE.IKBHFONCBKL offset mismatch");
static_assert(offsetof(DHAEANMEFLE, FBPPKLEJBPI) == 0x68, "DHAEANMEFLE.FBPPKLEJBPI offset mismatch");
static_assert(offsetof(DHAEANMEFLE, KCLOMBMDLMC) == 0x70, "DHAEANMEFLE.KCLOMBMDLMC offset mismatch");
static_assert(offsetof(DHAEANMEFLE, EAJIJPKHOGD) == 0x78, "DHAEANMEFLE.EAJIJPKHOGD offset mismatch");
static_assert(offsetof(DHAEANMEFLE, AMLGIFLGNMG) == 0x80, "DHAEANMEFLE.AMLGIFLGNMG offset mismatch");
static_assert(offsetof(DHAEANMEFLE, GKMPBLLMLJP) == 0x88, "DHAEANMEFLE.GKMPBLLMLJP offset mismatch");
static_assert(offsetof(DHAEANMEFLE, FDJAJEOODLO) == 0x90, "DHAEANMEFLE.FDJAJEOODLO offset mismatch");
static_assert(offsetof(DHAEANMEFLE, NCCFDHMLKPJ) == 0x98, "DHAEANMEFLE.NCCFDHMLKPJ offset mismatch");
static_assert(offsetof(DHAEANMEFLE, EDMLMIKCKEH) == 0xA0, "DHAEANMEFLE.EDMLMIKCKEH offset mismatch");
static_assert(offsetof(DHAEANMEFLE, EOBLJJBOBIN) == 0xA8, "DHAEANMEFLE.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(DHAEANMEFLE, PPFAPGFMGND) == 0xB0, "DHAEANMEFLE.PPFAPGFMGND offset mismatch");
static_assert(offsetof(DHAEANMEFLE, DMAKJKLLHJE) == 0xB8, "DHAEANMEFLE.DMAKJKLLHJE offset mismatch");
static_assert(offsetof(DHAEANMEFLE, NPJFJEKNJLH) == 0xC0, "DHAEANMEFLE.NPJFJEKNJLH offset mismatch");
static_assert(offsetof(DHAEANMEFLE, OGOFLCJPOFO) == 0xC8, "DHAEANMEFLE.OGOFLCJPOFO offset mismatch");
UNITYSDK_DIAG_POP
