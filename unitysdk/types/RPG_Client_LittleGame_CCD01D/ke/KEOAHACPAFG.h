#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define KEOAHACPAFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA180)
#define KEOAHACPAFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E8BA1D0)
#define KEOAHACPAFG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E8BA2C0)
#define KEOAHACPAFG_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E8BA470)

namespace offsets {
struct KEOAHACPAFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43597u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x10u;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x14u;
    static constexpr ::std::size_t kField_NJNLHLCLOJA = 0x18u;
    static constexpr ::std::size_t kField_KEINOBNBHDO = 0x1Cu;
    static constexpr ::std::size_t kField_BPHEJFJENJK = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x24u;
    static constexpr ::std::size_t kField_MGHNBDDCEKK = 0x28u;
    static constexpr ::std::size_t kField_FNIAIOLFNPC = 0x2Cu;
    static constexpr ::std::size_t kField_NJBJDEBPCLN = 0x34u;
    static constexpr ::std::uint32_t kStatic_IEPCJGJDIDM = 0x7AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA180u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E8BA1D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E8BA2C0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E8BA470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEOAHACPAFG_TypeDefinitionIndex = 43597u;
#pragma pack(push, 1)
class KEOAHACPAFG : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelTeamType JCDIEKGKCPP; // 0x10
    ::System::UInt32 PJNNPOKJEFD; // 0x14
    ::System::Int32 NJNLHLCLOJA; // 0x18
    ::System::Int32 KEINOBNBHDO; // 0x1C
    ::System::UInt32 BPHEJFJENJK; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x24
    ::System::Int32 MGHNBDDCEKK; // 0x28
    ::std::uint8_t FNIAIOLFNPC[0x8]; // 0x2C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t NJBJDEBPCLN[0x8]; // 0x34 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IEPCJGJDIDM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KEOAHACPAFG_TypeDefinitionIndex, 0x7AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelChimeraPresetRow* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOAHACPAFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOAHACPAFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E8BA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KAKADGHNMFK* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::GameCore::ChimeraDuelTeamType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOAHACPAFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOAHACPAFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E8BA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOAHACPAFG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOAHACPAFG_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E8BA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::ChimeraDuelTeamType a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOAHACPAFG_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOAHACPAFG_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEOAHACPAFG) == 0x40, "KEOAHACPAFG size mismatch");
static_assert(offsetof(KEOAHACPAFG, JCDIEKGKCPP) == 0x10, "KEOAHACPAFG.JCDIEKGKCPP offset mismatch");
static_assert(offsetof(KEOAHACPAFG, PJNNPOKJEFD) == 0x14, "KEOAHACPAFG.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(KEOAHACPAFG, NJNLHLCLOJA) == 0x18, "KEOAHACPAFG.NJNLHLCLOJA offset mismatch");
static_assert(offsetof(KEOAHACPAFG, KEINOBNBHDO) == 0x1C, "KEOAHACPAFG.KEINOBNBHDO offset mismatch");
static_assert(offsetof(KEOAHACPAFG, BPHEJFJENJK) == 0x20, "KEOAHACPAFG.BPHEJFJENJK offset mismatch");
static_assert(offsetof(KEOAHACPAFG, PHFMCACHFIJ) == 0x24, "KEOAHACPAFG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(KEOAHACPAFG, MGHNBDDCEKK) == 0x28, "KEOAHACPAFG.MGHNBDDCEKK offset mismatch");
static_assert(offsetof(KEOAHACPAFG, FNIAIOLFNPC) == 0x2C, "KEOAHACPAFG.FNIAIOLFNPC offset mismatch");
static_assert(offsetof(KEOAHACPAFG, NJBJDEBPCLN) == 0x34, "KEOAHACPAFG.NJBJDEBPCLN offset mismatch");
UNITYSDK_DIAG_POP
