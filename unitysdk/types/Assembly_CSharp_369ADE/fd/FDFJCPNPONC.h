#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDFJCPNPONC_CTOR_OFFSET UNITYSDK_OFFSET(0x17114490)
#define FDFJCPNPONC_JKEBBKCBHCG_OFFSET UNITYSDK_OFFSET(0x17114270)
#define FDFJCPNPONC_DMFMPAFPOMI_OFFSET UNITYSDK_OFFSET(0x171142F0)
#define FDFJCPNPONC_KPEJAACBNLI_OFFSET UNITYSDK_OFFSET(0x17114380)
#define FDFJCPNPONC_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x17114430)

namespace offsets {
struct FDFJCPNPONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75045u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAIGNINLNKF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17114490u;
    static constexpr ::std::uintptr_t kRva_JKEBBKCBHCG = 0x17114270u;
    static constexpr ::std::uintptr_t kRva_DMFMPAFPOMI = 0x171142F0u;
    static constexpr ::std::uintptr_t kRva_KPEJAACBNLI = 0x17114380u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x17114430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFJCPNPONC_TypeDefinitionIndex = 75045u;
#pragma pack(push, 1)
class FDFJCPNPONC : public ::Il2CppObject {
public:
    ::Il2CppList<::ODEAGANCAOO*>* DAIGNINLNKF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17114490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFJCPNPONC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFJCPNPONC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEBBKCBHCG = ::ODEAGANCAOO* (*)(void*, const ::MethodInfo*);
    struct Hook_JKEBBKCBHCG { static constexpr ::std::uintptr_t rva = 0x17114270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEBBKCBHCG"; using Fn = Fn_JKEBBKCBHCG; };
    ::ODEAGANCAOO* JKEBBKCBHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFJCPNPONC_JKEBBKCBHCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODEAGANCAOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFJCPNPONC_JKEBBKCBHCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMFMPAFPOMI = ::System::Boolean (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*);
    struct Hook_DMFMPAFPOMI { static constexpr ::std::uintptr_t rva = 0x171142F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMFMPAFPOMI"; using Fn = Fn_DMFMPAFPOMI; };
    ::System::Boolean DMFMPAFPOMI(::ODEAGANCAOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFJCPNPONC_DMFMPAFPOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFJCPNPONC_DMFMPAFPOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPEJAACBNLI = ::System::Void (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*);
    struct Hook_KPEJAACBNLI { static constexpr ::std::uintptr_t rva = 0x17114380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPEJAACBNLI"; using Fn = Fn_KPEJAACBNLI; };
    ::System::Void KPEJAACBNLI(::ODEAGANCAOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFJCPNPONC_KPEJAACBNLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFJCPNPONC_KPEJAACBNLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x17114430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFJCPNPONC_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFJCPNPONC_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFJCPNPONC) == 0x18, "FDFJCPNPONC size mismatch");
static_assert(offsetof(FDFJCPNPONC, DAIGNINLNKF) == 0x10, "FDFJCPNPONC.DAIGNINLNKF offset mismatch");
UNITYSDK_DIAG_POP
