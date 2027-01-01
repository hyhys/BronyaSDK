#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommandRobotPuzzleBlockType.h"

#define DAFINEMBGOK_LOKOABBPHMP_OFFSET UNITYSDK_OFFSET(0x104820)
#define DAFINEMBGOK_OGHIELPGHBC_OFFSET UNITYSDK_OFFSET(0x104830)
#define DAFINEMBGOK_GLHAHCOFNEO_OFFSET UNITYSDK_OFFSET(0x1048A0)

namespace offsets {
struct DAFINEMBGOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFGEJHAOKED = 0x0u;
    static constexpr ::std::size_t kField_CGDPPGNJFGC = 0x4u;
    static constexpr ::std::size_t kField_KPJGDHLENIP = 0x8u;
    static constexpr ::std::size_t kField_CMFODKOCKEF = 0xCu;
    static constexpr ::std::uintptr_t kRva_LOKOABBPHMP = 0x104820u;
    static constexpr ::std::uintptr_t kRva_OGHIELPGHBC = 0x104830u;
    static constexpr ::std::uintptr_t kRva_GLHAHCOFNEO = 0x1048A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAFINEMBGOK_TypeDefinitionIndex = 83154u;
#pragma pack(push, 1)
struct DAFINEMBGOK {
    ::RPG::Client::Prop::CommandRobotPuzzleBlockType CFGEJHAOKED; // 0x0
    ::System::Int32 CGDPPGNJFGC; // 0x4
    ::System::Boolean KPJGDHLENIP; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 CMFODKOCKEF; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LOKOABBPHMP = ::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleBlockType, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOKOABBPHMP { static constexpr ::std::uintptr_t rva = 0x104820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKOABBPHMP"; using Fn = Fn_LOKOABBPHMP; };
    ::System::Void LOKOABBPHMP(::RPG::Client::Prop::CommandRobotPuzzleBlockType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFINEMBGOK_LOKOABBPHMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CommandRobotPuzzleBlockType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFINEMBGOK_LOKOABBPHMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGHIELPGHBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGHIELPGHBC { static constexpr ::std::uintptr_t rva = 0x104830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHIELPGHBC"; using Fn = Fn_OGHIELPGHBC; };
    ::System::Boolean OGHIELPGHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFINEMBGOK_OGHIELPGHBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFINEMBGOK_OGHIELPGHBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHAHCOFNEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLHAHCOFNEO { static constexpr ::std::uintptr_t rva = 0x1048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHAHCOFNEO"; using Fn = Fn_GLHAHCOFNEO; };
    ::System::Void GLHAHCOFNEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFINEMBGOK_GLHAHCOFNEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFINEMBGOK_GLHAHCOFNEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAFINEMBGOK) == 0x10, "DAFINEMBGOK size mismatch");
static_assert(offsetof(DAFINEMBGOK, CFGEJHAOKED) == 0x0, "DAFINEMBGOK.CFGEJHAOKED offset mismatch");
static_assert(offsetof(DAFINEMBGOK, CGDPPGNJFGC) == 0x4, "DAFINEMBGOK.CGDPPGNJFGC offset mismatch");
static_assert(offsetof(DAFINEMBGOK, KPJGDHLENIP) == 0x8, "DAFINEMBGOK.KPJGDHLENIP offset mismatch");
static_assert(offsetof(DAFINEMBGOK, CMFODKOCKEF) == 0xC, "DAFINEMBGOK.CMFODKOCKEF offset mismatch");
UNITYSDK_DIAG_POP
