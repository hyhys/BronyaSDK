#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAGDMNPAIAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCABD460)
#define NAGDMNPAIAM_NHHHMIHOJCG_OFFSET UNITYSDK_OFFSET(0xCABD470)
#define NAGDMNPAIAM_NJHLEMHBDCH_OFFSET UNITYSDK_OFFSET(0xCABDAD0)
#define NAGDMNPAIAM_CNBDFMHINLA_OFFSET UNITYSDK_OFFSET(0xCABE2B0)
#define NAGDMNPAIAM_OIACHHCPOEN_OFFSET UNITYSDK_OFFSET(0xCABE6B0)

namespace offsets {
struct NAGDMNPAIAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABD460u;
    static constexpr ::std::uintptr_t kRva_NHHHMIHOJCG = 0xCABD470u;
    static constexpr ::std::uintptr_t kRva_NJHLEMHBDCH = 0xCABDAD0u;
    static constexpr ::std::uintptr_t kRva_CNBDFMHINLA = 0xCABE2B0u;
    static constexpr ::std::uintptr_t kRva_OIACHHCPOEN = 0xCABE6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAGDMNPAIAM_TypeDefinitionIndex = 69597u;
#pragma pack(push, 1)
class NAGDMNPAIAM : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesFloatingController* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlanetFesFloatingController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlanetFesFloatingController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGDMNPAIAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesFloatingController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGDMNPAIAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHHHMIHOJCG = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*);
    struct Hook_NHHHMIHOJCG { static constexpr ::std::uintptr_t rva = 0xCABD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHHMIHOJCG"; using Fn = Fn_NHHHMIHOJCG; };
    ::IFEABBJBIGK* NHHHMIHOJCG(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::Client::PlanetFesFloatingController__CoinAmount a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGDMNPAIAM_NHHHMIHOJCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::PlanetFesFloatingController__CoinAmount, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGDMNPAIAM_NHHHMIHOJCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJHLEMHBDCH = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_NJHLEMHBDCH { static constexpr ::std::uintptr_t rva = 0xCABDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHLEMHBDCH"; using Fn = Fn_NJHLEMHBDCH; };
    ::IFEABBJBIGK* NJHLEMHBDCH(::UnityEngine::Transform* a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, ::System::String* a3, ::System::String* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGDMNPAIAM_NJHLEMHBDCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::PlanetFesFloatingController__ItemType, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGDMNPAIAM_NJHLEMHBDCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CNBDFMHINLA = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook_CNBDFMHINLA { static constexpr ::std::uintptr_t rva = 0xCABE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBDFMHINLA"; using Fn = Fn_CNBDFMHINLA; };
    ::IFEABBJBIGK* CNBDFMHINLA(::UnityEngine::Vector3 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGDMNPAIAM_CNBDFMHINLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGDMNPAIAM_CNBDFMHINLA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIACHHCPOEN = ::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_OIACHHCPOEN { static constexpr ::std::uintptr_t rva = 0xCABE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIACHHCPOEN"; using Fn = Fn_OIACHHCPOEN; };
    ::IFEABBJBIGK* OIACHHCPOEN(::UnityEngine::Transform* a1, ::System::String* a2, ::System::String* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGDMNPAIAM_OIACHHCPOEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGDMNPAIAM_OIACHHCPOEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAGDMNPAIAM) == 0x18, "NAGDMNPAIAM size mismatch");
static_assert(offsetof(NAGDMNPAIAM, CFKHNPGEAJA) == 0x10, "NAGDMNPAIAM.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
