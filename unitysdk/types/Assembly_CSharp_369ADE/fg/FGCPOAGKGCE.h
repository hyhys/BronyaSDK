#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGCPOAGKGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1719DEF0)
#define FGCPOAGKGCE_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x1719D990)
#define FGCPOAGKGCE_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0x1719DA40)
#define FGCPOAGKGCE_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0x1719DA90)
#define FGCPOAGKGCE_CAKOHLBDKGO_OFFSET UNITYSDK_OFFSET(0x1719DB90)
#define FGCPOAGKGCE_EBIHCCJFCPA_OFFSET UNITYSDK_OFFSET(0x1719DE30)

namespace offsets {
struct FGCPOAGKGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75668u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFACGOBBOBH = 0x10u;
    static constexpr ::std::size_t kField_BPEEKJFKHNI = 0x18u;
    static constexpr ::std::size_t kField_LKICMLJHCAK = 0x20u;
    static constexpr ::std::size_t kField_LKECMFKKOHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1719DEF0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x1719D990u;
    static constexpr ::std::uintptr_t kRva_HABFIFCKMKG = 0x1719DA40u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0x1719DA90u;
    static constexpr ::std::uintptr_t kRva_CAKOHLBDKGO = 0x1719DB90u;
    static constexpr ::std::uintptr_t kRva_EBIHCCJFCPA = 0x1719DE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGCPOAGKGCE_TypeDefinitionIndex = 75668u;
#pragma pack(push, 1)
class FGCPOAGKGCE : public ::Il2CppObject {
public:
    ::RPG::Client::PrefabLoadMeta* BFACGOBBOBH; // 0x10
    ::UnityEngine::GameObject* BPEEKJFKHNI; // 0x18
    ::Il2CppList<::RPG::Client::SkillCounterItem*>* LKICMLJHCAK; // 0x20
    ::UnityEngine::Transform* LKECMFKKOHA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1719DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x1719D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABFIFCKMKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABFIFCKMKG { static constexpr ::std::uintptr_t rva = 0x1719DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABFIFCKMKG"; using Fn = Fn_HABFIFCKMKG; };
    ::System::Void HABFIFCKMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_HABFIFCKMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_HABFIFCKMKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0x1719DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAKOHLBDKGO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CAKOHLBDKGO { static constexpr ::std::uintptr_t rva = 0x1719DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKOHLBDKGO"; using Fn = Fn_CAKOHLBDKGO; };
    ::System::Void CAKOHLBDKGO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_CAKOHLBDKGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_CAKOHLBDKGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBIHCCJFCPA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBIHCCJFCPA { static constexpr ::std::uintptr_t rva = 0x1719DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIHCCJFCPA"; using Fn = Fn_EBIHCCJFCPA; };
    ::System::Void EBIHCCJFCPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCPOAGKGCE_EBIHCCJFCPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCPOAGKGCE_EBIHCCJFCPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGCPOAGKGCE) == 0x30, "FGCPOAGKGCE size mismatch");
static_assert(offsetof(FGCPOAGKGCE, BFACGOBBOBH) == 0x10, "FGCPOAGKGCE.BFACGOBBOBH offset mismatch");
static_assert(offsetof(FGCPOAGKGCE, BPEEKJFKHNI) == 0x18, "FGCPOAGKGCE.BPEEKJFKHNI offset mismatch");
static_assert(offsetof(FGCPOAGKGCE, LKICMLJHCAK) == 0x20, "FGCPOAGKGCE.LKICMLJHCAK offset mismatch");
static_assert(offsetof(FGCPOAGKGCE, LKECMFKKOHA) == 0x28, "FGCPOAGKGCE.LKECMFKKOHA offset mismatch");
UNITYSDK_DIAG_POP
