#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kl/KLOFEMFBAIN.h"

#define EKIHNIKKOCC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0EE40)
#define EKIHNIKKOCC_KLAJGAKAFCP_OFFSET UNITYSDK_OFFSET(0x16F0EB70)
#define EKIHNIKKOCC_PIIBJEBEELI_OFFSET UNITYSDK_OFFSET(0x16F0ECB0)

namespace offsets {
struct EKIHNIKKOCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79392u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0EE40u;
    static constexpr ::std::uintptr_t kRva_KLAJGAKAFCP = 0x16F0EB70u;
    static constexpr int kSlot_KLAJGAKAFCP = 5;
    static constexpr ::std::uintptr_t kRva_PIIBJEBEELI = 0x16F0ECB0u;
    static constexpr int kSlot_PIIBJEBEELI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKIHNIKKOCC_TypeDefinitionIndex = 79392u;
#pragma pack(push, 1)
class EKIHNIKKOCC : public ::KLOFEMFBAIN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKIHNIKKOCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKIHNIKKOCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAJGAKAFCP = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_KLAJGAKAFCP { static constexpr ::std::uintptr_t rva = 0x16F0EB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KLAJGAKAFCP"; using Fn = Fn_KLAJGAKAFCP; };
    ::System::Boolean KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKIHNIKKOCC_KLAJGAKAFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKIHNIKKOCC_KLAJGAKAFCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PIIBJEBEELI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_PIIBJEBEELI { static constexpr ::std::uintptr_t rva = 0x16F0ECB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PIIBJEBEELI"; using Fn = Fn_PIIBJEBEELI; };
    ::System::Void PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKIHNIKKOCC_PIIBJEBEELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKIHNIKKOCC_PIIBJEBEELI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKIHNIKKOCC) == 0x18, "EKIHNIKKOCC size mismatch");
UNITYSDK_DIAG_POP
