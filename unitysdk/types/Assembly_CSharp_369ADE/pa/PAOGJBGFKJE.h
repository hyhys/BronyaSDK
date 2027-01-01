#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFLAJBMKAAH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPlateState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleItemConfig.h"

#define PAOGJBGFKJE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E9170)
#define PAOGJBGFKJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0E91C0)
#define PAOGJBGFKJE_OOGEFEGLPAI_OFFSET UNITYSDK_OFFSET(0xD0E9210)
#define PAOGJBGFKJE_NPIAFDJCIJH_OFFSET UNITYSDK_OFFSET(0xD0E97C0)
#define PAOGJBGFKJE_NHNNADIGKNI_OFFSET UNITYSDK_OFFSET(0xD0E9810)
#define PAOGJBGFKJE_CEJOMKEFMHK_OFFSET UNITYSDK_OFFSET(0xD0E9DB0)
#define PAOGJBGFKJE_ODKNMNHMIEB_OFFSET UNITYSDK_OFFSET(0xD0E9F80)
#define PAOGJBGFKJE_LFOMLHDHEEM_OFFSET UNITYSDK_OFFSET(0xD0EA150)
#define PAOGJBGFKJE_HEKBGEMOOAN_OFFSET UNITYSDK_OFFSET(0xD0EA1E0)
#define PAOGJBGFKJE_MPIHMFLCDJM_OFFSET UNITYSDK_OFFSET(0xD0EA230)
#define PAOGJBGFKJE_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0xD0EA280)
#define PAOGJBGFKJE_PCLBANCLFJG_OFFSET UNITYSDK_OFFSET(0xD0E9A40)
#define PAOGJBGFKJE_LPMCEKFGKJP_OFFSET UNITYSDK_OFFSET(0xD0E9A90)
#define PAOGJBGFKJE_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xD0EA2D0)
#define PAOGJBGFKJE_EILJCLCPNDM_OFFSET UNITYSDK_OFFSET(0xD0EA310)
#define PAOGJBGFKJE_KKJDDBCOCGA_OFFSET UNITYSDK_OFFSET(0xD0E9280)
#define PAOGJBGFKJE_DDMEAKLGFCG_OFFSET UNITYSDK_OFFSET(0xD0EA370)
#define PAOGJBGFKJE_GET_CURRENTPINBALLPLATESTATE_OFFSET UNITYSDK_OFFSET(0xD0EA3D0)
#define PAOGJBGFKJE_SET_CURRENTPINBALLPLATESTATE_OFFSET UNITYSDK_OFFSET(0xD0EA3E0)

namespace offsets {
struct PAOGJBGFKJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83403u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentPinballPlateState_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E9170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0E91C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OOGEFEGLPAI = 0xD0E9210u;
    static constexpr int kSlot_OOGEFEGLPAI = 7;
    static constexpr ::std::uintptr_t kRva_NPIAFDJCIJH = 0xD0E97C0u;
    static constexpr int kSlot_NPIAFDJCIJH = 6;
    static constexpr ::std::uintptr_t kRva_NHNNADIGKNI = 0xD0E9810u;
    static constexpr ::std::uintptr_t kRva_CEJOMKEFMHK = 0xD0E9DB0u;
    static constexpr ::std::uintptr_t kRva_ODKNMNHMIEB = 0xD0E9F80u;
    static constexpr ::std::uintptr_t kRva_LFOMLHDHEEM = 0xD0EA150u;
    static constexpr int kSlot_LFOMLHDHEEM = 13;
    static constexpr ::std::uintptr_t kRva_HEKBGEMOOAN = 0xD0EA1E0u;
    static constexpr int kSlot_HEKBGEMOOAN = 11;
    static constexpr ::std::uintptr_t kRva_MPIHMFLCDJM = 0xD0EA230u;
    static constexpr int kSlot_MPIHMFLCDJM = 12;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0xD0EA280u;
    static constexpr int kSlot_CAGCHKJHMPD = 10;
    static constexpr ::std::uintptr_t kRva_PCLBANCLFJG = 0xD0E9A40u;
    static constexpr ::std::uintptr_t kRva_LPMCEKFGKJP = 0xD0E9A90u;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xD0EA2D0u;
    static constexpr int kSlot_JLNIGEMKDJH = 14;
    static constexpr ::std::uintptr_t kRva_EILJCLCPNDM = 0xD0EA310u;
    static constexpr int kSlot_EILJCLCPNDM = 15;
    static constexpr ::std::uintptr_t kRva_KKJDDBCOCGA = 0xD0E9280u;
    static constexpr ::std::uintptr_t kRva_DDMEAKLGFCG = 0xD0EA370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPinballPlateState = 0xD0EA3D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPinballPlateState = 0xD0EA3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAOGJBGFKJE_TypeDefinitionIndex = 83403u;
#pragma pack(push, 1)
class PAOGJBGFKJE : public ::EFLAJBMKAAH {
public:
    ::RPG::Client::Prop::PinballPlateState m_CurrentPinballPlateState_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::PinballPuzzleItemConfig a1, ::RPG::Client::Prop::PinballPuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0E91C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OOGEFEGLPAI = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OOGEFEGLPAI { static constexpr ::std::uintptr_t rva = 0xD0E9210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOGEFEGLPAI"; using Fn = Fn_OOGEFEGLPAI; };
    ::System::Void OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_OOGEFEGLPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_OOGEFEGLPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NPIAFDJCIJH = ::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*);
    struct Hook_NPIAFDJCIJH { static constexpr ::std::uintptr_t rva = 0xD0E97C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPIAFDJCIJH"; using Fn = Fn_NPIAFDJCIJH; };
    ::RPG::Client::Prop::PinballPuzzleItemType NPIAFDJCIJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_NPIAFDJCIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_NPIAFDJCIJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::PinballPuzzleItemType CallVirtual_NPIAFDJCIJH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::PinballPuzzleItemType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHNNADIGKNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHNNADIGKNI { static constexpr ::std::uintptr_t rva = 0xD0E9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNNADIGKNI"; using Fn = Fn_NHNNADIGKNI; };
    ::System::Void NHNNADIGKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_NHNNADIGKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_NHNNADIGKNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEJOMKEFMHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEJOMKEFMHK { static constexpr ::std::uintptr_t rva = 0xD0E9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJOMKEFMHK"; using Fn = Fn_CEJOMKEFMHK; };
    ::System::Void CEJOMKEFMHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_CEJOMKEFMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_CEJOMKEFMHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKNMNHMIEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODKNMNHMIEB { static constexpr ::std::uintptr_t rva = 0xD0E9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKNMNHMIEB"; using Fn = Fn_ODKNMNHMIEB; };
    ::System::Void ODKNMNHMIEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_ODKNMNHMIEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_ODKNMNHMIEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFOMLHDHEEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFOMLHDHEEM { static constexpr ::std::uintptr_t rva = 0xD0EA150u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LFOMLHDHEEM"; using Fn = Fn_LFOMLHDHEEM; };
    ::System::Void LFOMLHDHEEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_LFOMLHDHEEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_LFOMLHDHEEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFOMLHDHEEM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HEKBGEMOOAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEKBGEMOOAN { static constexpr ::std::uintptr_t rva = 0xD0EA1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HEKBGEMOOAN"; using Fn = Fn_HEKBGEMOOAN; };
    ::System::Void HEKBGEMOOAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_HEKBGEMOOAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_HEKBGEMOOAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HEKBGEMOOAN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MPIHMFLCDJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPIHMFLCDJM { static constexpr ::std::uintptr_t rva = 0xD0EA230u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MPIHMFLCDJM"; using Fn = Fn_MPIHMFLCDJM; };
    ::System::Void MPIHMFLCDJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_MPIHMFLCDJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_MPIHMFLCDJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPIHMFLCDJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0xD0EA280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CAGCHKJHMPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PCLBANCLFJG = ::System::Int32 (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*);
    struct Hook_PCLBANCLFJG { static constexpr ::std::uintptr_t rva = 0xD0E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCLBANCLFJG"; using Fn = Fn_PCLBANCLFJG; };
    ::System::Int32 PCLBANCLFJG(::RPG::Client::Prop::PinballPlateState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_PCLBANCLFJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_PCLBANCLFJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPMCEKFGKJP = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPlateState, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*);
    struct Hook_LPMCEKFGKJP { static constexpr ::std::uintptr_t rva = 0xD0E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPMCEKFGKJP"; using Fn = Fn_LPMCEKFGKJP; };
    ::System::Void LPMCEKFGKJP(::RPG::Client::Prop::PinballPlateState a1, ::RPG::Client::Prop::PinballPlateState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_LPMCEKFGKJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPlateState, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_LPMCEKFGKJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xD0EA2D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLNIGEMKDJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EILJCLCPNDM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EILJCLCPNDM { static constexpr ::std::uintptr_t rva = 0xD0EA310u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EILJCLCPNDM"; using Fn = Fn_EILJCLCPNDM; };
    ::System::String* EILJCLCPNDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_EILJCLCPNDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_EILJCLCPNDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EILJCLCPNDM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KKJDDBCOCGA = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*);
    struct Hook_KKJDDBCOCGA { static constexpr ::std::uintptr_t rva = 0xD0E9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKJDDBCOCGA"; using Fn = Fn_KKJDDBCOCGA; };
    ::System::Void KKJDDBCOCGA(::System::Boolean a1, ::RPG::Client::Prop::PinballPlateState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_KKJDDBCOCGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_KKJDDBCOCGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDMEAKLGFCG = ::System::Boolean (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*);
    struct Hook_DDMEAKLGFCG { static constexpr ::std::uintptr_t rva = 0xD0EA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDMEAKLGFCG"; using Fn = Fn_DDMEAKLGFCG; };
    ::System::Boolean DDMEAKLGFCG(::RPG::Client::Prop::PinballPlateState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_DDMEAKLGFCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_DDMEAKLGFCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPinballPlateState = ::RPG::Client::Prop::PinballPlateState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPinballPlateState { static constexpr ::std::uintptr_t rva = 0xD0EA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPinballPlateState"; using Fn = Fn_get_CurrentPinballPlateState; };
    ::RPG::Client::Prop::PinballPlateState get_CurrentPinballPlateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_GET_CURRENTPINBALLPLATESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPlateState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_GET_CURRENTPINBALLPLATESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPinballPlateState = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*);
    struct Hook_set_CurrentPinballPlateState { static constexpr ::std::uintptr_t rva = 0xD0EA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPinballPlateState"; using Fn = Fn_set_CurrentPinballPlateState; };
    ::System::Void set_CurrentPinballPlateState(::RPG::Client::Prop::PinballPlateState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOGJBGFKJE_SET_CURRENTPINBALLPLATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPlateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOGJBGFKJE_SET_CURRENTPINBALLPLATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAOGJBGFKJE) == 0xA0, "PAOGJBGFKJE size mismatch");
static_assert(offsetof(PAOGJBGFKJE, m_CurrentPinballPlateState_k_u_BackingField) == 0x98, "PAOGJBGFKJE.m_CurrentPinballPlateState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
