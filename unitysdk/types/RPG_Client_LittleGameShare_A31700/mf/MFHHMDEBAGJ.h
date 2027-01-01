#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ne/NEOLEBDHNPG.h"

#define MFHHMDEBAGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E710080)
#define MFHHMDEBAGJ_GFOMJJMKKDD_OFFSET UNITYSDK_OFFSET(0x1E70FAE0)
#define MFHHMDEBAGJ_HHLHCNBLBDG_OFFSET UNITYSDK_OFFSET(0x1E70FC40)
#define MFHHMDEBAGJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E710090)
#define MFHHMDEBAGJ_FKOENAMCOLO_OFFSET UNITYSDK_OFFSET(0x1E710160)
#define MFHHMDEBAGJ_CEKKKGMHBLC_OFFSET UNITYSDK_OFFSET(0x1E6E4960)

namespace offsets {
struct MFHHMDEBAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38125u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E710080u;
    static constexpr ::std::uintptr_t kRva_GFOMJJMKKDD = 0x1E70FAE0u;
    static constexpr ::std::uintptr_t kRva_HHLHCNBLBDG = 0x1E70FC40u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E710090u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_FKOENAMCOLO = 0x1E710160u;
    static constexpr ::std::uintptr_t kRva_CEKKKGMHBLC = 0x1E6E4960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHHMDEBAGJ_TypeDefinitionIndex = 38125u;
#pragma pack(push, 1)
class MFHHMDEBAGJ : public ::NEOLEBDHNPG {
public:
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E710080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFOMJJMKKDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFOMJJMKKDD { static constexpr ::std::uintptr_t rva = 0x1E70FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOMJJMKKDD"; using Fn = Fn_GFOMJJMKKDD; };
    ::System::Void GFOMJJMKKDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_GFOMJJMKKDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_GFOMJJMKKDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHLHCNBLBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHLHCNBLBDG { static constexpr ::std::uintptr_t rva = 0x1E70FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLHCNBLBDG"; using Fn = Fn_HHLHCNBLBDG; };
    ::System::Void HHLHCNBLBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_HHLHCNBLBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_HHLHCNBLBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E710090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FKOENAMCOLO = ::AMGFMLIDDAF* (*)(void*, const ::MethodInfo*);
    struct Hook_FKOENAMCOLO { static constexpr ::std::uintptr_t rva = 0x1E710160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOENAMCOLO"; using Fn = Fn_FKOENAMCOLO; };
    ::AMGFMLIDDAF* FKOENAMCOLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_FKOENAMCOLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMGFMLIDDAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_FKOENAMCOLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKKKGMHBLC = ::DJLCFHGODGM* (*)(void*, const ::MethodInfo*);
    struct Hook_CEKKKGMHBLC { static constexpr ::std::uintptr_t rva = 0x1E6E4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKKKGMHBLC"; using Fn = Fn_CEKKKGMHBLC; };
    ::DJLCFHGODGM* CEKKKGMHBLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHMDEBAGJ_CEKKKGMHBLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJLCFHGODGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHMDEBAGJ_CEKKKGMHBLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHHMDEBAGJ) == 0x38, "MFHHMDEBAGJ size mismatch");
static_assert(offsetof(MFHHMDEBAGJ, CCPHCIBGFJB) == 0x30, "MFHHMDEBAGJ.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
