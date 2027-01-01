#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FALOGMPHKKH_CTOR_OFFSET UNITYSDK_OFFSET(0x17072E40)
#define FALOGMPHKKH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x17072080)
#define FALOGMPHKKH_OCHBNMKOEMI_OFFSET UNITYSDK_OFFSET(0x17072400)
#define FALOGMPHKKH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x170729A0)
#define FALOGMPHKKH_JMIPJKBDGMJ_OFFSET UNITYSDK_OFFSET(0x17072A70)

namespace offsets {
struct FALOGMPHKKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68067u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGFDBFCHODC = 0x10u;
    static constexpr ::std::size_t kField_NJDOCHMAFIB = 0x18u;
    static constexpr ::std::size_t kField_GOCMAHJOLLG = 0x20u;
    static constexpr ::std::size_t kField_DGHDBGKGJFE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17072E40u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x17072080u;
    static constexpr ::std::uintptr_t kRva_OCHBNMKOEMI = 0x17072400u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x170729A0u;
    static constexpr ::std::uintptr_t kRva_JMIPJKBDGMJ = 0x17072A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FALOGMPHKKH_TypeDefinitionIndex = 68067u;
#pragma pack(push, 1)
class FALOGMPHKKH : public ::Il2CppObject {
public:
    using u_u_c = ::FALOGMPHKKH__u_u_c;
    ::Il2CppObject* PGFDBFCHODC; // 0x10
    ::Il2CppList<::RPG::Client::GridFightProjection*>* NJDOCHMAFIB; // 0x18
    ::Il2CppList<::RPG::Client::GridFightRole*>* GOCMAHJOLLG; // 0x20
    ::System::Boolean DGHDBGKGJFE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17072E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x17072080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCHBNMKOEMI = ::Il2CppList<::RPG::Client::GridFightShopBuyEvent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OCHBNMKOEMI { static constexpr ::std::uintptr_t rva = 0x17072400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHBNMKOEMI"; using Fn = Fn_OCHBNMKOEMI; };
    ::Il2CppList<::RPG::Client::GridFightShopBuyEvent*>* OCHBNMKOEMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_OCHBNMKOEMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightShopBuyEvent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_OCHBNMKOEMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x170729A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMIPJKBDGMJ = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMIPJKBDGMJ { static constexpr ::std::uintptr_t rva = 0x17072A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIPJKBDGMJ"; using Fn = Fn_JMIPJKBDGMJ; };
    ::System::Int32 JMIPJKBDGMJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FALOGMPHKKH_JMIPJKBDGMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FALOGMPHKKH_JMIPJKBDGMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FALOGMPHKKH) == 0x30, "FALOGMPHKKH size mismatch");
static_assert(offsetof(FALOGMPHKKH, PGFDBFCHODC) == 0x10, "FALOGMPHKKH.PGFDBFCHODC offset mismatch");
static_assert(offsetof(FALOGMPHKKH, NJDOCHMAFIB) == 0x18, "FALOGMPHKKH.NJDOCHMAFIB offset mismatch");
static_assert(offsetof(FALOGMPHKKH, GOCMAHJOLLG) == 0x20, "FALOGMPHKKH.GOCMAHJOLLG offset mismatch");
static_assert(offsetof(FALOGMPHKKH, DGHDBGKGJFE) == 0x28, "FALOGMPHKKH.DGHDBGKGJFE offset mismatch");
UNITYSDK_DIAG_POP
