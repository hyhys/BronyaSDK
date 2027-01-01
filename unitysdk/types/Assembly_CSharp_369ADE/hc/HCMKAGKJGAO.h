#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kl/KLOFEMFBAIN.h"

#define HCMKAGKJGAO_CTOR_OFFSET UNITYSDK_OFFSET(0x176D6550)
#define HCMKAGKJGAO_KLAJGAKAFCP_OFFSET UNITYSDK_OFFSET(0x176D5910)
#define HCMKAGKJGAO_PIIBJEBEELI_OFFSET UNITYSDK_OFFSET(0x176D5BC0)
#define HCMKAGKJGAO_IAHBAPCHDKB_OFFSET UNITYSDK_OFFSET(0x176D6100)
#define HCMKAGKJGAO_FCEOOLOJCLF_OFFSET UNITYSDK_OFFSET(0x176D6500)

namespace offsets {
struct HCMKAGKJGAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D6550u;
    static constexpr ::std::uintptr_t kRva_KLAJGAKAFCP = 0x176D5910u;
    static constexpr int kSlot_KLAJGAKAFCP = 5;
    static constexpr ::std::uintptr_t kRva_PIIBJEBEELI = 0x176D5BC0u;
    static constexpr int kSlot_PIIBJEBEELI = 6;
    static constexpr ::std::uintptr_t kRva_IAHBAPCHDKB = 0x176D6100u;
    static constexpr int kSlot_IAHBAPCHDKB = 8;
    static constexpr ::std::uintptr_t kRva_FCEOOLOJCLF = 0x176D6500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCMKAGKJGAO_TypeDefinitionIndex = 79405u;
#pragma pack(push, 1)
class HCMKAGKJGAO : public ::KLOFEMFBAIN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMKAGKJGAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMKAGKJGAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAJGAKAFCP = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_KLAJGAKAFCP { static constexpr ::std::uintptr_t rva = 0x176D5910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KLAJGAKAFCP"; using Fn = Fn_KLAJGAKAFCP; };
    ::System::Boolean KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMKAGKJGAO_KLAJGAKAFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMKAGKJGAO_KLAJGAKAFCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLAJGAKAFCP(::GHMGGIHEHJE* a1, ::BEGILENIHBD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PIIBJEBEELI = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_PIIBJEBEELI { static constexpr ::std::uintptr_t rva = 0x176D5BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PIIBJEBEELI"; using Fn = Fn_PIIBJEBEELI; };
    ::System::Void PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMKAGKJGAO_PIIBJEBEELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::RPG::Client::LittleGame::RoadRash::EEngineState, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMKAGKJGAO_PIIBJEBEELI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIBJEBEELI(::GHMGGIHEHJE* a1, ::RPG::Client::LittleGame::RoadRash::EEngineState a2, ::BEGILENIHBD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_IAHBAPCHDKB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*);
    struct Hook_IAHBAPCHDKB { static constexpr ::std::uintptr_t rva = 0x176D6100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IAHBAPCHDKB"; using Fn = Fn_IAHBAPCHDKB; };
    ::System::Void IAHBAPCHDKB(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::BEGILENIHBD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMKAGKJGAO_IAHBAPCHDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::BEGILENIHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMKAGKJGAO_IAHBAPCHDKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_IAHBAPCHDKB(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::BEGILENIHBD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_FCEOOLOJCLF = ::System::Void (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::DHAGPJEEPCI*, const ::MethodInfo*);
    struct Hook_FCEOOLOJCLF { static constexpr ::std::uintptr_t rva = 0x176D6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCEOOLOJCLF"; using Fn = Fn_FCEOOLOJCLF; };
    static ::System::Void FCEOOLOJCLF(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, ::DHAGPJEEPCI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMKAGKJGAO_FCEOOLOJCLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, ::DHAGPJEEPCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMKAGKJGAO_FCEOOLOJCLF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCMKAGKJGAO) == 0x18, "HCMKAGKJGAO size mismatch");
UNITYSDK_DIAG_POP
