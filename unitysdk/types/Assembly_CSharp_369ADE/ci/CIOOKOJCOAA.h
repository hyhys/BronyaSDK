#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIShowPhase.h"

#define CIOOKOJCOAA_CTOR_OFFSET UNITYSDK_OFFSET(0xE563990)
#define CIOOKOJCOAA_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0xE563850)
#define CIOOKOJCOAA_KMOLJNJGEPA_OFFSET UNITYSDK_OFFSET(0xE5638C0)
#define CIOOKOJCOAA_GPCOJFJFMIN_OFFSET UNITYSDK_OFFSET(0xE563920)
#define CIOOKOJCOAA_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xE563970)
#define CIOOKOJCOAA_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xE563980)

namespace offsets {
struct CIOOKOJCOAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87370u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NANPDBPFLHM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE563990u;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0xE563850u;
    static constexpr ::std::uintptr_t kRva_KMOLJNJGEPA = 0xE5638C0u;
    static constexpr ::std::uintptr_t kRva_GPCOJFJFMIN = 0xE563920u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xE563970u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0xE563980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIOOKOJCOAA_TypeDefinitionIndex = 87370u;
#pragma pack(push, 1)
class CIOOKOJCOAA : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::UIShowPhase m_Phase_k_u_BackingField; // 0x10
    ::System::Boolean NANPDBPFLHM; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE563990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFJFGPFEJJ = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0xE563850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::Il2CppObject* LKFJFGPFEJJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_LKFJFGPFEJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_LKFJFGPFEJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMOLJNJGEPA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KMOLJNJGEPA { static constexpr ::std::uintptr_t rva = 0xE5638C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOLJNJGEPA"; using Fn = Fn_KMOLJNJGEPA; };
    ::System::Void KMOLJNJGEPA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_KMOLJNJGEPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_KMOLJNJGEPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPCOJFJFMIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPCOJFJFMIN { static constexpr ::std::uintptr_t rva = 0xE563920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCOJFJFMIN"; using Fn = Fn_GPCOJFJFMIN; };
    ::System::Void GPCOJFJFMIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_GPCOJFJFMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_GPCOJFJFMIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::B51Racing::UIShowPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xE563970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::B51Racing::UIShowPhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::UIShowPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::B51Racing::UIShowPhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0xE563980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::B51Racing::UIShowPhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIOOKOJCOAA_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::UIShowPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIOOKOJCOAA_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIOOKOJCOAA) == 0x18, "CIOOKOJCOAA size mismatch");
static_assert(offsetof(CIOOKOJCOAA, m_Phase_k_u_BackingField) == 0x10, "CIOOKOJCOAA.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(CIOOKOJCOAA, NANPDBPFLHM) == 0x14, "CIOOKOJCOAA.NANPDBPFLHM offset mismatch");
UNITYSDK_DIAG_POP
