#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOCEIACFACA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C14B0)
#define LOCEIACFACA_LPDKNJKMCFO_OFFSET UNITYSDK_OFFSET(0xC7C14D0)
#define LOCEIACFACA_HNFMGPFAIDK_OFFSET UNITYSDK_OFFSET(0xC7C1670)
#define LOCEIACFACA_EIKNJCGBAIK_OFFSET UNITYSDK_OFFSET(0xC7C18B0)

namespace offsets {
struct LOCEIACFACA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MABDGPAHJCF = 0x10u;
    static constexpr ::std::size_t kField_KDOBDEMBJCE = 0x18u;
    static constexpr ::std::size_t kField_NGKPKBEGEGG = 0x20u;
    static constexpr ::std::size_t kField_JOHBJDFMNGA = 0x28u;
    static constexpr ::std::size_t kField_EFKNMBPNGEA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C14B0u;
    static constexpr ::std::uintptr_t kRva_LPDKNJKMCFO = 0xC7C14D0u;
    static constexpr ::std::uintptr_t kRva_HNFMGPFAIDK = 0xC7C1670u;
    static constexpr ::std::uintptr_t kRva_EIKNJCGBAIK = 0xC7C18B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOCEIACFACA_TypeDefinitionIndex = 66460u;
#pragma pack(push, 1)
class LOCEIACFACA : public ::Il2CppObject {
public:
    ::MODHHPELPLO* MABDGPAHJCF; // 0x10
    ::EPELDOEFJEO* KDOBDEMBJCE; // 0x18
    ::MGIJEJMFIKN* NGKPKBEGEGG; // 0x20
    ::BFJBILIBADO* JOHBJDFMNGA; // 0x28
    ::MMJNOJDBGFL* EFKNMBPNGEA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BFJBILIBADO*, ::MODHHPELPLO*, ::MGIJEJMFIKN*, ::EPELDOEFJEO*, ::MMJNOJDBGFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BFJBILIBADO* a1, ::MODHHPELPLO* a2, ::MGIJEJMFIKN* a3, ::EPELDOEFJEO* a4, ::MMJNOJDBGFL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCEIACFACA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFJBILIBADO*, ::MODHHPELPLO*, ::MGIJEJMFIKN*, ::EPELDOEFJEO*, ::MMJNOJDBGFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCEIACFACA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LPDKNJKMCFO = ::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPDKNJKMCFO { static constexpr ::std::uintptr_t rva = 0xC7C14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDKNJKMCFO"; using Fn = Fn_LPDKNJKMCFO; };
    ::RPG::Client::ExpeditionBattleMap* LPDKNJKMCFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCEIACFACA_LPDKNJKMCFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCEIACFACA_LPDKNJKMCFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNFMGPFAIDK = ::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNFMGPFAIDK { static constexpr ::std::uintptr_t rva = 0xC7C1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFMGPFAIDK"; using Fn = Fn_HNFMGPFAIDK; };
    ::RPG::Client::ExpeditionBattleRoute* HNFMGPFAIDK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCEIACFACA_HNFMGPFAIDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCEIACFACA_HNFMGPFAIDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIKNJCGBAIK = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIKNJCGBAIK { static constexpr ::std::uintptr_t rva = 0xC7C18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIKNJCGBAIK"; using Fn = Fn_EIKNJCGBAIK; };
    ::LBPCONKMBIK* EIKNJCGBAIK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCEIACFACA_EIKNJCGBAIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCEIACFACA_EIKNJCGBAIK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOCEIACFACA) == 0x38, "LOCEIACFACA size mismatch");
static_assert(offsetof(LOCEIACFACA, MABDGPAHJCF) == 0x10, "LOCEIACFACA.MABDGPAHJCF offset mismatch");
static_assert(offsetof(LOCEIACFACA, KDOBDEMBJCE) == 0x18, "LOCEIACFACA.KDOBDEMBJCE offset mismatch");
static_assert(offsetof(LOCEIACFACA, NGKPKBEGEGG) == 0x20, "LOCEIACFACA.NGKPKBEGEGG offset mismatch");
static_assert(offsetof(LOCEIACFACA, JOHBJDFMNGA) == 0x28, "LOCEIACFACA.JOHBJDFMNGA offset mismatch");
static_assert(offsetof(LOCEIACFACA, EFKNMBPNGEA) == 0x30, "LOCEIACFACA.EFKNMBPNGEA offset mismatch");
UNITYSDK_DIAG_POP
