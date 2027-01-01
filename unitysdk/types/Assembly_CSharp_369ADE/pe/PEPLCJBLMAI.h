#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define PEPLCJBLMAI_CTOR_OFFSET UNITYSDK_OFFSET(0xD32AC80)
#define PEPLCJBLMAI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD32AA80)
#define PEPLCJBLMAI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xD32AB00)
#define PEPLCJBLMAI_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xD32AC30)
#define PEPLCJBLMAI_ONEXECUTE_B_3_0_OFFSET UNITYSDK_OFFSET(0xD32AC90)

namespace offsets {
struct PEPLCJBLMAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69018u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEEPIDCGCLB = 0x28u;
    static constexpr ::std::size_t kField_NGAFJJNBHFM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD32AC80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD32AA80u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xD32AB00u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xD32AC30u;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_3_0 = 0xD32AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPLCJBLMAI_TypeDefinitionIndex = 69018u;
#pragma pack(push, 1)
class PEPLCJBLMAI : public ::FNIDIOCNBBI {
public:
    ::UnityEngine::Vector2Int EEEPIDCGCLB; // 0x28
    ::UnityEngine::Vector2Int NGAFJJNBHFM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD32AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPLCJBLMAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPLCJBLMAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PEPLCJBLMAI* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD32AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PEPLCJBLMAI* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPLCJBLMAI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEPLCJBLMAI* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPLCJBLMAI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xD32AB00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPLCJBLMAI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPLCJBLMAI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xD32AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPLCJBLMAI_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPLCJBLMAI_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExecute_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD32AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__3_0"; using Fn = Fn_m_OnExecute_b_u_3_0; };
    ::System::Void m_OnExecute_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPLCJBLMAI_ONEXECUTE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPLCJBLMAI_ONEXECUTE_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEPLCJBLMAI) == 0x38, "PEPLCJBLMAI size mismatch");
static_assert(offsetof(PEPLCJBLMAI, EEEPIDCGCLB) == 0x28, "PEPLCJBLMAI.EEEPIDCGCLB offset mismatch");
static_assert(offsetof(PEPLCJBLMAI, NGAFJJNBHFM) == 0x30, "PEPLCJBLMAI.NGAFJJNBHFM offset mismatch");
UNITYSDK_DIAG_POP
