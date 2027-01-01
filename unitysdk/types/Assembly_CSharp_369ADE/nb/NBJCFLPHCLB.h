#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBJCFLPHCLB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB31990)
#define NBJCFLPHCLB_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCB31A80)
#define NBJCFLPHCLB_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCB31A90)
#define NBJCFLPHCLB_GET_RESOLVEDPROFILE_OFFSET UNITYSDK_OFFSET(0xCB31AA0)
#define NBJCFLPHCLB_SET_RESOLVEDPROFILE_OFFSET UNITYSDK_OFFSET(0xCB31AB0)
#define NBJCFLPHCLB_DIPFOIAKDDM_OFFSET UNITYSDK_OFFSET(0xCB31AC0)
#define NBJCFLPHCLB_OOABJIIMLAB_OFFSET UNITYSDK_OFFSET(0xCB31B50)
#define NBJCFLPHCLB_OOABJIIMLAB_OFFSET_2 UNITYSDK_OFFSET(0xCB31BB0)
#define NBJCFLPHCLB_EHEIFEBEGOD_OFFSET UNITYSDK_OFFSET(0xCB31D00)
#define NBJCFLPHCLB_EHEIFEBEGOD_OFFSET_2 UNITYSDK_OFFSET(0xCB31D60)
#define NBJCFLPHCLB_EAHILENOAAI_OFFSET UNITYSDK_OFFSET(0xCB31E20)
#define NBJCFLPHCLB_FGBMAEHPNFD_OFFSET UNITYSDK_OFFSET(0xCB31ED0)
#define NBJCFLPHCLB_BDLDEGOJAGD_OFFSET UNITYSDK_OFFSET(0xCB31F80)
#define NBJCFLPHCLB_BDLDEGOJAGD_OFFSET_2 UNITYSDK_OFFSET(0xCB31FE0)
#define NBJCFLPHCLB_KJMGHEPEODB_OFFSET UNITYSDK_OFFSET(0xCB320A0)
#define NBJCFLPHCLB_KHGDNCABGEN_OFFSET UNITYSDK_OFFSET(0xCB32160)
#define NBJCFLPHCLB_JMIBHMICFOG_OFFSET UNITYSDK_OFFSET(0xCB32330)
#define NBJCFLPHCLB_EAKLAKAHMAA_OFFSET UNITYSDK_OFFSET(0xCB32430)
#define NBJCFLPHCLB_JENKPDAHOKI_OFFSET UNITYSDK_OFFSET(0xCB32530)
#define NBJCFLPHCLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB32630)
#define NBJCFLPHCLB_AILEEAPENIA_OFFSET UNITYSDK_OFFSET(0xCB31C70)
#define NBJCFLPHCLB_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xCB32260)

namespace offsets {
struct NBJCFLPHCLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63070u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKKNGPJFGJH = 0x10u;
    static constexpr ::std::size_t kField_m_ResolvedProfile_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MBGIDDPIFNF = 0x20u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ADONIGCOAKF = 0x30u;
    static constexpr ::std::size_t kField_AEMNNNJHHCB = 0x38u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB31990u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xCB31A80u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xCB31A90u;
    static constexpr ::std::uintptr_t kRva_get_ResolvedProfile = 0xCB31AA0u;
    static constexpr ::std::uintptr_t kRva_set_ResolvedProfile = 0xCB31AB0u;
    static constexpr ::std::uintptr_t kRva_DIPFOIAKDDM = 0xCB31AC0u;
    static constexpr ::std::uintptr_t kRva_OOABJIIMLAB = 0xCB31B50u;
    static constexpr ::std::uintptr_t kRva_OOABJIIMLAB_2 = 0xCB31BB0u;
    static constexpr ::std::uintptr_t kRva_EHEIFEBEGOD = 0xCB31D00u;
    static constexpr ::std::uintptr_t kRva_EHEIFEBEGOD_2 = 0xCB31D60u;
    static constexpr ::std::uintptr_t kRva_EAHILENOAAI = 0xCB31E20u;
    static constexpr ::std::uintptr_t kRva_FGBMAEHPNFD = 0xCB31ED0u;
    static constexpr ::std::uintptr_t kRva_BDLDEGOJAGD = 0xCB31F80u;
    static constexpr ::std::uintptr_t kRva_BDLDEGOJAGD_2 = 0xCB31FE0u;
    static constexpr ::std::uintptr_t kRva_KJMGHEPEODB = 0xCB320A0u;
    static constexpr ::std::uintptr_t kRva_KHGDNCABGEN = 0xCB32160u;
    static constexpr ::std::uintptr_t kRva_JMIBHMICFOG = 0xCB32330u;
    static constexpr ::std::uintptr_t kRva_EAKLAKAHMAA = 0xCB32430u;
    static constexpr ::std::uintptr_t kRva_JENKPDAHOKI = 0xCB32530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB32630u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AILEEAPENIA = 0xCB31C70u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xCB32260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBJCFLPHCLB_TypeDefinitionIndex = 63070u;
#pragma pack(push, 1)
class NBJCFLPHCLB : public ::Il2CppObject {
public:
    ::EAIGLLEMOII* IKKNGPJFGJH; // 0x10
    ::MCFDMCPGEBD* m_ResolvedProfile_k_u_BackingField; // 0x18
    ::EAIGLLEMOII* MBGIDDPIFNF; // 0x20
    ::JPFJJLEPGBC* m_Context_k_u_BackingField; // 0x28
    ::EAIGLLEMOII* ADONIGCOAKF; // 0x30
    ::EAIGLLEMOII* AEMNNNJHHCB; // 0x38
    ::FKOBFKHJFLH* KGCNPIEDOCA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKOBFKHJFLH*, ::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB31990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKOBFKHJFLH* a1, ::JPFJJLEPGBC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOBFKHJFLH*, ::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Context = ::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xCB31A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::JPFJJLEPGBC* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xCB31A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::JPFJJLEPGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResolvedProfile = ::MCFDMCPGEBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResolvedProfile { static constexpr ::std::uintptr_t rva = 0xCB31AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResolvedProfile"; using Fn = Fn_get_ResolvedProfile; };
    ::MCFDMCPGEBD* get_ResolvedProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_GET_RESOLVEDPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCFDMCPGEBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_GET_RESOLVEDPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResolvedProfile = ::System::Void (*)(void*, ::MCFDMCPGEBD*, const ::MethodInfo*);
    struct Hook_set_ResolvedProfile { static constexpr ::std::uintptr_t rva = 0xCB31AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResolvedProfile"; using Fn = Fn_set_ResolvedProfile; };
    ::System::Void set_ResolvedProfile(::MCFDMCPGEBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_SET_RESOLVEDPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCFDMCPGEBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_SET_RESOLVEDPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIPFOIAKDDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOIAKDDM { static constexpr ::std::uintptr_t rva = 0xCB31AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPFOIAKDDM"; using Fn = Fn_DIPFOIAKDDM; };
    ::System::Boolean DIPFOIAKDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_DIPFOIAKDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_DIPFOIAKDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOABJIIMLAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOABJIIMLAB { static constexpr ::std::uintptr_t rva = 0xCB31B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOABJIIMLAB"; using Fn = Fn_OOABJIIMLAB; };
    ::System::Boolean OOABJIIMLAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_OOABJIIMLAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_OOABJIIMLAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOABJIIMLAB_2 = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_OOABJIIMLAB_2 { static constexpr ::std::uintptr_t rva = 0xCB31BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOABJIIMLAB"; using Fn = Fn_OOABJIIMLAB_2; };
    ::System::Boolean OOABJIIMLAB_2(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_OOABJIIMLAB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_OOABJIIMLAB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHEIFEBEGOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EHEIFEBEGOD { static constexpr ::std::uintptr_t rva = 0xCB31D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEIFEBEGOD"; using Fn = Fn_EHEIFEBEGOD; };
    ::System::Boolean EHEIFEBEGOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_EHEIFEBEGOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_EHEIFEBEGOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHEIFEBEGOD_2 = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_EHEIFEBEGOD_2 { static constexpr ::std::uintptr_t rva = 0xCB31D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEIFEBEGOD"; using Fn = Fn_EHEIFEBEGOD_2; };
    ::System::Boolean EHEIFEBEGOD_2(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_EHEIFEBEGOD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_EHEIFEBEGOD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAHILENOAAI = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EAHILENOAAI { static constexpr ::std::uintptr_t rva = 0xCB31E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHILENOAAI"; using Fn = Fn_EAHILENOAAI; };
    ::System::IDisposable* EAHILENOAAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_EAHILENOAAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_EAHILENOAAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBMAEHPNFD = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGBMAEHPNFD { static constexpr ::std::uintptr_t rva = 0xCB31ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBMAEHPNFD"; using Fn = Fn_FGBMAEHPNFD; };
    ::System::IDisposable* FGBMAEHPNFD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_FGBMAEHPNFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_FGBMAEHPNFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDLDEGOJAGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDLDEGOJAGD { static constexpr ::std::uintptr_t rva = 0xCB31F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLDEGOJAGD"; using Fn = Fn_BDLDEGOJAGD; };
    ::System::Boolean BDLDEGOJAGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_BDLDEGOJAGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_BDLDEGOJAGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDLDEGOJAGD_2 = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_BDLDEGOJAGD_2 { static constexpr ::std::uintptr_t rva = 0xCB31FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLDEGOJAGD"; using Fn = Fn_BDLDEGOJAGD_2; };
    ::System::Boolean BDLDEGOJAGD_2(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_BDLDEGOJAGD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_BDLDEGOJAGD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMGHEPEODB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJMGHEPEODB { static constexpr ::std::uintptr_t rva = 0xCB320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMGHEPEODB"; using Fn = Fn_KJMGHEPEODB; };
    ::System::Boolean KJMGHEPEODB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_KJMGHEPEODB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_KJMGHEPEODB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGDNCABGEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGDNCABGEN { static constexpr ::std::uintptr_t rva = 0xCB32160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGDNCABGEN"; using Fn = Fn_KHGDNCABGEN; };
    ::System::Void KHGDNCABGEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_KHGDNCABGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_KHGDNCABGEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMIBHMICFOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMIBHMICFOG { static constexpr ::std::uintptr_t rva = 0xCB32330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIBHMICFOG"; using Fn = Fn_JMIBHMICFOG; };
    ::System::Void JMIBHMICFOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_JMIBHMICFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_JMIBHMICFOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAKLAKAHMAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAKLAKAHMAA { static constexpr ::std::uintptr_t rva = 0xCB32430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKLAKAHMAA"; using Fn = Fn_EAKLAKAHMAA; };
    ::System::Void EAKLAKAHMAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_EAKLAKAHMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_EAKLAKAHMAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JENKPDAHOKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JENKPDAHOKI { static constexpr ::std::uintptr_t rva = 0xCB32530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENKPDAHOKI"; using Fn = Fn_JENKPDAHOKI; };
    ::System::Void JENKPDAHOKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_JENKPDAHOKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_JENKPDAHOKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB32630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AILEEAPENIA = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*);
    struct Hook_AILEEAPENIA { static constexpr ::std::uintptr_t rva = 0xCB31C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILEEAPENIA"; using Fn = Fn_AILEEAPENIA; };
    ::System::Boolean AILEEAPENIA(::RPG::GameCore::LittleGameSandboxScope a1, ::EAIGLLEMOII** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_AILEEAPENIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_AILEEAPENIA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(::EAIGLLEMOII**, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xCB32260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    static ::System::Void GPLLONMEDAC(::EAIGLLEMOII** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJCFLPHCLB_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EAIGLLEMOII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJCFLPHCLB_GPLLONMEDAC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBJCFLPHCLB) == 0x48, "NBJCFLPHCLB size mismatch");
static_assert(offsetof(NBJCFLPHCLB, IKKNGPJFGJH) == 0x10, "NBJCFLPHCLB.IKKNGPJFGJH offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, m_ResolvedProfile_k_u_BackingField) == 0x18, "NBJCFLPHCLB.m_ResolvedProfile_k_u_BackingField offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, MBGIDDPIFNF) == 0x20, "NBJCFLPHCLB.MBGIDDPIFNF offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, m_Context_k_u_BackingField) == 0x28, "NBJCFLPHCLB.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, ADONIGCOAKF) == 0x30, "NBJCFLPHCLB.ADONIGCOAKF offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, AEMNNNJHHCB) == 0x38, "NBJCFLPHCLB.AEMNNNJHHCB offset mismatch");
static_assert(offsetof(NBJCFLPHCLB, KGCNPIEDOCA) == 0x40, "NBJCFLPHCLB.KGCNPIEDOCA offset mismatch");
UNITYSDK_DIAG_POP
