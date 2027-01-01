#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KGPMLJCDNJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC37F8E0)
#define KGPMLJCDNJK_KODCOBBCHDA_OFFSET UNITYSDK_OFFSET(0xC37FA20)
#define KGPMLJCDNJK_LEDCJJIAFLK_OFFSET UNITYSDK_OFFSET(0xC37FA60)
#define KGPMLJCDNJK_FEFALJEHHDA_OFFSET UNITYSDK_OFFSET(0xC37FAD0)
#define KGPMLJCDNJK_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xC37F930)
#define KGPMLJCDNJK_GGCNGNKKJBM_OFFSET UNITYSDK_OFFSET(0xC37FB40)
#define KGPMLJCDNJK_GGBNKCPIFLG_OFFSET UNITYSDK_OFFSET(0xC37FD90)
#define KGPMLJCDNJK_AFGCGEAFJJF_OFFSET UNITYSDK_OFFSET(0xC37FE80)
#define KGPMLJCDNJK_GIHCEJAAPGJ_OFFSET UNITYSDK_OFFSET(0xC37FF40)
#define KGPMLJCDNJK_FFLEHDGHCJI_OFFSET UNITYSDK_OFFSET(0xC37FFA0)
#define KGPMLJCDNJK_ODAPBIPLOFA_OFFSET UNITYSDK_OFFSET(0xC37FD50)
#define KGPMLJCDNJK_DAACGBFHMLH_OFFSET UNITYSDK_OFFSET(0xC37FFE0)

namespace offsets {
struct KGPMLJCDNJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83721u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBBGIOPKKL = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_AGFPFCABGKO = 0x20u;
    static constexpr ::std::size_t kField_MFEPBGGJDIM = 0x30u;
    static constexpr ::std::size_t kField_OEBAHDHIPAI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37F8E0u;
    static constexpr ::std::uintptr_t kRva_KODCOBBCHDA = 0xC37FA20u;
    static constexpr ::std::uintptr_t kRva_LEDCJJIAFLK = 0xC37FA60u;
    static constexpr ::std::uintptr_t kRva_FEFALJEHHDA = 0xC37FAD0u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xC37F930u;
    static constexpr ::std::uintptr_t kRva_GGCNGNKKJBM = 0xC37FB40u;
    static constexpr ::std::uintptr_t kRva_GGBNKCPIFLG = 0xC37FD90u;
    static constexpr ::std::uintptr_t kRva_AFGCGEAFJJF = 0xC37FE80u;
    static constexpr ::std::uintptr_t kRva_GIHCEJAAPGJ = 0xC37FF40u;
    static constexpr ::std::uintptr_t kRva_FFLEHDGHCJI = 0xC37FFA0u;
    static constexpr ::std::uintptr_t kRva_ODAPBIPLOFA = 0xC37FD50u;
    static constexpr ::std::uintptr_t kRva_DAACGBFHMLH = 0xC37FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGPMLJCDNJK_TypeDefinitionIndex = 83721u;
#pragma pack(push, 1)
class KGPMLJCDNJK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::KGPMLJCDNJK__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::DFGLKHAAGJB*>* CKBBGIOPKKL; // 0x10
    ::LGGELBFHJIM* LBNAGLIGKIO; // 0x18
    ::RPG::Client::TextID AGFPFCABGKO; // 0x20
    ::System::UInt32 MFEPBGGJDIM; // 0x30
    ::System::Boolean OEBAHDHIPAI; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KODCOBBCHDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KODCOBBCHDA { static constexpr ::std::uintptr_t rva = 0xC37FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODCOBBCHDA"; using Fn = Fn_KODCOBBCHDA; };
    ::System::Void KODCOBBCHDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_KODCOBBCHDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_KODCOBBCHDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDCJJIAFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEDCJJIAFLK { static constexpr ::std::uintptr_t rva = 0xC37FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDCJJIAFLK"; using Fn = Fn_LEDCJJIAFLK; };
    ::System::Void LEDCJJIAFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_LEDCJJIAFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_LEDCJJIAFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEFALJEHHDA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FEFALJEHHDA { static constexpr ::std::uintptr_t rva = 0xC37FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFALJEHHDA"; using Fn = Fn_FEFALJEHHDA; };
    ::System::Void FEFALJEHHDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_FEFALJEHHDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_FEFALJEHHDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xC37F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGCNGNKKJBM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGCNGNKKJBM { static constexpr ::std::uintptr_t rva = 0xC37FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCNGNKKJBM"; using Fn = Fn_GGCNGNKKJBM; };
    ::System::Void GGCNGNKKJBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_GGCNGNKKJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_GGCNGNKKJBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGBNKCPIFLG = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GGBNKCPIFLG { static constexpr ::std::uintptr_t rva = 0xC37FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBNKCPIFLG"; using Fn = Fn_GGBNKCPIFLG; };
    ::System::Boolean GGBNKCPIFLG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_GGBNKCPIFLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_GGBNKCPIFLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFGCGEAFJJF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFGCGEAFJJF { static constexpr ::std::uintptr_t rva = 0xC37FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGCGEAFJJF"; using Fn = Fn_AFGCGEAFJJF; };
    ::System::Void AFGCGEAFJJF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_AFGCGEAFJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_AFGCGEAFJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIHCEJAAPGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIHCEJAAPGJ { static constexpr ::std::uintptr_t rva = 0xC37FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIHCEJAAPGJ"; using Fn = Fn_GIHCEJAAPGJ; };
    ::System::Boolean GIHCEJAAPGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_GIHCEJAAPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_GIHCEJAAPGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFLEHDGHCJI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFLEHDGHCJI { static constexpr ::std::uintptr_t rva = 0xC37FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLEHDGHCJI"; using Fn = Fn_FFLEHDGHCJI; };
    ::System::Boolean FFLEHDGHCJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_FFLEHDGHCJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_FFLEHDGHCJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODAPBIPLOFA = ::Il2CppList<::DFGLKHAAGJB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ODAPBIPLOFA { static constexpr ::std::uintptr_t rva = 0xC37FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODAPBIPLOFA"; using Fn = Fn_ODAPBIPLOFA; };
    ::Il2CppList<::DFGLKHAAGJB*>* ODAPBIPLOFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_ODAPBIPLOFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DFGLKHAAGJB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_ODAPBIPLOFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAACGBFHMLH = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_DAACGBFHMLH { static constexpr ::std::uintptr_t rva = 0xC37FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAACGBFHMLH"; using Fn = Fn_DAACGBFHMLH; };
    ::RPG::Client::TextID DAACGBFHMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_DAACGBFHMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_DAACGBFHMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGPMLJCDNJK) == 0x38, "KGPMLJCDNJK size mismatch");
static_assert(offsetof(KGPMLJCDNJK, CKBBGIOPKKL) == 0x10, "KGPMLJCDNJK.CKBBGIOPKKL offset mismatch");
static_assert(offsetof(KGPMLJCDNJK, LBNAGLIGKIO) == 0x18, "KGPMLJCDNJK.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(KGPMLJCDNJK, AGFPFCABGKO) == 0x20, "KGPMLJCDNJK.AGFPFCABGKO offset mismatch");
static_assert(offsetof(KGPMLJCDNJK, MFEPBGGJDIM) == 0x30, "KGPMLJCDNJK.MFEPBGGJDIM offset mismatch");
static_assert(offsetof(KGPMLJCDNJK, OEBAHDHIPAI) == 0x34, "KGPMLJCDNJK.OEBAHDHIPAI offset mismatch");
UNITYSDK_DIAG_POP
