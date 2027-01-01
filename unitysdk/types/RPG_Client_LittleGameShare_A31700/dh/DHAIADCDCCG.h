#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ph/PHFEBIMDLNI.h"

#define DHAIADCDCCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B1460)
#define DHAIADCDCCG_PINBLHOFNPB_OFFSET UNITYSDK_OFFSET(0x1E5B1480)
#define DHAIADCDCCG_NIFJPMHONPN_OFFSET UNITYSDK_OFFSET(0x1E5AC1F0)
#define DHAIADCDCCG_NIFJPMHONPN_OFFSET_2 UNITYSDK_OFFSET(0x1E5B14D0)
#define DHAIADCDCCG_INDDDLOHPEA_OFFSET UNITYSDK_OFFSET(0x1E5B1660)
#define DHAIADCDCCG_PKLFLANJCDG_OFFSET UNITYSDK_OFFSET(0x1E5B1700)
#define DHAIADCDCCG_AMGEEPFIPPP_OFFSET UNITYSDK_OFFSET(0x1E5B1760)
#define DHAIADCDCCG_BLEJJMNHDED_OFFSET UNITYSDK_OFFSET(0x1E5B1900)
#define DHAIADCDCCG_MOBGELFFKJB_OFFSET UNITYSDK_OFFSET(0x1E5B1AA0)
#define DHAIADCDCCG_LIPKLHBJLKH_OFFSET UNITYSDK_OFFSET(0x1E5B1B40)
#define DHAIADCDCCG_KEGEONMGDPG_OFFSET UNITYSDK_OFFSET(0x1E5B1CE0)
#define DHAIADCDCCG_PCNKFMMKHHN_OFFSET UNITYSDK_OFFSET(0x1E5B1E50)
#define DHAIADCDCCG_IEJOLPKOGME_OFFSET UNITYSDK_OFFSET(0x1E5B1EF0)

namespace offsets {
struct DHAIADCDCCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38126u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNOIOPPGBNA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B1460u;
    static constexpr ::std::uintptr_t kRva_PINBLHOFNPB = 0x1E5B1480u;
    static constexpr ::std::uintptr_t kRva_NIFJPMHONPN = 0x1E5AC1F0u;
    static constexpr ::std::uintptr_t kRva_NIFJPMHONPN_2 = 0x1E5B14D0u;
    static constexpr ::std::uintptr_t kRva_INDDDLOHPEA = 0x1E5B1660u;
    static constexpr ::std::uintptr_t kRva_PKLFLANJCDG = 0x1E5B1700u;
    static constexpr ::std::uintptr_t kRva_AMGEEPFIPPP = 0x1E5B1760u;
    static constexpr ::std::uintptr_t kRva_BLEJJMNHDED = 0x1E5B1900u;
    static constexpr ::std::uintptr_t kRva_MOBGELFFKJB = 0x1E5B1AA0u;
    static constexpr ::std::uintptr_t kRva_LIPKLHBJLKH = 0x1E5B1B40u;
    static constexpr ::std::uintptr_t kRva_KEGEONMGDPG = 0x1E5B1CE0u;
    static constexpr ::std::uintptr_t kRva_PCNKFMMKHHN = 0x1E5B1E50u;
    static constexpr ::std::uintptr_t kRva_IEJOLPKOGME = 0x1E5B1EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAIADCDCCG_TypeDefinitionIndex = 38126u;
#pragma pack(push, 1)
class DHAIADCDCCG : public ::PHFEBIMDLNI {
public:
    ::IJFIHJJPHNA* KNOIOPPGBNA; // 0x18
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x20
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::BPHJOOGJPKD* a2, ::AIMNKMEFBKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PINBLHOFNPB = ::GFCOHGKHIPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_PINBLHOFNPB { static constexpr ::std::uintptr_t rva = 0x1E5B1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINBLHOFNPB"; using Fn = Fn_PINBLHOFNPB; };
    ::GFCOHGKHIPJ* PINBLHOFNPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_PINBLHOFNPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFCOHGKHIPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_PINBLHOFNPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIFJPMHONPN = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_NIFJPMHONPN { static constexpr ::std::uintptr_t rva = 0x1E5AC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFJPMHONPN"; using Fn = Fn_NIFJPMHONPN; };
    ::System::Boolean NIFJPMHONPN(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_NIFJPMHONPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_NIFJPMHONPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIFJPMHONPN_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIFJPMHONPN_2 { static constexpr ::std::uintptr_t rva = 0x1E5B14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFJPMHONPN"; using Fn = Fn_NIFJPMHONPN_2; };
    ::System::Boolean NIFJPMHONPN_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_NIFJPMHONPN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_NIFJPMHONPN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INDDDLOHPEA = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_INDDDLOHPEA { static constexpr ::std::uintptr_t rva = 0x1E5B1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDDDLOHPEA"; using Fn = Fn_INDDDLOHPEA; };
    ::IJFIHJJPHNA* INDDDLOHPEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_INDDDLOHPEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_INDDDLOHPEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKLFLANJCDG = ::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_PKLFLANJCDG { static constexpr ::std::uintptr_t rva = 0x1E5B1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLFLANJCDG"; using Fn = Fn_PKLFLANJCDG; };
    ::System::Boolean PKLFLANJCDG(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_PKLFLANJCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_PKLFLANJCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGEEPFIPPP = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AMGEEPFIPPP { static constexpr ::std::uintptr_t rva = 0x1E5B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGEEPFIPPP"; using Fn = Fn_AMGEEPFIPPP; };
    ::Il2CppList<::IJFIHJJPHNA*>* AMGEEPFIPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_AMGEEPFIPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_AMGEEPFIPPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLEJJMNHDED = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BLEJJMNHDED { static constexpr ::std::uintptr_t rva = 0x1E5B1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLEJJMNHDED"; using Fn = Fn_BLEJJMNHDED; };
    ::Il2CppList<::IJFIHJJPHNA*>* BLEJJMNHDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_BLEJJMNHDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_BLEJJMNHDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBGELFFKJB = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MOBGELFFKJB { static constexpr ::std::uintptr_t rva = 0x1E5B1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBGELFFKJB"; using Fn = Fn_MOBGELFFKJB; };
    ::Il2CppList<::IJFIHJJPHNA*>* MOBGELFFKJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_MOBGELFFKJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_MOBGELFFKJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIPKLHBJLKH = ::IJFIHJJPHNA* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_LIPKLHBJLKH { static constexpr ::std::uintptr_t rva = 0x1E5B1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPKLHBJLKH"; using Fn = Fn_LIPKLHBJLKH; };
    ::IJFIHJJPHNA* LIPKLHBJLKH(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_LIPKLHBJLKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_LIPKLHBJLKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEGEONMGDPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEGEONMGDPG { static constexpr ::std::uintptr_t rva = 0x1E5B1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGEONMGDPG"; using Fn = Fn_KEGEONMGDPG; };
    ::System::Boolean KEGEONMGDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_KEGEONMGDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_KEGEONMGDPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNKFMMKHHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCNKFMMKHHN { static constexpr ::std::uintptr_t rva = 0x1E5B1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNKFMMKHHN"; using Fn = Fn_PCNKFMMKHHN; };
    ::System::Boolean PCNKFMMKHHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_PCNKFMMKHHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_PCNKFMMKHHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEJOLPKOGME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEJOLPKOGME { static constexpr ::std::uintptr_t rva = 0x1E5B1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEJOLPKOGME"; using Fn = Fn_IEJOLPKOGME; };
    ::System::Boolean IEJOLPKOGME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAIADCDCCG_IEJOLPKOGME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAIADCDCCG_IEJOLPKOGME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAIADCDCCG) == 0x30, "DHAIADCDCCG size mismatch");
static_assert(offsetof(DHAIADCDCCG, KNOIOPPGBNA) == 0x18, "DHAIADCDCCG.KNOIOPPGBNA offset mismatch");
static_assert(offsetof(DHAIADCDCCG, EEFMDEHLLFI) == 0x20, "DHAIADCDCCG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DHAIADCDCCG, FLMODBLFAGD) == 0x28, "DHAIADCDCCG.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
