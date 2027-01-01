#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"

#define BDLMDFEOJNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E886AE0)
#define BDLMDFEOJNI_FLJNCJHKBDP_OFFSET UNITYSDK_OFFSET(0x1E8865B0)
#define BDLMDFEOJNI_JCDOIHAFJBB_OFFSET UNITYSDK_OFFSET(0x1E886660)
#define BDLMDFEOJNI_CLNDABJACBD_OFFSET UNITYSDK_OFFSET(0x1E8866C0)
#define BDLMDFEOJNI_IBPFPNKJMMP_OFFSET UNITYSDK_OFFSET(0x1E886820)
#define BDLMDFEOJNI_FHPAMJCKENP_OFFSET UNITYSDK_OFFSET(0x1E886980)
#define BDLMDFEOJNI_HNIOMOEHLLF_OFFSET UNITYSDK_OFFSET(0x1E8869D0)
#define BDLMDFEOJNI_NAKLJNNBJCF_OFFSET UNITYSDK_OFFSET(0x1E886A80)

namespace offsets {
struct BDLMDFEOJNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44236u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E886AE0u;
    static constexpr ::std::uintptr_t kRva_FLJNCJHKBDP = 0x1E8865B0u;
    static constexpr ::std::uintptr_t kRva_JCDOIHAFJBB = 0x1E886660u;
    static constexpr ::std::uintptr_t kRva_CLNDABJACBD = 0x1E8866C0u;
    static constexpr ::std::uintptr_t kRva_IBPFPNKJMMP = 0x1E886820u;
    static constexpr ::std::uintptr_t kRva_FHPAMJCKENP = 0x1E886980u;
    static constexpr ::std::uintptr_t kRva_HNIOMOEHLLF = 0x1E8869D0u;
    static constexpr ::std::uintptr_t kRva_NAKLJNNBJCF = 0x1E886A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDLMDFEOJNI_TypeDefinitionIndex = 44236u;
#pragma pack(push, 1)
class BDLMDFEOJNI : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E886AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJNCJHKBDP = ::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_FLJNCJHKBDP { static constexpr ::std::uintptr_t rva = 0x1E8865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJNCJHKBDP"; using Fn = Fn_FLJNCJHKBDP; };
    ::HGJLBGPLHIA* FLJNCJHKBDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_FLJNCJHKBDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_FLJNCJHKBDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCDOIHAFJBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCDOIHAFJBB { static constexpr ::std::uintptr_t rva = 0x1E886660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDOIHAFJBB"; using Fn = Fn_JCDOIHAFJBB; };
    ::System::Boolean JCDOIHAFJBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_JCDOIHAFJBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_JCDOIHAFJBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLNDABJACBD = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*);
    struct Hook_CLNDABJACBD { static constexpr ::std::uintptr_t rva = 0x1E8866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNDABJACBD"; using Fn = Fn_CLNDABJACBD; };
    ::System::Void CLNDABJACBD(::RPG::Client::LittleGame::MovieGameLevelConfig* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::MovieBossConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_CLNDABJACBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_CLNDABJACBD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IBPFPNKJMMP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*);
    struct Hook_IBPFPNKJMMP { static constexpr ::std::uintptr_t rva = 0x1E886820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPFPNKJMMP"; using Fn = Fn_IBPFPNKJMMP; };
    ::System::Void IBPFPNKJMMP(::RPG::Client::LittleGame::MovieGameLevelConfig* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::MovieBossConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_IBPFPNKJMMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_IBPFPNKJMMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FHPAMJCKENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAMJCKENP { static constexpr ::std::uintptr_t rva = 0x1E886980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAMJCKENP"; using Fn = Fn_FHPAMJCKENP; };
    ::System::Void FHPAMJCKENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_FHPAMJCKENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_FHPAMJCKENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIOMOEHLLF = ::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_HNIOMOEHLLF { static constexpr ::std::uintptr_t rva = 0x1E8869D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIOMOEHLLF"; using Fn = Fn_HNIOMOEHLLF; };
    ::HGJLBGPLHIA* HNIOMOEHLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_HNIOMOEHLLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_HNIOMOEHLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKLJNNBJCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAKLJNNBJCF { static constexpr ::std::uintptr_t rva = 0x1E886A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKLJNNBJCF"; using Fn = Fn_NAKLJNNBJCF; };
    ::System::Boolean NAKLJNNBJCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLMDFEOJNI_NAKLJNNBJCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLMDFEOJNI_NAKLJNNBJCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDLMDFEOJNI) == 0x98, "BDLMDFEOJNI size mismatch");
UNITYSDK_DIAG_POP
