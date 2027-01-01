#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define OJGHGPNOOFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA4750)
#define OJGHGPNOOFL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCFA3020)
#define OJGHGPNOOFL_GGEDGBNHGAC_OFFSET UNITYSDK_OFFSET(0xCFA3070)
#define OJGHGPNOOFL_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xCFA4550)
#define OJGHGPNOOFL_ONCNALEHHKK_OFFSET UNITYSDK_OFFSET(0xCFA4300)

namespace offsets {
struct OJGHGPNOOFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74425u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAIGNINLNKF = 0x68u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA4750u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCFA3020u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_GGEDGBNHGAC = 0xCFA3070u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xCFA4550u;
    static constexpr ::std::uintptr_t kRva_ONCNALEHHKK = 0xCFA4300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJGHGPNOOFL_TypeDefinitionIndex = 74425u;
#pragma pack(push, 1)
class OJGHGPNOOFL : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::System::String*, ::PMMMEFBPCEK*>* DAIGNINLNKF; // 0x68
    ::IGKFNIEJGLM PMECLILMEDH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGHGPNOOFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGHGPNOOFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCFA3020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGHGPNOOFL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGHGPNOOFL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GGEDGBNHGAC = ::System::Void (*)(void*, ::NFGNOOMMMEK*, const ::MethodInfo*);
    struct Hook_GGEDGBNHGAC { static constexpr ::std::uintptr_t rva = 0xCFA3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEDGBNHGAC"; using Fn = Fn_GGEDGBNHGAC; };
    ::System::Void GGEDGBNHGAC(::NFGNOOMMMEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGHGPNOOFL_GGEDGBNHGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFGNOOMMMEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGHGPNOOFL_GGEDGBNHGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xCFA4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGHGPNOOFL_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGHGPNOOFL_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONCNALEHHKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONCNALEHHKK { static constexpr ::std::uintptr_t rva = 0xCFA4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCNALEHHKK"; using Fn = Fn_ONCNALEHHKK; };
    ::System::Void ONCNALEHHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGHGPNOOFL_ONCNALEHHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGHGPNOOFL_ONCNALEHHKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJGHGPNOOFL) == 0x78, "OJGHGPNOOFL size mismatch");
static_assert(offsetof(OJGHGPNOOFL, DAIGNINLNKF) == 0x68, "OJGHGPNOOFL.DAIGNINLNKF offset mismatch");
static_assert(offsetof(OJGHGPNOOFL, PMECLILMEDH) == 0x70, "OJGHGPNOOFL.PMECLILMEDH offset mismatch");
UNITYSDK_DIAG_POP
