#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bk/BKABEBEPPJK.h"

#define EGJPHIJIKKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84500)
#define EGJPHIJIKKF_KDNAAOHECPD_OFFSET UNITYSDK_OFFSET(0x1EA84510)

namespace offsets {
struct EGJPHIJIKKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44740u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84500u;
    static constexpr ::std::uintptr_t kRva_KDNAAOHECPD = 0x1EA84510u;
    static constexpr int kSlot_KDNAAOHECPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGJPHIJIKKF_TypeDefinitionIndex = 44740u;
#pragma pack(push, 1)
class EGJPHIJIKKF : public ::BKABEBEPPJK {
public:
    ::RPG::GameCore::MarbleForceLaunchToTarget* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleForceLaunchToTarget*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleForceLaunchToTarget* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJPHIJIKKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleForceLaunchToTarget*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJPHIJIKKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDNAAOHECPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDNAAOHECPD { static constexpr ::std::uintptr_t rva = 0x1EA84510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDNAAOHECPD"; using Fn = Fn_KDNAAOHECPD; };
    ::System::Boolean KDNAAOHECPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJPHIJIKKF_KDNAAOHECPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJPHIJIKKF_KDNAAOHECPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KDNAAOHECPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGJPHIJIKKF) == 0x20, "EGJPHIJIKKF size mismatch");
static_assert(offsetof(EGJPHIJIKKF, IGHAHBNLIJA) == 0x18, "EGJPHIJIKKF.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
