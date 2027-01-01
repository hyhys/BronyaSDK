#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEHGMMGLPAB_CTOR_OFFSET UNITYSDK_OFFSET(0xDA87710)
#define AEHGMMGLPAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA86A40)
#define AEHGMMGLPAB_ECJGNIJOIAP_OFFSET UNITYSDK_OFFSET(0xDA86BA0)
#define AEHGMMGLPAB_BKFELLAGHIH_OFFSET UNITYSDK_OFFSET(0xDA86D90)
#define AEHGMMGLPAB_DMGFDHEKLPH_OFFSET UNITYSDK_OFFSET(0xDA86E90)
#define AEHGMMGLPAB_BADMOJHPDFG_OFFSET UNITYSDK_OFFSET(0xDA87300)
#define AEHGMMGLPAB_JOFIDAPPDJG_OFFSET UNITYSDK_OFFSET(0xDA87450)
#define AEHGMMGLPAB_IEBHKCPHLHB_OFFSET UNITYSDK_OFFSET(0xDA87560)
#define AEHGMMGLPAB_OOALPFGKHDP_OFFSET UNITYSDK_OFFSET(0xDA872A0)
#define AEHGMMGLPAB_OOALPFGKHDP_OFFSET_2 UNITYSDK_OFFSET(0xDA876B0)
#define AEHGMMGLPAB_OCJJCAAKBCN_OFFSET UNITYSDK_OFFSET(0xDA87210)
#define AEHGMMGLPAB_OCJJCAAKBCN_OFFSET_2 UNITYSDK_OFFSET(0xDA86D10)

namespace offsets {
struct AEHGMMGLPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83558u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHALCLJGNJ = 0x10u;
    static constexpr ::std::size_t kField_BNIJFFCBAPJ = 0x18u;
    static constexpr ::std::size_t kField_NHGJEFGPFEB = 0x20u;
    static constexpr ::std::size_t kField_BPEKCBOEAHB = 0x28u;
    static constexpr ::std::size_t kField_EDNNMHBJOBK = 0x30u;
    static constexpr ::std::size_t kField_BPOJIHEPHOJ = 0x38u;
    static constexpr ::std::size_t kField_POHENOCBIHJ = 0x40u;
    static constexpr ::std::size_t kField_OLOLCIBBIKP = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA87710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA86A40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ECJGNIJOIAP = 0xDA86BA0u;
    static constexpr ::std::uintptr_t kRva_BKFELLAGHIH = 0xDA86D90u;
    static constexpr ::std::uintptr_t kRva_DMGFDHEKLPH = 0xDA86E90u;
    static constexpr ::std::uintptr_t kRva_BADMOJHPDFG = 0xDA87300u;
    static constexpr ::std::uintptr_t kRva_JOFIDAPPDJG = 0xDA87450u;
    static constexpr ::std::uintptr_t kRva_IEBHKCPHLHB = 0xDA87560u;
    static constexpr ::std::uintptr_t kRva_OOALPFGKHDP = 0xDA872A0u;
    static constexpr ::std::uintptr_t kRva_OOALPFGKHDP_2 = 0xDA876B0u;
    static constexpr ::std::uintptr_t kRva_OCJJCAAKBCN = 0xDA87210u;
    static constexpr ::std::uintptr_t kRva_OCJJCAAKBCN_2 = 0xDA86D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEHGMMGLPAB_TypeDefinitionIndex = 83558u;
#pragma pack(push, 1)
class AEHGMMGLPAB : public ::Il2CppObject {
public:
    ::Il2CppList<::MKEPJNNPDNP*>* KKHALCLJGNJ; // 0x10
    ::Il2CppList<::RPG::GameCore::OptionTriggerInfo*>* BNIJFFCBAPJ; // 0x18
    ::Il2CppList<::System::Int32>* NHGJEFGPFEB; // 0x20
    ::Il2CppList<::System::Boolean>* BPEKCBOEAHB; // 0x28
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* EDNNMHBJOBK; // 0x30
    ::Il2CppList<::RPG::GameCore::PropOptionTrigger__ButtonParam*>* BPOJIHEPHOJ; // 0x38
    ::System::Boolean POHENOCBIHJ; // 0x40
    ::System::Boolean OLOLCIBBIKP; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA87710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA86A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ECJGNIJOIAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECJGNIJOIAP { static constexpr ::std::uintptr_t rva = 0xDA86BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJGNIJOIAP"; using Fn = Fn_ECJGNIJOIAP; };
    ::System::Void ECJGNIJOIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_ECJGNIJOIAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_ECJGNIJOIAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKFELLAGHIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKFELLAGHIH { static constexpr ::std::uintptr_t rva = 0xDA86D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKFELLAGHIH"; using Fn = Fn_BKFELLAGHIH; };
    ::System::Void BKFELLAGHIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_BKFELLAGHIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_BKFELLAGHIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMGFDHEKLPH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMGFDHEKLPH { static constexpr ::std::uintptr_t rva = 0xDA86E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGFDHEKLPH"; using Fn = Fn_DMGFDHEKLPH; };
    ::System::Void DMGFDHEKLPH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_DMGFDHEKLPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_DMGFDHEKLPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BADMOJHPDFG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BADMOJHPDFG { static constexpr ::std::uintptr_t rva = 0xDA87300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADMOJHPDFG"; using Fn = Fn_BADMOJHPDFG; };
    ::System::Void BADMOJHPDFG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_BADMOJHPDFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_BADMOJHPDFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOFIDAPPDJG = ::System::Void (*)(void*, ::MKEPJNNPDNP*, const ::MethodInfo*);
    struct Hook_JOFIDAPPDJG { static constexpr ::std::uintptr_t rva = 0xDA87450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFIDAPPDJG"; using Fn = Fn_JOFIDAPPDJG; };
    ::System::Void JOFIDAPPDJG(::MKEPJNNPDNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_JOFIDAPPDJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKEPJNNPDNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_JOFIDAPPDJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEBHKCPHLHB = ::System::Int32 (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, const ::MethodInfo*);
    struct Hook_IEBHKCPHLHB { static constexpr ::std::uintptr_t rva = 0xDA87560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBHKCPHLHB"; using Fn = Fn_IEBHKCPHLHB; };
    ::System::Int32 IEBHKCPHLHB(::RPG::GameCore::PropOptionTrigger__ButtonParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_IEBHKCPHLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_IEBHKCPHLHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOALPFGKHDP = ::System::Void (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, const ::MethodInfo*);
    struct Hook_OOALPFGKHDP { static constexpr ::std::uintptr_t rva = 0xDA872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOALPFGKHDP"; using Fn = Fn_OOALPFGKHDP; };
    ::System::Void OOALPFGKHDP(::RPG::GameCore::PropOptionTrigger__ButtonParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_OOALPFGKHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_OOALPFGKHDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOALPFGKHDP_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOALPFGKHDP_2 { static constexpr ::std::uintptr_t rva = 0xDA876B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOALPFGKHDP"; using Fn = Fn_OOALPFGKHDP_2; };
    ::System::Void OOALPFGKHDP_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_OOALPFGKHDP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_OOALPFGKHDP_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCJJCAAKBCN = ::System::Void (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OCJJCAAKBCN { static constexpr ::std::uintptr_t rva = 0xDA87210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJJCAAKBCN"; using Fn = Fn_OCJJCAAKBCN; };
    ::System::Void OCJJCAAKBCN(::RPG::GameCore::PropOptionTrigger__ButtonParam* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_OCJJCAAKBCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropOptionTrigger__ButtonParam*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_OCJJCAAKBCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCJJCAAKBCN_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCJJCAAKBCN_2 { static constexpr ::std::uintptr_t rva = 0xDA86D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJJCAAKBCN"; using Fn = Fn_OCJJCAAKBCN_2; };
    ::System::Void OCJJCAAKBCN_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEHGMMGLPAB_OCJJCAAKBCN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEHGMMGLPAB_OCJJCAAKBCN_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEHGMMGLPAB) == 0x48, "AEHGMMGLPAB size mismatch");
static_assert(offsetof(AEHGMMGLPAB, KKHALCLJGNJ) == 0x10, "AEHGMMGLPAB.KKHALCLJGNJ offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, BNIJFFCBAPJ) == 0x18, "AEHGMMGLPAB.BNIJFFCBAPJ offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, NHGJEFGPFEB) == 0x20, "AEHGMMGLPAB.NHGJEFGPFEB offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, BPEKCBOEAHB) == 0x28, "AEHGMMGLPAB.BPEKCBOEAHB offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, EDNNMHBJOBK) == 0x30, "AEHGMMGLPAB.EDNNMHBJOBK offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, BPOJIHEPHOJ) == 0x38, "AEHGMMGLPAB.BPOJIHEPHOJ offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, POHENOCBIHJ) == 0x40, "AEHGMMGLPAB.POHENOCBIHJ offset mismatch");
static_assert(offsetof(AEHGMMGLPAB, OLOLCIBBIKP) == 0x41, "AEHGMMGLPAB.OLOLCIBBIKP offset mismatch");
UNITYSDK_DIAG_POP
