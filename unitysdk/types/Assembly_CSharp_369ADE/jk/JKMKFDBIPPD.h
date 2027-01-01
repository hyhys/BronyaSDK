#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMKNLNNLNKE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JKMKFDBIPPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1393C0)
#define JKMKFDBIPPD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC139410)
#define JKMKFDBIPPD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC138220)
#define JKMKFDBIPPD_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC138270)
#define JKMKFDBIPPD_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC1384C0)
#define JKMKFDBIPPD_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC138880)
#define JKMKFDBIPPD_EDEHPEKHNGJ_OFFSET UNITYSDK_OFFSET(0xC138D60)
#define JKMKFDBIPPD_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xC139100)
#define JKMKFDBIPPD_OIHADJDBPMH_OFFSET UNITYSDK_OFFSET(0xC139350)
#define JKMKFDBIPPD_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC1393B0)

namespace offsets {
struct JKMKFDBIPPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80376u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMJJAPKOAJG = 0xB0u;
    static constexpr ::std::size_t kField_LBHFMDPMEOL = 0xB4u;
    static constexpr ::std::uint32_t kStatic_IFPJBLAGDAE = 0x3940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1393C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC139410u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC138220u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC138270u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC1384C0u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC138880u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_EDEHPEKHNGJ = 0xC138D60u;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xC139100u;
    static constexpr int kSlot_HBJBCBJAHOJ = 16;
    static constexpr ::std::uintptr_t kRva_OIHADJDBPMH = 0xC139350u;
    static constexpr int kSlot_OIHADJDBPMH = 17;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC1393B0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMKFDBIPPD_TypeDefinitionIndex = 80376u;
#pragma pack(push, 1)
class JKMKFDBIPPD : public ::EMKNLNNLNKE {
public:
    using u_u_c_u_DisplayClass1_0 = ::JKMKFDBIPPD__u_u_c_u_DisplayClass1_0;
    ::System::Boolean NMJJAPKOAJG; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single LBHFMDPMEOL; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_IFPJBLAGDAE() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(JKMKFDBIPPD_TypeDefinitionIndex, 0x3940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1393C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC139410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC138220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC138270u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC1384C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC138880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EDEHPEKHNGJ = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EDEHPEKHNGJ { static constexpr ::std::uintptr_t rva = 0xC138D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEHPEKHNGJ"; using Fn = Fn_EDEHPEKHNGJ; };
    ::System::Void EDEHPEKHNGJ(::JAODHHPIKGJ* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_EDEHPEKHNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_EDEHPEKHNGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xC139100u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_OIHADJDBPMH = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_OIHADJDBPMH { static constexpr ::std::uintptr_t rva = 0xC139350u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OIHADJDBPMH"; using Fn = Fn_OIHADJDBPMH; };
    ::System::Void OIHADJDBPMH(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_OIHADJDBPMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_OIHADJDBPMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIHADJDBPMH(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC1393B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMKFDBIPPD_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMKFDBIPPD_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMKFDBIPPD) == 0xB8, "JKMKFDBIPPD size mismatch");
static_assert(offsetof(JKMKFDBIPPD, NMJJAPKOAJG) == 0xB0, "JKMKFDBIPPD.NMJJAPKOAJG offset mismatch");
static_assert(offsetof(JKMKFDBIPPD, LBHFMDPMEOL) == 0xB4, "JKMKFDBIPPD.LBHFMDPMEOL offset mismatch");
UNITYSDK_DIAG_POP
