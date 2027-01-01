#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/oe/OEIFBAOFJPM.h"

#define CMLCFCEKKLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44210)
#define CMLCFCEKKLN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA44170)

namespace offsets {
struct CMLCFCEKKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45102u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44210u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA44170u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMLCFCEKKLN_TypeDefinitionIndex = 45102u;
#pragma pack(push, 1)
class CMLCFCEKKLN : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimLeverSwitchConfig* EABKOHGCHFP; // 0x10
    ::OEIFBAOFJPM BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLCFCEKKLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLCFCEKKLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA44170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLCFCEKKLN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLCFCEKKLN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMLCFCEKKLN) == 0x40, "CMLCFCEKKLN size mismatch");
static_assert(offsetof(CMLCFCEKKLN, EABKOHGCHFP) == 0x10, "CMLCFCEKKLN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(CMLCFCEKKLN, BPAPBAFOMCH) == 0x18, "CMLCFCEKKLN.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
