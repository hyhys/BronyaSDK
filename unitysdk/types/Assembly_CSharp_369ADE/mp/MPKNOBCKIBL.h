#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENLNFBCDEIO.h"

#define MPKNOBCKIBL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9E650)
#define MPKNOBCKIBL_BDBNOPCMNOO_OFFSET UNITYSDK_OFFSET(0xCA9E860)

namespace offsets {
struct MPKNOBCKIBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKICJFGGONM = 0x10u;
    static constexpr ::std::size_t kField_PDMFCKKDGNP = 0x18u;
    static constexpr ::std::size_t kField_GAJKLKCEPLJ = 0x1Cu;
    static constexpr ::std::size_t kField_MHLGBPAABOP = 0x20u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9E650u;
    static constexpr ::std::uintptr_t kRva_BDBNOPCMNOO = 0xCA9E860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPKNOBCKIBL_TypeDefinitionIndex = 83624u;
#pragma pack(push, 1)
class MPKNOBCKIBL : public ::ENLNFBCDEIO {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PropState>* OKICJFGGONM; // 0x10
    ::System::Int32 PDMFCKKDGNP; // 0x18
    ::System::Int32 GAJKLKCEPLJ; // 0x1C
    ::System::Int32 MHLGBPAABOP; // 0x20
    ::System::Int32 IFEPJHGNCOI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPKNOBCKIBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PillarPuzzle::PillarPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPKNOBCKIBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDBNOPCMNOO = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_BDBNOPCMNOO { static constexpr ::std::uintptr_t rva = 0xCA9E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBNOPCMNOO"; using Fn = Fn_BDBNOPCMNOO; };
    ::System::Void BDBNOPCMNOO(::System::UInt32 a1, ::RPG::GameCore::PropState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPKNOBCKIBL_BDBNOPCMNOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPKNOBCKIBL_BDBNOPCMNOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPKNOBCKIBL) == 0x28, "MPKNOBCKIBL size mismatch");
static_assert(offsetof(MPKNOBCKIBL, OKICJFGGONM) == 0x10, "MPKNOBCKIBL.OKICJFGGONM offset mismatch");
static_assert(offsetof(MPKNOBCKIBL, PDMFCKKDGNP) == 0x18, "MPKNOBCKIBL.PDMFCKKDGNP offset mismatch");
static_assert(offsetof(MPKNOBCKIBL, GAJKLKCEPLJ) == 0x1C, "MPKNOBCKIBL.GAJKLKCEPLJ offset mismatch");
static_assert(offsetof(MPKNOBCKIBL, MHLGBPAABOP) == 0x20, "MPKNOBCKIBL.MHLGBPAABOP offset mismatch");
static_assert(offsetof(MPKNOBCKIBL, IFEPJHGNCOI) == 0x24, "MPKNOBCKIBL.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
