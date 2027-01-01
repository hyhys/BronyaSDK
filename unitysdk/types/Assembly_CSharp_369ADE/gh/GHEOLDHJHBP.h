#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHEOLDHJHBP_CTOR_OFFSET UNITYSDK_OFFSET(0x174A73E0)
#define GHEOLDHJHBP_DPKKLEHOONI_OFFSET UNITYSDK_OFFSET(0x174A63B0)
#define GHEOLDHJHBP_PAOKDMAJJFN_OFFSET UNITYSDK_OFFSET(0x174A64E0)
#define GHEOLDHJHBP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x174A65B0)
#define GHEOLDHJHBP_CDFAOPBNNFH_OFFSET UNITYSDK_OFFSET(0x174A6710)
#define GHEOLDHJHBP_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x174A6790)
#define GHEOLDHJHBP_DIEPEJEEHEB_OFFSET UNITYSDK_OFFSET(0x174A6890)
#define GHEOLDHJHBP_NJOPLBGPLKB_OFFSET UNITYSDK_OFFSET(0x174A6C80)
#define GHEOLDHJHBP_CIPFKAFPAHK_OFFSET UNITYSDK_OFFSET(0x174A6DF0)
#define GHEOLDHJHBP_JPDAIMOFOIC_OFFSET UNITYSDK_OFFSET(0x174A6FD0)
#define GHEOLDHJHBP_NHKJGOKKDEH_OFFSET UNITYSDK_OFFSET(0x174A6EA0)
#define GHEOLDHJHBP_IKCFALCAHIK_OFFSET UNITYSDK_OFFSET(0x174A71D0)
#define GHEOLDHJHBP_EDHLKCEAPEF_OFFSET UNITYSDK_OFFSET(0x174A6610)
#define GHEOLDHJHBP_JMPLHIIIHMK_OFFSET UNITYSDK_OFFSET(0x174A6910)
#define GHEOLDHJHBP_CNCLCDIHGJC_OFFSET UNITYSDK_OFFSET(0x174A7310)
#define GHEOLDHJHBP_GDDIJOBOABM_OFFSET UNITYSDK_OFFSET(0x174A70A0)

namespace offsets {
struct GHEOLDHJHBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82699u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBGJGEPKGE = 0x10u;
    static constexpr ::std::size_t kField_KLHAIDJBKHP = 0x18u;
    static constexpr ::std::size_t kField_EGGHNMBJBGL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A73E0u;
    static constexpr ::std::uintptr_t kRva_DPKKLEHOONI = 0x174A63B0u;
    static constexpr ::std::uintptr_t kRva_PAOKDMAJJFN = 0x174A64E0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x174A65B0u;
    static constexpr ::std::uintptr_t kRva_CDFAOPBNNFH = 0x174A6710u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x174A6790u;
    static constexpr ::std::uintptr_t kRva_DIEPEJEEHEB = 0x174A6890u;
    static constexpr ::std::uintptr_t kRva_NJOPLBGPLKB = 0x174A6C80u;
    static constexpr ::std::uintptr_t kRva_CIPFKAFPAHK = 0x174A6DF0u;
    static constexpr ::std::uintptr_t kRva_JPDAIMOFOIC = 0x174A6FD0u;
    static constexpr ::std::uintptr_t kRva_NHKJGOKKDEH = 0x174A6EA0u;
    static constexpr ::std::uintptr_t kRva_IKCFALCAHIK = 0x174A71D0u;
    static constexpr ::std::uintptr_t kRva_EDHLKCEAPEF = 0x174A6610u;
    static constexpr ::std::uintptr_t kRva_JMPLHIIIHMK = 0x174A6910u;
    static constexpr ::std::uintptr_t kRva_CNCLCDIHGJC = 0x174A7310u;
    static constexpr ::std::uintptr_t kRva_GDDIJOBOABM = 0x174A70A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHEOLDHJHBP_TypeDefinitionIndex = 82699u;
#pragma pack(push, 1)
class GHEOLDHJHBP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* NFBGJGEPKGE; // 0x10
    ::Il2CppList<::System::String*>* KLHAIDJBKHP; // 0x18
    ::std::uint8_t EGGHNMBJBGL[0x2]; // 0x20 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPKKLEHOONI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DPKKLEHOONI { static constexpr ::std::uintptr_t rva = 0x174A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKKLEHOONI"; using Fn = Fn_DPKKLEHOONI; };
    ::System::Void DPKKLEHOONI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_DPKKLEHOONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_DPKKLEHOONI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAOKDMAJJFN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAOKDMAJJFN { static constexpr ::std::uintptr_t rva = 0x174A64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOKDMAJJFN"; using Fn = Fn_PAOKDMAJJFN; };
    ::System::Void PAOKDMAJJFN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_PAOKDMAJJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_PAOKDMAJJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x174A65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDFAOPBNNFH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CDFAOPBNNFH { static constexpr ::std::uintptr_t rva = 0x174A6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFAOPBNNFH"; using Fn = Fn_CDFAOPBNNFH; };
    ::System::Void CDFAOPBNNFH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_CDFAOPBNNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_CDFAOPBNNFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x174A6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_HFKFNFKIEON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIEPEJEEHEB = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DIEPEJEEHEB { static constexpr ::std::uintptr_t rva = 0x174A6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEPEJEEHEB"; using Fn = Fn_DIEPEJEEHEB; };
    ::System::Void DIEPEJEEHEB(::Il2CppObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_DIEPEJEEHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_DIEPEJEEHEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJOPLBGPLKB = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NJOPLBGPLKB { static constexpr ::std::uintptr_t rva = 0x174A6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOPLBGPLKB"; using Fn = Fn_NJOPLBGPLKB; };
    ::System::Void NJOPLBGPLKB(::Il2CppObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_NJOPLBGPLKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_NJOPLBGPLKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIPFKAFPAHK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CIPFKAFPAHK { static constexpr ::std::uintptr_t rva = 0x174A6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPFKAFPAHK"; using Fn = Fn_CIPFKAFPAHK; };
    ::System::Void CIPFKAFPAHK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_CIPFKAFPAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_CIPFKAFPAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPDAIMOFOIC = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPDAIMOFOIC { static constexpr ::std::uintptr_t rva = 0x174A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDAIMOFOIC"; using Fn = Fn_JPDAIMOFOIC; };
    ::System::Void JPDAIMOFOIC(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_JPDAIMOFOIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_JPDAIMOFOIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHKJGOKKDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHKJGOKKDEH { static constexpr ::std::uintptr_t rva = 0x174A6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKJGOKKDEH"; using Fn = Fn_NHKJGOKKDEH; };
    ::System::Void NHKJGOKKDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_NHKJGOKKDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_NHKJGOKKDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKCFALCAHIK = ::System::Void (*)(void*, ::RPG::Client::AdventureAudioManager*, const ::MethodInfo*);
    struct Hook_IKCFALCAHIK { static constexpr ::std::uintptr_t rva = 0x174A71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCFALCAHIK"; using Fn = Fn_IKCFALCAHIK; };
    ::System::Void IKCFALCAHIK(::RPG::Client::AdventureAudioManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_IKCFALCAHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventureAudioManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_IKCFALCAHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDHLKCEAPEF = ::System::Void (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EDHLKCEAPEF { static constexpr ::std::uintptr_t rva = 0x174A6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHLKCEAPEF"; using Fn = Fn_EDHLKCEAPEF; };
    static ::System::Void EDHLKCEAPEF(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_EDHLKCEAPEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_EDHLKCEAPEF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMPLHIIIHMK = ::System::Boolean (*)(::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_JMPLHIIIHMK { static constexpr ::std::uintptr_t rva = 0x174A6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPLHIIIHMK"; using Fn = Fn_JMPLHIIIHMK; };
    static ::System::Boolean JMPLHIIIHMK(::Il2CppObject* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_JMPLHIIIHMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_JMPLHIIIHMK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNCLCDIHGJC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNCLCDIHGJC { static constexpr ::std::uintptr_t rva = 0x174A7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCLCDIHGJC"; using Fn = Fn_CNCLCDIHGJC; };
    ::System::Void CNCLCDIHGJC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_CNCLCDIHGJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_CNCLCDIHGJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDDIJOBOABM = ::RPG::Client::AdventureAudioManager* (*)(const ::MethodInfo*);
    struct Hook_GDDIJOBOABM { static constexpr ::std::uintptr_t rva = 0x174A70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDDIJOBOABM"; using Fn = Fn_GDDIJOBOABM; };
    static ::RPG::Client::AdventureAudioManager* GDDIJOBOABM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEOLDHJHBP_GDDIJOBOABM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureAudioManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEOLDHJHBP_GDDIJOBOABM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHEOLDHJHBP) == 0x28, "GHEOLDHJHBP size mismatch");
static_assert(offsetof(GHEOLDHJHBP, NFBGJGEPKGE) == 0x10, "GHEOLDHJHBP.NFBGJGEPKGE offset mismatch");
static_assert(offsetof(GHEOLDHJHBP, KLHAIDJBKHP) == 0x18, "GHEOLDHJHBP.KLHAIDJBKHP offset mismatch");
static_assert(offsetof(GHEOLDHJHBP, EGGHNMBJBGL) == 0x20, "GHEOLDHJHBP.EGGHNMBJBGL offset mismatch");
UNITYSDK_DIAG_POP
