#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGLMIKHOHFB.h"

#define IGLMIKHOHFB_IGAMFGAOKDE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71CB0)
#define IGLMIKHOHFB_IGAMFGAOKDE_IEJHCMOPJMJ_OFFSET UNITYSDK_OFFSET(0xBD71D00)

namespace offsets {
struct IGLMIKHOHFB__IGAMFGAOKDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIMHPGKEJK = 0x18u;
    static constexpr ::std::size_t kField_LKCDHHEEJDG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD71CB0u;
    static constexpr ::std::uintptr_t kRva_IEJHCMOPJMJ = 0xBD71D00u;
    static constexpr int kSlot_IEJHCMOPJMJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGLMIKHOHFB__IGAMFGAOKDE_TypeDefinitionIndex = 64288u;
#pragma pack(push, 1)
class IGLMIKHOHFB__IGAMFGAOKDE : public ::IGLMIKHOHFB {
public:
    ::System::UInt32 DBIMHPGKEJK; // 0x18
    ::System::UInt32 LKCDHHEEJDG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD71CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityModule* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGLMIKHOHFB_IGAMFGAOKDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityModule*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGLMIKHOHFB_IGAMFGAOKDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IEJHCMOPJMJ = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_IEJHCMOPJMJ { static constexpr ::std::uintptr_t rva = 0xBD71D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IEJHCMOPJMJ"; using Fn = Fn_IEJHCMOPJMJ; };
    ::RPG::Client::ActivityPanelData* IEJHCMOPJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGLMIKHOHFB_IGAMFGAOKDE_IEJHCMOPJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGLMIKHOHFB_IGAMFGAOKDE_IEJHCMOPJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityPanelData* CallVirtual_IEJHCMOPJMJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityPanelData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGLMIKHOHFB__IGAMFGAOKDE) == 0x20, "IGLMIKHOHFB__IGAMFGAOKDE size mismatch");
static_assert(offsetof(IGLMIKHOHFB__IGAMFGAOKDE, DBIMHPGKEJK) == 0x18, "IGLMIKHOHFB__IGAMFGAOKDE.DBIMHPGKEJK offset mismatch");
static_assert(offsetof(IGLMIKHOHFB__IGAMFGAOKDE, LKCDHHEEJDG) == 0x1C, "IGLMIKHOHFB__IGAMFGAOKDE.LKCDHHEEJDG offset mismatch");
UNITYSDK_DIAG_POP
