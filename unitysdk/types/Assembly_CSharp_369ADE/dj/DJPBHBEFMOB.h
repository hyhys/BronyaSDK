#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DJPBHBEFMOB_CTOR_OFFSET UNITYSDK_OFFSET(0x11040600)
#define DJPBHBEFMOB_CCTOR_OFFSET UNITYSDK_OFFSET(0x11041AB0)
#define DJPBHBEFMOB_FDPMEAEDOGB_OFFSET UNITYSDK_OFFSET(0x11040890)
#define DJPBHBEFMOB_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x11040B60)
#define DJPBHBEFMOB_DNFGHPGAMPC_OFFSET UNITYSDK_OFFSET(0x11040BF0)
#define DJPBHBEFMOB_AEMFOACPBJJ_OFFSET UNITYSDK_OFFSET(0x11040CA0)
#define DJPBHBEFMOB_HLKFNCPHFLI_OFFSET UNITYSDK_OFFSET(0x11040D20)
#define DJPBHBEFMOB_ECCJCGOJDJB_OFFSET UNITYSDK_OFFSET(0x11040DC0)
#define DJPBHBEFMOB_BIECOAKLHOK_OFFSET UNITYSDK_OFFSET(0x11040E50)
#define DJPBHBEFMOB_JBBPGEJLGHC_OFFSET UNITYSDK_OFFSET(0x11040F00)
#define DJPBHBEFMOB_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0x11040F90)
#define DJPBHBEFMOB_DKJOECACIMN_OFFSET UNITYSDK_OFFSET(0x11041040)
#define DJPBHBEFMOB_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0x11041170)
#define DJPBHBEFMOB_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0x11041350)
#define DJPBHBEFMOB_MPBMBAJAMHA_OFFSET UNITYSDK_OFFSET(0x11041450)
#define DJPBHBEFMOB_LGFJHKBMEDJ_OFFSET UNITYSDK_OFFSET(0x11040B20)
#define DJPBHBEFMOB_APGEIPBCJOK_OFFSET UNITYSDK_OFFSET(0x11041500)
#define DJPBHBEFMOB_NHNIBEPGNKD_OFFSET UNITYSDK_OFFSET(0x11040610)
#define DJPBHBEFMOB_GLNONEODKOL_OFFSET UNITYSDK_OFFSET(0x11041680)

namespace offsets {
struct DJPBHBEFMOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80125u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMFMHHJANIB = 0x10u;
    static constexpr ::std::size_t kField_KBJNOKDNDDG = 0x18u;
    static constexpr ::std::size_t kField_BGEDJGOLEHB = 0x20u;
    static constexpr ::std::size_t kField_JFBGDKNCHAE = 0x28u;
    static constexpr ::std::size_t kField_FAEGPGKBBLI = 0x30u;
    static constexpr ::std::size_t kField_FHOLKDIAAMF = 0x38u;
    static constexpr ::std::uint32_t kStatic_CHPKAAIKEED = 0xE670u;
    static constexpr ::std::uint32_t kStatic_PPEEPMHDJPC = 0xE674u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11040600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11041AB0u;
    static constexpr ::std::uintptr_t kRva_FDPMEAEDOGB = 0x11040890u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x11040B60u;
    static constexpr int kSlot_PAFCMAMJENB = 4;
    static constexpr ::std::uintptr_t kRva_DNFGHPGAMPC = 0x11040BF0u;
    static constexpr int kSlot_DNFGHPGAMPC = 8;
    static constexpr ::std::uintptr_t kRva_AEMFOACPBJJ = 0x11040CA0u;
    static constexpr int kSlot_AEMFOACPBJJ = 9;
    static constexpr ::std::uintptr_t kRva_HLKFNCPHFLI = 0x11040D20u;
    static constexpr int kSlot_HLKFNCPHFLI = 10;
    static constexpr ::std::uintptr_t kRva_ECCJCGOJDJB = 0x11040DC0u;
    static constexpr int kSlot_ECCJCGOJDJB = 11;
    static constexpr ::std::uintptr_t kRva_BIECOAKLHOK = 0x11040E50u;
    static constexpr int kSlot_BIECOAKLHOK = 12;
    static constexpr ::std::uintptr_t kRva_JBBPGEJLGHC = 0x11040F00u;
    static constexpr int kSlot_JBBPGEJLGHC = 7;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0x11040F90u;
    static constexpr int kSlot_NINDHOGICJD = 5;
    static constexpr ::std::uintptr_t kRva_DKJOECACIMN = 0x11041040u;
    static constexpr int kSlot_DKJOECACIMN = 6;
    static constexpr ::std::uintptr_t kRva_BLACKFNDDAJ = 0x11041170u;
    static constexpr int kSlot_BLACKFNDDAJ = 13;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0x11041350u;
    static constexpr int kSlot_NJOBMENFBFJ = 14;
    static constexpr ::std::uintptr_t kRva_MPBMBAJAMHA = 0x11041450u;
    static constexpr int kSlot_MPBMBAJAMHA = 15;
    static constexpr ::std::uintptr_t kRva_LGFJHKBMEDJ = 0x11040B20u;
    static constexpr int kSlot_LGFJHKBMEDJ = 16;
    static constexpr ::std::uintptr_t kRva_APGEIPBCJOK = 0x11041500u;
    static constexpr int kSlot_APGEIPBCJOK = 18;
    static constexpr ::std::uintptr_t kRva_NHNIBEPGNKD = 0x11040610u;
    static constexpr ::std::uintptr_t kRva_GLNONEODKOL = 0x11041680u;
    static constexpr int kSlot_GLNONEODKOL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJPBHBEFMOB_TypeDefinitionIndex = 80125u;
#pragma pack(push, 1)
class DJPBHBEFMOB : public ::Il2CppObject {
public:
    ::RPG::Client::RendererMaterialCache* LMFMHHJANIB; // 0x10
    ::MarbleSubSealRotator* KBJNOKDNDDG; // 0x18
    ::Il2CppObject* BGEDJGOLEHB; // 0x20
    ::UnityEngine::Renderer* JFBGDKNCHAE; // 0x28
    ::UnityEngine::GameObject* FAEGPGKBBLI; // 0x30
    ::UnityEngine::Vector4 FHOLKDIAAMF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CHPKAAIKEED() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DJPBHBEFMOB_TypeDefinitionIndex, 0xE670u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PPEEPMHDJPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DJPBHBEFMOB_TypeDefinitionIndex, 0xE674u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11040600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11041AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FDPMEAEDOGB = ::System::Void (*)(void*, ::DJPBHBEFMOB*, const ::MethodInfo*);
    struct Hook_FDPMEAEDOGB { static constexpr ::std::uintptr_t rva = 0x11040890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPMEAEDOGB"; using Fn = Fn_FDPMEAEDOGB; };
    ::System::Void FDPMEAEDOGB(::DJPBHBEFMOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_FDPMEAEDOGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJPBHBEFMOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_FDPMEAEDOGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x11040B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAFCMAMJENB(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DNFGHPGAMPC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_DNFGHPGAMPC { static constexpr ::std::uintptr_t rva = 0x11040BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DNFGHPGAMPC"; using Fn = Fn_DNFGHPGAMPC; };
    ::UnityEngine::Vector3 DNFGHPGAMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_DNFGHPGAMPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_DNFGHPGAMPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_DNFGHPGAMPC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AEMFOACPBJJ = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AEMFOACPBJJ { static constexpr ::std::uintptr_t rva = 0x11040CA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AEMFOACPBJJ"; using Fn = Fn_AEMFOACPBJJ; };
    ::System::Void AEMFOACPBJJ(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_AEMFOACPBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_AEMFOACPBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AEMFOACPBJJ(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HLKFNCPHFLI = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_HLKFNCPHFLI { static constexpr ::std::uintptr_t rva = 0x11040D20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HLKFNCPHFLI"; using Fn = Fn_HLKFNCPHFLI; };
    ::UnityEngine::Quaternion HLKFNCPHFLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_HLKFNCPHFLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_HLKFNCPHFLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_HLKFNCPHFLI() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECCJCGOJDJB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ECCJCGOJDJB { static constexpr ::std::uintptr_t rva = 0x11040DC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECCJCGOJDJB"; using Fn = Fn_ECCJCGOJDJB; };
    ::System::Void ECCJCGOJDJB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_ECCJCGOJDJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_ECCJCGOJDJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ECCJCGOJDJB(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_BIECOAKLHOK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BIECOAKLHOK { static constexpr ::std::uintptr_t rva = 0x11040E50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BIECOAKLHOK"; using Fn = Fn_BIECOAKLHOK; };
    ::UnityEngine::Vector3 BIECOAKLHOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_BIECOAKLHOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_BIECOAKLHOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BIECOAKLHOK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JBBPGEJLGHC = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JBBPGEJLGHC { static constexpr ::std::uintptr_t rva = 0x11040F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JBBPGEJLGHC"; using Fn = Fn_JBBPGEJLGHC; };
    ::System::Void JBBPGEJLGHC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_JBBPGEJLGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_JBBPGEJLGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JBBPGEJLGHC(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0x11040F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NINDHOGICJD() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DKJOECACIMN = ::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKJOECACIMN { static constexpr ::std::uintptr_t rva = 0x11041040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DKJOECACIMN"; using Fn = Fn_DKJOECACIMN; };
    ::UnityEngine::Vector3 DKJOECACIMN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_DKJOECACIMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_DKJOECACIMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_DKJOECACIMN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BLACKFNDDAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLACKFNDDAJ { static constexpr ::std::uintptr_t rva = 0x11041170u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BLACKFNDDAJ"; using Fn = Fn_BLACKFNDDAJ; };
    ::System::Void BLACKFNDDAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_BLACKFNDDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_BLACKFNDDAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLACKFNDDAJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0x11041350u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJOBMENFBFJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MPBMBAJAMHA = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPBMBAJAMHA { static constexpr ::std::uintptr_t rva = 0x11041450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MPBMBAJAMHA"; using Fn = Fn_MPBMBAJAMHA; };
    ::System::Void MPBMBAJAMHA(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_MPBMBAJAMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_MPBMBAJAMHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MPBMBAJAMHA(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_LGFJHKBMEDJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJHKBMEDJ { static constexpr ::std::uintptr_t rva = 0x11040B20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LGFJHKBMEDJ"; using Fn = Fn_LGFJHKBMEDJ; };
    ::UnityEngine::GameObject* LGFJHKBMEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_LGFJHKBMEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_LGFJHKBMEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_LGFJHKBMEDJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_APGEIPBCJOK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APGEIPBCJOK { static constexpr ::std::uintptr_t rva = 0x11041500u; static constexpr int slot = 18; static constexpr ::std::string_view name = "APGEIPBCJOK"; using Fn = Fn_APGEIPBCJOK; };
    ::System::Void APGEIPBCJOK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_APGEIPBCJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_APGEIPBCJOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APGEIPBCJOK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_NHNIBEPGNKD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NHNIBEPGNKD { static constexpr ::std::uintptr_t rva = 0x11040610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNIBEPGNKD"; using Fn = Fn_NHNIBEPGNKD; };
    ::System::Void NHNIBEPGNKD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_NHNIBEPGNKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_NHNIBEPGNKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLNONEODKOL = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GLNONEODKOL { static constexpr ::std::uintptr_t rva = 0x11041680u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GLNONEODKOL"; using Fn = Fn_GLNONEODKOL; };
    ::System::Void GLNONEODKOL(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJPBHBEFMOB_GLNONEODKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJPBHBEFMOB_GLNONEODKOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GLNONEODKOL(::System::Boolean a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJPBHBEFMOB) == 0x48, "DJPBHBEFMOB size mismatch");
static_assert(offsetof(DJPBHBEFMOB, LMFMHHJANIB) == 0x10, "DJPBHBEFMOB.LMFMHHJANIB offset mismatch");
static_assert(offsetof(DJPBHBEFMOB, KBJNOKDNDDG) == 0x18, "DJPBHBEFMOB.KBJNOKDNDDG offset mismatch");
static_assert(offsetof(DJPBHBEFMOB, BGEDJGOLEHB) == 0x20, "DJPBHBEFMOB.BGEDJGOLEHB offset mismatch");
static_assert(offsetof(DJPBHBEFMOB, JFBGDKNCHAE) == 0x28, "DJPBHBEFMOB.JFBGDKNCHAE offset mismatch");
static_assert(offsetof(DJPBHBEFMOB, FAEGPGKBBLI) == 0x30, "DJPBHBEFMOB.FAEGPGKBBLI offset mismatch");
static_assert(offsetof(DJPBHBEFMOB, FHOLKDIAAMF) == 0x38, "DJPBHBEFMOB.FHOLKDIAAMF offset mismatch");
UNITYSDK_DIAG_POP
