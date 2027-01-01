#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BLPHOHILHPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF2490)
#define BLPHOHILHPC_CLJHCNNFKII_OFFSET UNITYSDK_OFFSET(0xCAF24E0)
#define BLPHOHILHPC_AMFEECFMKLF_OFFSET UNITYSDK_OFFSET(0xCAF2600)
#define BLPHOHILHPC_PPINKBFAIOP_OFFSET UNITYSDK_OFFSET(0xCAF2D40)
#define BLPHOHILHPC_OILMINODJFM_OFFSET UNITYSDK_OFFSET(0xCAF3060)
#define BLPHOHILHPC_EEJNBODKNPL_OFFSET UNITYSDK_OFFSET(0xCAF3A40)
#define BLPHOHILHPC_EPBICICIEJF_OFFSET UNITYSDK_OFFSET(0xCAF3950)
#define BLPHOHILHPC_JLEPPNDHNIA_OFFSET UNITYSDK_OFFSET(0xCAF36C0)
#define BLPHOHILHPC_MHNCIMNFDAF_OFFSET UNITYSDK_OFFSET(0xCAF38D0)
#define BLPHOHILHPC_ANBJANGIKPB_OFFSET UNITYSDK_OFFSET(0xCAF3EC0)
#define BLPHOHILHPC_SPLITINTOCLUSTERS_B_14_0_OFFSET UNITYSDK_OFFSET(0xCAF3F60)

namespace offsets {
struct BLPHOHILHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82218u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBPJCDGBFLL = 0x10u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x18u;
    static constexpr ::std::size_t kField_PPIAEABFDKI = 0x20u;
    static constexpr ::std::size_t kField_LDOGDJEJDKJ = 0x28u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x2Cu;
    static constexpr ::std::size_t kField_PGLOIBDGOGM = 0x30u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x34u;
    static constexpr ::std::size_t kField_HAPNJFHPJAD = 0x3Cu;
    static constexpr ::std::size_t kField_GFJLIOLPIGG = 0x40u;
    static constexpr ::std::size_t kField_JDPJLNPENLF = 0x44u;
    static constexpr ::std::size_t kField_EJJIBOLBJMD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF2490u;
    static constexpr ::std::uintptr_t kRva_CLJHCNNFKII = 0xCAF24E0u;
    static constexpr ::std::uintptr_t kRva_AMFEECFMKLF = 0xCAF2600u;
    static constexpr ::std::uintptr_t kRva_PPINKBFAIOP = 0xCAF2D40u;
    static constexpr ::std::uintptr_t kRva_OILMINODJFM = 0xCAF3060u;
    static constexpr ::std::uintptr_t kRva_EEJNBODKNPL = 0xCAF3A40u;
    static constexpr ::std::uintptr_t kRva_EPBICICIEJF = 0xCAF3950u;
    static constexpr ::std::uintptr_t kRva_JLEPPNDHNIA = 0xCAF36C0u;
    static constexpr ::std::uintptr_t kRva_MHNCIMNFDAF = 0xCAF38D0u;
    static constexpr ::std::uintptr_t kRva_ANBJANGIKPB = 0xCAF3EC0u;
    static constexpr ::std::uintptr_t kRva_m_SplitIntoClusters_b_u_14_0 = 0xCAF3F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPHOHILHPC_TypeDefinitionIndex = 82218u;
#pragma pack(push, 1)
class BLPHOHILHPC : public ::Il2CppObject {
public:
    using u_u_c = ::BLPHOHILHPC__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::BLPHOHILHPC__u_u_c_u_DisplayClass16_0;
    ::UnityEngine::GameObject* DBPJCDGBFLL; // 0x10
    ::System::Random* OLEEIPHBJKB; // 0x18
    ::Il2CppList<::GDBCOMIAEDD*>* PPIAEABFDKI; // 0x20
    ::System::Int32 LDOGDJEJDKJ; // 0x28
    ::System::Single IDKONBFPBLH; // 0x2C
    ::System::Single PGLOIBDGOGM; // 0x30
    ::UnityEngine::Vector2 BHCMCMADHBF; // 0x34
    ::System::Int32 HAPNJFHPJAD; // 0x3C
    ::System::Single GFJLIOLPIGG; // 0x40
    ::System::Single JDPJLNPENLF; // 0x44
    ::System::Int32 EJJIBOLBJMD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLJHCNNFKII = ::Il2CppList<::GDBCOMIAEDD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CLJHCNNFKII { static constexpr ::std::uintptr_t rva = 0xCAF24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJHCNNFKII"; using Fn = Fn_CLJHCNNFKII; };
    ::Il2CppList<::GDBCOMIAEDD*>* CLJHCNNFKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_CLJHCNNFKII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GDBCOMIAEDD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_CLJHCNNFKII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMFEECFMKLF = ::Il2CppList<::GDBCOMIAEDD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AMFEECFMKLF { static constexpr ::std::uintptr_t rva = 0xCAF2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFEECFMKLF"; using Fn = Fn_AMFEECFMKLF; };
    ::Il2CppList<::GDBCOMIAEDD*>* AMFEECFMKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_AMFEECFMKLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GDBCOMIAEDD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_AMFEECFMKLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPINKBFAIOP = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PPINKBFAIOP { static constexpr ::std::uintptr_t rva = 0xCAF2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPINKBFAIOP"; using Fn = Fn_PPINKBFAIOP; };
    ::Il2CppList<::System::Int32>* PPINKBFAIOP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_PPINKBFAIOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_PPINKBFAIOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OILMINODJFM = ::Il2CppList<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OILMINODJFM { static constexpr ::std::uintptr_t rva = 0xCAF3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OILMINODJFM"; using Fn = Fn_OILMINODJFM; };
    ::Il2CppList<::System::Single>* OILMINODJFM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_OILMINODJFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_OILMINODJFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEJNBODKNPL = ::System::Boolean (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_EEJNBODKNPL { static constexpr ::std::uintptr_t rva = 0xCAF3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJNBODKNPL"; using Fn = Fn_EEJNBODKNPL; };
    ::System::Boolean EEJNBODKNPL(::Il2CppList<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_EEJNBODKNPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_EEJNBODKNPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBICICIEJF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPBICICIEJF { static constexpr ::std::uintptr_t rva = 0xCAF3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBICICIEJF"; using Fn = Fn_EPBICICIEJF; };
    ::System::Single EPBICICIEJF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_EPBICICIEJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_EPBICICIEJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLEPPNDHNIA = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLEPPNDHNIA { static constexpr ::std::uintptr_t rva = 0xCAF36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEPPNDHNIA"; using Fn = Fn_JLEPPNDHNIA; };
    ::System::Single JLEPPNDHNIA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_JLEPPNDHNIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_JLEPPNDHNIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHNCIMNFDAF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MHNCIMNFDAF { static constexpr ::std::uintptr_t rva = 0xCAF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNCIMNFDAF"; using Fn = Fn_MHNCIMNFDAF; };
    ::System::Single MHNCIMNFDAF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_MHNCIMNFDAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_MHNCIMNFDAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANBJANGIKPB = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ANBJANGIKPB { static constexpr ::std::uintptr_t rva = 0xCAF3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANBJANGIKPB"; using Fn = Fn_ANBJANGIKPB; };
    ::System::Single ANBJANGIKPB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_ANBJANGIKPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_ANBJANGIKPB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SplitIntoClusters_b_u_14_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SplitIntoClusters_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xCAF3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SplitIntoClusters>b__14_0"; using Fn = Fn_m_SplitIntoClusters_b_u_14_0; };
    ::System::Int32 m_SplitIntoClusters_b_u_14_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_SPLITINTOCLUSTERS_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_SPLITINTOCLUSTERS_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPHOHILHPC) == 0x50, "BLPHOHILHPC size mismatch");
static_assert(offsetof(BLPHOHILHPC, DBPJCDGBFLL) == 0x10, "BLPHOHILHPC.DBPJCDGBFLL offset mismatch");
static_assert(offsetof(BLPHOHILHPC, OLEEIPHBJKB) == 0x18, "BLPHOHILHPC.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(BLPHOHILHPC, PPIAEABFDKI) == 0x20, "BLPHOHILHPC.PPIAEABFDKI offset mismatch");
static_assert(offsetof(BLPHOHILHPC, LDOGDJEJDKJ) == 0x28, "BLPHOHILHPC.LDOGDJEJDKJ offset mismatch");
static_assert(offsetof(BLPHOHILHPC, IDKONBFPBLH) == 0x2C, "BLPHOHILHPC.IDKONBFPBLH offset mismatch");
static_assert(offsetof(BLPHOHILHPC, PGLOIBDGOGM) == 0x30, "BLPHOHILHPC.PGLOIBDGOGM offset mismatch");
static_assert(offsetof(BLPHOHILHPC, BHCMCMADHBF) == 0x34, "BLPHOHILHPC.BHCMCMADHBF offset mismatch");
static_assert(offsetof(BLPHOHILHPC, HAPNJFHPJAD) == 0x3C, "BLPHOHILHPC.HAPNJFHPJAD offset mismatch");
static_assert(offsetof(BLPHOHILHPC, GFJLIOLPIGG) == 0x40, "BLPHOHILHPC.GFJLIOLPIGG offset mismatch");
static_assert(offsetof(BLPHOHILHPC, JDPJLNPENLF) == 0x44, "BLPHOHILHPC.JDPJLNPENLF offset mismatch");
static_assert(offsetof(BLPHOHILHPC, EJJIBOLBJMD) == 0x48, "BLPHOHILHPC.EJJIBOLBJMD offset mismatch");
UNITYSDK_DIAG_POP
