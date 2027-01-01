#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kl/KLOFEMFBAIN.h"

#define FOAGCPGPLAE_CTOR_OFFSET UNITYSDK_OFFSET(0x17309E20)
#define FOAGCPGPLAE_KLAJGAKAFCP_OFFSET UNITYSDK_OFFSET(0x17309850)
#define FOAGCPGPLAE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x17309950)
#define FOAGCPGPLAE_NBPPPCONKHI_OFFSET UNITYSDK_OFFSET(0x17309AB0)
#define FOAGCPGPLAE_PIIBJEBEELI_OFFSET UNITYSDK_OFFSET(0x17309D00)

namespace offsets {
struct FOAGCPGPLAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17309E20u;
    static constexpr ::std::uintptr_t kRva_KLAJGAKAFCP = 0x17309850u;
    static constexpr int kSlot_KLAJGAKAFCP = 5;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x17309950u;
    static constexpr int kSlot_LJBCDJNNBJH = 7;
    static constexpr ::std::uintptr_t kRva_NBPPPCONKHI = 0x17309AB0u;
    static constexpr ::std::uintptr_t kRva_PIIBJEBEELI = 0x17309D00u;
    static constexpr int kSlot_PIIBJEBEELI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOAGCPGPLAE_TypeDefinitionIndex = 79396u;
#pragma pack(push, 1)
class FOAGCPGPLAE : public ::KLOFEMFBAIN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17309E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGCPGPLAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGCPGPLAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAJGAKAFCP = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_KLAJGAKAFCP { static constexpr ::std::uintptr_t rva = 0x17309850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KLAJGAKAFCP"; using Fn = Fn_KLAJGAKAFCP; };
    ::System::Boolean KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGCPGPLAE_KLAJGAKAFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGCPGPLAE_KLAJGAKAFCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x17309950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGCPGPLAE_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGCPGPLAE_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_NBPPPCONKHI = ::System::Boolean (*)(::GHMGGIHEHJE*, ::HJJAAKKPEPP*, const ::MethodInfo*);
    struct Hook_NBPPPCONKHI { static constexpr ::std::uintptr_t rva = 0x17309AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBPPPCONKHI"; using Fn = Fn_NBPPPCONKHI; };
    static ::System::Boolean NBPPPCONKHI(::GHMGGIHEHJE* a1, ::HJJAAKKPEPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGCPGPLAE_NBPPPCONKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, ::HJJAAKKPEPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGCPGPLAE_NBPPPCONKHI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIIBJEBEELI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_PIIBJEBEELI { static constexpr ::std::uintptr_t rva = 0x17309D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PIIBJEBEELI"; using Fn = Fn_PIIBJEBEELI; };
    ::System::Void PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGCPGPLAE_PIIBJEBEELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGCPGPLAE_PIIBJEBEELI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOAGCPGPLAE) == 0x18, "FOAGCPGPLAE size mismatch");
UNITYSDK_DIAG_POP
