#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define ACAEONGOBMB_CTOR_OFFSET UNITYSDK_OFFSET(0xBABE150)
#define ACAEONGOBMB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBABDD70)
#define ACAEONGOBMB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBABDDD0)
#define ACAEONGOBMB_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xBABDFB0)

namespace offsets {
struct ACAEONGOBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74821u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGLCKKBLNPL = 0x68u;
    static constexpr ::std::size_t kField_EPCFHPAJBOI = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBABE150u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBABDD70u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBABDDD0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xBABDFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACAEONGOBMB_TypeDefinitionIndex = 74821u;
#pragma pack(push, 1)
class ACAEONGOBMB : public ::FMPCODLIOLG {
public:
    ::Il2CppArray<::BCNKFBPILLH*>* EGLCKKBLNPL; // 0x68
    ::System::UInt32 EPCFHPAJBOI; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBABE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAEONGOBMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAEONGOBMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBABDD70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAEONGOBMB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAEONGOBMB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBABDDD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAEONGOBMB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAEONGOBMB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xBABDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACAEONGOBMB_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACAEONGOBMB_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACAEONGOBMB) == 0x78, "ACAEONGOBMB size mismatch");
static_assert(offsetof(ACAEONGOBMB, EGLCKKBLNPL) == 0x68, "ACAEONGOBMB.EGLCKKBLNPL offset mismatch");
static_assert(offsetof(ACAEONGOBMB, EPCFHPAJBOI) == 0x70, "ACAEONGOBMB.EPCFHPAJBOI offset mismatch");
UNITYSDK_DIAG_POP
