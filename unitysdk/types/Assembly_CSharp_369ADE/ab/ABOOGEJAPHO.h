#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABOOGEJAPHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBABDBE0)
#define ABOOGEJAPHO_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xBABD9F0)

namespace offsets {
struct ABOOGEJAPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58637u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOCCIELEMOB = 0x10u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_BIOAOEDDEFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBABDBE0u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xBABD9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABOOGEJAPHO_TypeDefinitionIndex = 58637u;
#pragma pack(push, 1)
class ABOOGEJAPHO : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* FOCCIELEMOB; // 0x10
    ::System::UInt32 AHGIENEMKFI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::UInt32 BIOAOEDDEFI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBABDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOOGEJAPHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOOGEJAPHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::ABOOGEJAPHO* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xBABD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::ABOOGEJAPHO* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOOGEJAPHO_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABOOGEJAPHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOOGEJAPHO_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABOOGEJAPHO) == 0x28, "ABOOGEJAPHO size mismatch");
static_assert(offsetof(ABOOGEJAPHO, FOCCIELEMOB) == 0x10, "ABOOGEJAPHO.FOCCIELEMOB offset mismatch");
static_assert(offsetof(ABOOGEJAPHO, AHGIENEMKFI) == 0x18, "ABOOGEJAPHO.AHGIENEMKFI offset mismatch");
static_assert(offsetof(ABOOGEJAPHO, PHFMCACHFIJ) == 0x1C, "ABOOGEJAPHO.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ABOOGEJAPHO, BIOAOEDDEFI) == 0x20, "ABOOGEJAPHO.BIOAOEDDEFI offset mismatch");
UNITYSDK_DIAG_POP
