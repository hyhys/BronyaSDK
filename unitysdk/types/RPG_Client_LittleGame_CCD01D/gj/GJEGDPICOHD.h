#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define GJEGDPICOHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE4800)
#define GJEGDPICOHD_MLMOCBBEOIM_OFFSET UNITYSDK_OFFSET(0x1EAE47E0)
#define GJEGDPICOHD_DNFOCJCHJDP_OFFSET UNITYSDK_OFFSET(0x1EAE47F0)

namespace offsets {
struct GJEGDPICOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43583u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEAHMFJLNCG = 0x10u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE4800u;
    static constexpr ::std::uintptr_t kRva_MLMOCBBEOIM = 0x1EAE47E0u;
    static constexpr ::std::uintptr_t kRva_DNFOCJCHJDP = 0x1EAE47F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJEGDPICOHD_TypeDefinitionIndex = 43583u;
#pragma pack(push, 1)
class GJEGDPICOHD : public ::Il2CppObject {
public:
    ::System::Int32 BEAHMFJLNCG; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamType JCDIEKGKCPP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEGDPICOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEGDPICOHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMOCBBEOIM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MLMOCBBEOIM { static constexpr ::std::uintptr_t rva = 0x1EAE47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMOCBBEOIM"; using Fn = Fn_MLMOCBBEOIM; };
    ::System::Int32 MLMOCBBEOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEGDPICOHD_MLMOCBBEOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEGDPICOHD_MLMOCBBEOIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNFOCJCHJDP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNFOCJCHJDP { static constexpr ::std::uintptr_t rva = 0x1EAE47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFOCJCHJDP"; using Fn = Fn_DNFOCJCHJDP; };
    ::System::Void DNFOCJCHJDP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEGDPICOHD_DNFOCJCHJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEGDPICOHD_DNFOCJCHJDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJEGDPICOHD) == 0x18, "GJEGDPICOHD size mismatch");
static_assert(offsetof(GJEGDPICOHD, BEAHMFJLNCG) == 0x10, "GJEGDPICOHD.BEAHMFJLNCG offset mismatch");
static_assert(offsetof(GJEGDPICOHD, JCDIEKGKCPP) == 0x14, "GJEGDPICOHD.JCDIEKGKCPP offset mismatch");
UNITYSDK_DIAG_POP
