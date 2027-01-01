#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gp/GPLOFONGBGI.h"

#define MNPGHBHIFGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7152F0)
#define MNPGHBHIFGL_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x1E715300)

namespace offsets {
struct MNPGHBHIFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAIMIOCCAAI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7152F0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x1E715300u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNPGHBHIFGL_TypeDefinitionIndex = 38988u;
#pragma pack(push, 1)
class MNPGHBHIFGL : public ::GPLOFONGBGI {
public:
    ::RPG::GameCore::CakeRaceActionWaitSleep* DAIMIOCCAAI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionWaitSleep*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7152F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceActionWaitSleep* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPGHBHIFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionWaitSleep*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPGHBHIFGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x1E715300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNPGHBHIFGL_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNPGHBHIFGL_GAILDDCMCHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNPGHBHIFGL) == 0x18, "MNPGHBHIFGL size mismatch");
static_assert(offsetof(MNPGHBHIFGL, DAIMIOCCAAI) == 0x10, "MNPGHBHIFGL.DAIMIOCCAAI offset mismatch");
UNITYSDK_DIAG_POP
