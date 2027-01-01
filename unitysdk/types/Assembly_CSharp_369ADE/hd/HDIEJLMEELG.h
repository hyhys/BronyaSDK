#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HDIEJLMEELG_CTOR_OFFSET UNITYSDK_OFFSET(0x176E70D0)
#define HDIEJLMEELG_MOFFKFKMAIP_OFFSET UNITYSDK_OFFSET(0x176E72B0)

namespace offsets {
struct HDIEJLMEELG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58523u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_OHNNCOCDOED = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E70D0u;
    static constexpr ::std::uintptr_t kRva_MOFFKFKMAIP = 0x176E72B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDIEJLMEELG_TypeDefinitionIndex = 58523u;
#pragma pack(push, 1)
class HDIEJLMEELG : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x10
    ::RPG::GameCore::StageInvasionMonsterUIData OHNNCOCDOED; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LACLKDPNNLH*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LACLKDPNNLH* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::RPG::GameCore::FixPoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIEJLMEELG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LACLKDPNNLH*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIEJLMEELG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MOFFKFKMAIP = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIStyle, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_MOFFKFKMAIP { static constexpr ::std::uintptr_t rva = 0x176E72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFFKFKMAIP"; using Fn = Fn_MOFFKFKMAIP; };
    ::System::Void MOFFKFKMAIP(::RPG::GameCore::StageInvasionMonsterUIStyle a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDIEJLMEELG_MOFFKFKMAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIStyle, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDIEJLMEELG_MOFFKFKMAIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDIEJLMEELG) == 0x50, "HDIEJLMEELG size mismatch");
static_assert(offsetof(HDIEJLMEELG, PBLPLDJKPEI) == 0x10, "HDIEJLMEELG.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(HDIEJLMEELG, OHNNCOCDOED) == 0x18, "HDIEJLMEELG.OHNNCOCDOED offset mismatch");
UNITYSDK_DIAG_POP
