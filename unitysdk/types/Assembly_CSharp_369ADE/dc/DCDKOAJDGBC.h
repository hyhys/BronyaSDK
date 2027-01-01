#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCDKOAJDGBC__KFFBCGILGCE.h"

#define DCDKOAJDGBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF85DDB0)
#define DCDKOAJDGBC_DCMJIGABEPG_OFFSET UNITYSDK_OFFSET(0xF85DEB0)
#define DCDKOAJDGBC_DFJDKLDNJPL_OFFSET UNITYSDK_OFFSET(0xF85E260)
#define DCDKOAJDGBC_JFHNBNFOEPC_OFFSET UNITYSDK_OFFSET(0xF85EEA0)
#define DCDKOAJDGBC_KMONDKOBKLB_OFFSET UNITYSDK_OFFSET(0xF85E080)
#define DCDKOAJDGBC_JJIFINHEEEC_OFFSET UNITYSDK_OFFSET(0xF85E450)
#define DCDKOAJDGBC_JOBMPLECFNM_OFFSET UNITYSDK_OFFSET(0xF85E170)
#define DCDKOAJDGBC_EAIHADINIHB_OFFSET UNITYSDK_OFFSET(0xF85F170)
#define DCDKOAJDGBC_BENKMOAHLDP_OFFSET UNITYSDK_OFFSET(0xF85E690)
#define DCDKOAJDGBC_FAFNBMGHIIL_OFFSET UNITYSDK_OFFSET(0xF85F550)
#define DCDKOAJDGBC_DPPJJDDHEAP_OFFSET UNITYSDK_OFFSET(0xF85F830)
#define DCDKOAJDGBC_GGDOKFNIJPF_OFFSET UNITYSDK_OFFSET(0xF85F680)
#define DCDKOAJDGBC_IBANGDOPCBM_OFFSET UNITYSDK_OFFSET(0xF85F9F0)
#define DCDKOAJDGBC_GGKPDENMCBJ_OFFSET UNITYSDK_OFFSET(0xF85F000)
#define DCDKOAJDGBC_JNHGKPCIDLC_OFFSET UNITYSDK_OFFSET(0xF85F4C0)

namespace offsets {
struct DCDKOAJDGBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82572u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCPLEFLECGP = 0x10u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_FCLODFLINDE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF85DDB0u;
    static constexpr ::std::uintptr_t kRva_DCMJIGABEPG = 0xF85DEB0u;
    static constexpr ::std::uintptr_t kRva_DFJDKLDNJPL = 0xF85E260u;
    static constexpr ::std::uintptr_t kRva_JFHNBNFOEPC = 0xF85EEA0u;
    static constexpr ::std::uintptr_t kRva_KMONDKOBKLB = 0xF85E080u;
    static constexpr ::std::uintptr_t kRva_JJIFINHEEEC = 0xF85E450u;
    static constexpr ::std::uintptr_t kRva_JOBMPLECFNM = 0xF85E170u;
    static constexpr ::std::uintptr_t kRva_EAIHADINIHB = 0xF85F170u;
    static constexpr ::std::uintptr_t kRva_BENKMOAHLDP = 0xF85E690u;
    static constexpr ::std::uintptr_t kRva_FAFNBMGHIIL = 0xF85F550u;
    static constexpr ::std::uintptr_t kRva_DPPJJDDHEAP = 0xF85F830u;
    static constexpr ::std::uintptr_t kRva_GGDOKFNIJPF = 0xF85F680u;
    static constexpr ::std::uintptr_t kRva_IBANGDOPCBM = 0xF85F9F0u;
    static constexpr ::std::uintptr_t kRva_GGKPDENMCBJ = 0xF85F000u;
    static constexpr ::std::uintptr_t kRva_JNHGKPCIDLC = 0xF85F4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCDKOAJDGBC_TypeDefinitionIndex = 82572u;
#pragma pack(push, 1)
class DCDKOAJDGBC : public ::Il2CppObject {
public:
    using KFFBCGILGCE = ::DCDKOAJDGBC__KFFBCGILGCE;
    ::Il2CppObject* LCPLEFLECGP; // 0x10
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x18
    ::CILLDIMPAIN* FKINCGODJEP; // 0x20
    ::JEBOLPEJGCN* FCLODFLINDE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF85DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::CIEKNKNAHMB* a2, ::JEBOLPEJGCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCMJIGABEPG = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Single, ::System::Single*, ::AOPFJGOELGI**, const ::MethodInfo*);
    struct Hook_DCMJIGABEPG { static constexpr ::std::uintptr_t rva = 0xF85DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMJIGABEPG"; using Fn = Fn_DCMJIGABEPG; };
    ::System::Boolean DCMJIGABEPG(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::System::Single a3, ::System::Single* a4, ::AOPFJGOELGI** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_DCMJIGABEPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Single, ::System::Single*, ::AOPFJGOELGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_DCMJIGABEPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DFJDKLDNJPL = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFJDKLDNJPL { static constexpr ::std::uintptr_t rva = 0xF85E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJDKLDNJPL"; using Fn = Fn_DFJDKLDNJPL; };
    ::System::Void DFJDKLDNJPL(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a4, ::System::Int32 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_DFJDKLDNJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_DFJDKLDNJPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JFHNBNFOEPC = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::AOPFJGOELGI**, const ::MethodInfo*);
    struct Hook_JFHNBNFOEPC { static constexpr ::std::uintptr_t rva = 0xF85EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHNBNFOEPC"; using Fn = Fn_JFHNBNFOEPC; };
    ::System::Boolean JFHNBNFOEPC(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::AOPFJGOELGI** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_JFHNBNFOEPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::AOPFJGOELGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_JFHNBNFOEPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMONDKOBKLB = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_KMONDKOBKLB { static constexpr ::std::uintptr_t rva = 0xF85E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMONDKOBKLB"; using Fn = Fn_KMONDKOBKLB; };
    static ::System::Boolean KMONDKOBKLB(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_KMONDKOBKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_KMONDKOBKLB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJIFINHEEEC = ::DCDKOAJDGBC__KFFBCGILGCE (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JJIFINHEEEC { static constexpr ::std::uintptr_t rva = 0xF85E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJIFINHEEEC"; using Fn = Fn_JJIFINHEEEC; };
    ::DCDKOAJDGBC__KFFBCGILGCE JJIFINHEEEC(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_JJIFINHEEEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DCDKOAJDGBC__KFFBCGILGCE (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_JJIFINHEEEC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JOBMPLECFNM = ::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*);
    struct Hook_JOBMPLECFNM { static constexpr ::std::uintptr_t rva = 0xF85E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOBMPLECFNM"; using Fn = Fn_JOBMPLECFNM; };
    ::AOPFJGOELGI* JOBMPLECFNM(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_JOBMPLECFNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_JOBMPLECFNM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EAIHADINIHB = ::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::DCDKOAJDGBC__KFFBCGILGCE, ::System::Int32, const ::MethodInfo*);
    struct Hook_EAIHADINIHB { static constexpr ::std::uintptr_t rva = 0xF85F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIHADINIHB"; using Fn = Fn_EAIHADINIHB; };
    ::AOPFJGOELGI* EAIHADINIHB(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::DCDKOAJDGBC__KFFBCGILGCE a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_EAIHADINIHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::DCDKOAJDGBC__KFFBCGILGCE, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_EAIHADINIHB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BENKMOAHLDP = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::DCDKOAJDGBC__KFFBCGILGCE, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BENKMOAHLDP { static constexpr ::std::uintptr_t rva = 0xF85E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENKMOAHLDP"; using Fn = Fn_BENKMOAHLDP; };
    ::System::Void BENKMOAHLDP(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, ::DCDKOAJDGBC__KFFBCGILGCE a3, ::System::Int32 a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_BENKMOAHLDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, ::DCDKOAJDGBC__KFFBCGILGCE, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_BENKMOAHLDP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FAFNBMGHIIL = ::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*);
    struct Hook_FAFNBMGHIIL { static constexpr ::std::uintptr_t rva = 0xF85F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFNBMGHIIL"; using Fn = Fn_FAFNBMGHIIL; };
    ::AOPFJGOELGI* FAFNBMGHIIL(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_FAFNBMGHIIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_FAFNBMGHIIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DPPJJDDHEAP = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPPJJDDHEAP { static constexpr ::std::uintptr_t rva = 0xF85F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPJJDDHEAP"; using Fn = Fn_DPPJJDDHEAP; };
    ::System::Boolean DPPJJDDHEAP(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_DPPJJDDHEAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_DPPJJDDHEAP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GGDOKFNIJPF = ::System::Boolean (*)(void*, ::JCPHKLLKGFA*, ::System::Int32, ::AOPFJGOELGI**, const ::MethodInfo*);
    struct Hook_GGDOKFNIJPF { static constexpr ::std::uintptr_t rva = 0xF85F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDOKFNIJPF"; using Fn = Fn_GGDOKFNIJPF; };
    ::System::Boolean GGDOKFNIJPF(::JCPHKLLKGFA* a1, ::System::Int32 a2, ::AOPFJGOELGI** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_GGDOKFNIJPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCPHKLLKGFA*, ::System::Int32, ::AOPFJGOELGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_GGDOKFNIJPF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBANGDOPCBM = ::AOPFJGOELGI* (*)(::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*);
    struct Hook_IBANGDOPCBM { static constexpr ::std::uintptr_t rva = 0xF85F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBANGDOPCBM"; using Fn = Fn_IBANGDOPCBM; };
    static ::AOPFJGOELGI* IBANGDOPCBM(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_IBANGDOPCBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_IBANGDOPCBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GGKPDENMCBJ = ::System::Single (*)(void*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGKPDENMCBJ { static constexpr ::std::uintptr_t rva = 0xF85F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKPDENMCBJ"; using Fn = Fn_GGKPDENMCBJ; };
    ::System::Single GGKPDENMCBJ(::AOPFJGOELGI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_GGKPDENMCBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_GGKPDENMCBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNHGKPCIDLC = ::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNHGKPCIDLC { static constexpr ::std::uintptr_t rva = 0xF85F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHGKPCIDLC"; using Fn = Fn_JNHGKPCIDLC; };
    ::AOPFJGOELGI* JNHGKPCIDLC(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCDKOAJDGBC_JNHGKPCIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCDKOAJDGBC_JNHGKPCIDLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCDKOAJDGBC) == 0x30, "DCDKOAJDGBC size mismatch");
static_assert(offsetof(DCDKOAJDGBC, LCPLEFLECGP) == 0x10, "DCDKOAJDGBC.LCPLEFLECGP offset mismatch");
static_assert(offsetof(DCDKOAJDGBC, IKDHAMAGMHI) == 0x18, "DCDKOAJDGBC.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(DCDKOAJDGBC, FKINCGODJEP) == 0x20, "DCDKOAJDGBC.FKINCGODJEP offset mismatch");
static_assert(offsetof(DCDKOAJDGBC, FCLODFLINDE) == 0x28, "DCDKOAJDGBC.FCLODFLINDE offset mismatch");
UNITYSDK_DIAG_POP
