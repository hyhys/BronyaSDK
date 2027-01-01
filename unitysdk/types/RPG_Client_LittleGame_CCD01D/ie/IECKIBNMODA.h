#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IECKIBNMODA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3FF40)
#define IECKIBNMODA_NDAJLMGINBJ_OFFSET UNITYSDK_OFFSET(0x1EB3FB00)
#define IECKIBNMODA_HNIOMOEHLLF_OFFSET UNITYSDK_OFFSET(0x1EB3FBE0)
#define IECKIBNMODA_NAKLJNNBJCF_OFFSET UNITYSDK_OFFSET(0x1EB3FC40)
#define IECKIBNMODA_MLFGJPLMMOB_OFFSET UNITYSDK_OFFSET(0x1EB3FC60)
#define IECKIBNMODA_IBPFPNKJMMP_OFFSET UNITYSDK_OFFSET(0x1EB3FDF0)
#define IECKIBNMODA_FHPAMJCKENP_OFFSET UNITYSDK_OFFSET(0x1EB3FEE0)

namespace offsets {
struct IECKIBNMODA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3FF40u;
    static constexpr ::std::uintptr_t kRva_NDAJLMGINBJ = 0x1EB3FB00u;
    static constexpr ::std::uintptr_t kRva_HNIOMOEHLLF = 0x1EB3FBE0u;
    static constexpr ::std::uintptr_t kRva_NAKLJNNBJCF = 0x1EB3FC40u;
    static constexpr ::std::uintptr_t kRva_MLFGJPLMMOB = 0x1EB3FC60u;
    static constexpr ::std::uintptr_t kRva_IBPFPNKJMMP = 0x1EB3FDF0u;
    static constexpr ::std::uintptr_t kRva_FHPAMJCKENP = 0x1EB3FEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IECKIBNMODA_TypeDefinitionIndex = 44234u;
#pragma pack(push, 1)
class IECKIBNMODA : public ::Il2CppObject {
public:
    using u_u_c = ::IECKIBNMODA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDAJLMGINBJ = ::BDLMDFEOJNI* (*)(void*, const ::MethodInfo*);
    struct Hook_NDAJLMGINBJ { static constexpr ::std::uintptr_t rva = 0x1EB3FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAJLMGINBJ"; using Fn = Fn_NDAJLMGINBJ; };
    ::BDLMDFEOJNI* NDAJLMGINBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_NDAJLMGINBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDLMDFEOJNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_NDAJLMGINBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIOMOEHLLF = ::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_HNIOMOEHLLF { static constexpr ::std::uintptr_t rva = 0x1EB3FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIOMOEHLLF"; using Fn = Fn_HNIOMOEHLLF; };
    ::HGJLBGPLHIA* HNIOMOEHLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_HNIOMOEHLLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGJLBGPLHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_HNIOMOEHLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKLJNNBJCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAKLJNNBJCF { static constexpr ::std::uintptr_t rva = 0x1EB3FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKLJNNBJCF"; using Fn = Fn_NAKLJNNBJCF; };
    ::System::Boolean NAKLJNNBJCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_NAKLJNNBJCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_NAKLJNNBJCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLFGJPLMMOB = ::BDLMDFEOJNI* (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*);
    struct Hook_MLFGJPLMMOB { static constexpr ::std::uintptr_t rva = 0x1EB3FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLFGJPLMMOB"; using Fn = Fn_MLFGJPLMMOB; };
    ::BDLMDFEOJNI* MLFGJPLMMOB(::RPG::Client::LittleGame::MovieGameLevelConfig* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::MovieBossConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_MLFGJPLMMOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDLMDFEOJNI* (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_MLFGJPLMMOB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IBPFPNKJMMP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*);
    struct Hook_IBPFPNKJMMP { static constexpr ::std::uintptr_t rva = 0x1EB3FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPFPNKJMMP"; using Fn = Fn_IBPFPNKJMMP; };
    ::System::Void IBPFPNKJMMP(::RPG::Client::LittleGame::MovieGameLevelConfig* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::LittleGame::MovieBossConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_IBPFPNKJMMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameLevelConfig*, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::MovieBossConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_IBPFPNKJMMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FHPAMJCKENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAMJCKENP { static constexpr ::std::uintptr_t rva = 0x1EB3FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAMJCKENP"; using Fn = Fn_FHPAMJCKENP; };
    ::System::Void FHPAMJCKENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IECKIBNMODA_FHPAMJCKENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IECKIBNMODA_FHPAMJCKENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
