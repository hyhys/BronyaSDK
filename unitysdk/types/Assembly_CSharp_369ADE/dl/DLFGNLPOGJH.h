#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLFGNLPOGJH_CTOR_OFFSET UNITYSDK_OFFSET(0x116734D0)
#define DLFGNLPOGJH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x11673550)
#define DLFGNLPOGJH_LAIFHOKICGL_OFFSET UNITYSDK_OFFSET(0x11673760)
#define DLFGNLPOGJH_JECMHAIDNHN_OFFSET UNITYSDK_OFFSET(0x11673970)
#define DLFGNLPOGJH_HJJAJKHBAFL_OFFSET UNITYSDK_OFFSET(0x11673A90)
#define DLFGNLPOGJH_GJJDLFDIFIN_OFFSET UNITYSDK_OFFSET(0x11673C80)
#define DLFGNLPOGJH_ILLAAEFNKDK_OFFSET UNITYSDK_OFFSET(0x11674350)
#define DLFGNLPOGJH_IFFADFFBDFM_OFFSET UNITYSDK_OFFSET(0x116747A0)
#define DLFGNLPOGJH_CDIPLIPLDGO_OFFSET UNITYSDK_OFFSET(0x11674860)
#define DLFGNLPOGJH_PEGIMBMFBBH_OFFSET UNITYSDK_OFFSET(0x116749C0)
#define DLFGNLPOGJH_GNIADLGLDMO_OFFSET UNITYSDK_OFFSET(0x11674B60)
#define DLFGNLPOGJH_KCDCEBHJMAD_OFFSET UNITYSDK_OFFSET(0x11673A30)
#define DLFGNLPOGJH_IIJBKAFBNJG_OFFSET UNITYSDK_OFFSET(0x11674120)
#define DLFGNLPOGJH_IKMKLEKNPEB_OFFSET UNITYSDK_OFFSET(0x11674CB0)
#define DLFGNLPOGJH_HNKBEBMODFP_OFFSET UNITYSDK_OFFSET(0x11674D00)

namespace offsets {
struct DLFGNLPOGJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83787u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKCEFPHJGNC = 0x10u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x18u;
    static constexpr ::std::size_t kField_KBNONGCKNHF = 0x20u;
    static constexpr ::std::size_t kField_IFIMDBAEJLB = 0x28u;
    static constexpr ::std::size_t kField_AGEKNIDFHKG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116734D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x11673550u;
    static constexpr ::std::uintptr_t kRva_LAIFHOKICGL = 0x11673760u;
    static constexpr ::std::uintptr_t kRva_JECMHAIDNHN = 0x11673970u;
    static constexpr ::std::uintptr_t kRva_HJJAJKHBAFL = 0x11673A90u;
    static constexpr ::std::uintptr_t kRva_GJJDLFDIFIN = 0x11673C80u;
    static constexpr ::std::uintptr_t kRva_ILLAAEFNKDK = 0x11674350u;
    static constexpr ::std::uintptr_t kRva_IFFADFFBDFM = 0x116747A0u;
    static constexpr ::std::uintptr_t kRva_CDIPLIPLDGO = 0x11674860u;
    static constexpr ::std::uintptr_t kRva_PEGIMBMFBBH = 0x116749C0u;
    static constexpr ::std::uintptr_t kRva_GNIADLGLDMO = 0x11674B60u;
    static constexpr ::std::uintptr_t kRva_KCDCEBHJMAD = 0x11673A30u;
    static constexpr ::std::uintptr_t kRva_IIJBKAFBNJG = 0x11674120u;
    static constexpr ::std::uintptr_t kRva_IKMKLEKNPEB = 0x11674CB0u;
    static constexpr ::std::uintptr_t kRva_HNKBEBMODFP = 0x11674D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLFGNLPOGJH_TypeDefinitionIndex = 83787u;
#pragma pack(push, 1)
class DLFGNLPOGJH : public ::Il2CppObject {
public:
    ::NNIKOAIKFMO* HKCEFPHJGNC; // 0x10
    ::ODCELNBAEIB* HOADGOKCPDG; // 0x18
    ::RPG::GameCore::LevelGraphComponent* KBNONGCKNHF; // 0x20
    ::Entitas::EntityEvent* IFIMDBAEJLB; // 0x28
    ::System::Int32 AGEKNIDFHKG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, ::NNIKOAIKFMO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116734D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, ::NNIKOAIKFMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, ::NNIKOAIKFMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x11673550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIFHOKICGL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_LAIFHOKICGL { static constexpr ::std::uintptr_t rva = 0x11673760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIFHOKICGL"; using Fn = Fn_LAIFHOKICGL; };
    ::System::Void LAIFHOKICGL(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_LAIFHOKICGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_LAIFHOKICGL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JECMHAIDNHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JECMHAIDNHN { static constexpr ::std::uintptr_t rva = 0x11673970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECMHAIDNHN"; using Fn = Fn_JECMHAIDNHN; };
    ::System::Void JECMHAIDNHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_JECMHAIDNHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_JECMHAIDNHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJJAJKHBAFL = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_HJJAJKHBAFL { static constexpr ::std::uintptr_t rva = 0x11673A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJAJKHBAFL"; using Fn = Fn_HJJAJKHBAFL; };
    ::System::Void HJJAJKHBAFL(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_HJJAJKHBAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_HJJAJKHBAFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJJDLFDIFIN = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_GJJDLFDIFIN { static constexpr ::std::uintptr_t rva = 0x11673C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJDLFDIFIN"; using Fn = Fn_GJJDLFDIFIN; };
    ::System::Void GJJDLFDIFIN(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_GJJDLFDIFIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_GJJDLFDIFIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILLAAEFNKDK = ::System::Void (*)(void*, ::HNLKNLJBHDD*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_ILLAAEFNKDK { static constexpr ::std::uintptr_t rva = 0x11674350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLAAEFNKDK"; using Fn = Fn_ILLAAEFNKDK; };
    ::System::Void ILLAAEFNKDK(::HNLKNLJBHDD* a1, ::KPCDEJGJHBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_ILLAAEFNKDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_ILLAAEFNKDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFFADFFBDFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFFADFFBDFM { static constexpr ::std::uintptr_t rva = 0x116747A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFADFFBDFM"; using Fn = Fn_IFFADFFBDFM; };
    ::System::Void IFFADFFBDFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_IFFADFFBDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_IFFADFFBDFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIPLIPLDGO = ::System::Void (*)(void*, ::HNLKNLJBHDD*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_CDIPLIPLDGO { static constexpr ::std::uintptr_t rva = 0x11674860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIPLIPLDGO"; using Fn = Fn_CDIPLIPLDGO; };
    ::System::Void CDIPLIPLDGO(::HNLKNLJBHDD* a1, ::KPCDEJGJHBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_CDIPLIPLDGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_CDIPLIPLDGO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEGIMBMFBBH = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEGIMBMFBBH { static constexpr ::std::uintptr_t rva = 0x116749C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGIMBMFBBH"; using Fn = Fn_PEGIMBMFBBH; };
    ::System::Void PEGIMBMFBBH(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_PEGIMBMFBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_PEGIMBMFBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNIADLGLDMO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNIADLGLDMO { static constexpr ::std::uintptr_t rva = 0x11674B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIADLGLDMO"; using Fn = Fn_GNIADLGLDMO; };
    ::System::Void GNIADLGLDMO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_GNIADLGLDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_GNIADLGLDMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCDCEBHJMAD = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCDCEBHJMAD { static constexpr ::std::uintptr_t rva = 0x11673A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDCEBHJMAD"; using Fn = Fn_KCDCEBHJMAD; };
    ::System::Void KCDCEBHJMAD(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_KCDCEBHJMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_KCDCEBHJMAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIJBKAFBNJG = ::System::Void (*)(void*, ::HNLKNLJBHDD*, ::JGJKAJCHOIE*, ::CAHLPKGIABH*, const ::MethodInfo*);
    struct Hook_IIJBKAFBNJG { static constexpr ::std::uintptr_t rva = 0x11674120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIJBKAFBNJG"; using Fn = Fn_IIJBKAFBNJG; };
    ::System::Void IIJBKAFBNJG(::HNLKNLJBHDD* a1, ::JGJKAJCHOIE* a2, ::CAHLPKGIABH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_IIJBKAFBNJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, ::JGJKAJCHOIE*, ::CAHLPKGIABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_IIJBKAFBNJG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKMKLEKNPEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKMKLEKNPEB { static constexpr ::std::uintptr_t rva = 0x11674CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMKLEKNPEB"; using Fn = Fn_IKMKLEKNPEB; };
    ::System::Void IKMKLEKNPEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_IKMKLEKNPEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_IKMKLEKNPEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNKBEBMODFP = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_HNKBEBMODFP { static constexpr ::std::uintptr_t rva = 0x11674D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKBEBMODFP"; using Fn = Fn_HNKBEBMODFP; };
    ::System::Void HNKBEBMODFP(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFGNLPOGJH_HNKBEBMODFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFGNLPOGJH_HNKBEBMODFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLFGNLPOGJH) == 0x38, "DLFGNLPOGJH size mismatch");
static_assert(offsetof(DLFGNLPOGJH, HKCEFPHJGNC) == 0x10, "DLFGNLPOGJH.HKCEFPHJGNC offset mismatch");
static_assert(offsetof(DLFGNLPOGJH, HOADGOKCPDG) == 0x18, "DLFGNLPOGJH.HOADGOKCPDG offset mismatch");
static_assert(offsetof(DLFGNLPOGJH, KBNONGCKNHF) == 0x20, "DLFGNLPOGJH.KBNONGCKNHF offset mismatch");
static_assert(offsetof(DLFGNLPOGJH, IFIMDBAEJLB) == 0x28, "DLFGNLPOGJH.IFIMDBAEJLB offset mismatch");
static_assert(offsetof(DLFGNLPOGJH, AGEKNIDFHKG) == 0x30, "DLFGNLPOGJH.AGEKNIDFHKG offset mismatch");
UNITYSDK_DIAG_POP
