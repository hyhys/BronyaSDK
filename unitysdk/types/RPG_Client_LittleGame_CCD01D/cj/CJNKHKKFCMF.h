#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"

#define CJNKHKKFCMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA41910)
#define CJNKHKKFCMF_DABEFMAGJLD_OFFSET UNITYSDK_OFFSET(0x1EA41920)
#define CJNKHKKFCMF_ABHOBELFLJC_OFFSET UNITYSDK_OFFSET(0x1EA41960)
#define CJNKHKKFCMF_IKNBGBFGMCD_OFFSET UNITYSDK_OFFSET(0x1EA419A0)
#define CJNKHKKFCMF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EA419E0)

namespace offsets {
struct CJNKHKKFCMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBJOOCNCFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA41910u;
    static constexpr ::std::uintptr_t kRva_DABEFMAGJLD = 0x1EA41920u;
    static constexpr int kSlot_DABEFMAGJLD = 4;
    static constexpr ::std::uintptr_t kRva_ABHOBELFLJC = 0x1EA41960u;
    static constexpr int kSlot_ABHOBELFLJC = 5;
    static constexpr ::std::uintptr_t kRva_IKNBGBFGMCD = 0x1EA419A0u;
    static constexpr int kSlot_IKNBGBFGMCD = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EA419E0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJNKHKKFCMF_TypeDefinitionIndex = 44157u;
#pragma pack(push, 1)
class CJNKHKKFCMF : public ::HLFHMKMJNPK {
public:
    ::UnityEngine::KeyCode JGBJOOCNCFD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA41910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKHKKFCMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKHKKFCMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DABEFMAGJLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DABEFMAGJLD { static constexpr ::std::uintptr_t rva = 0x1EA41920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DABEFMAGJLD"; using Fn = Fn_DABEFMAGJLD; };
    ::System::Boolean DABEFMAGJLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKHKKFCMF_DABEFMAGJLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKHKKFCMF_DABEFMAGJLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DABEFMAGJLD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABHOBELFLJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABHOBELFLJC { static constexpr ::std::uintptr_t rva = 0x1EA41960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABHOBELFLJC"; using Fn = Fn_ABHOBELFLJC; };
    ::System::Boolean ABHOBELFLJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKHKKFCMF_ABHOBELFLJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKHKKFCMF_ABHOBELFLJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABHOBELFLJC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKNBGBFGMCD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKNBGBFGMCD { static constexpr ::std::uintptr_t rva = 0x1EA419A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKNBGBFGMCD"; using Fn = Fn_IKNBGBFGMCD; };
    ::System::Int32 IKNBGBFGMCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKHKKFCMF_IKNBGBFGMCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKHKKFCMF_IKNBGBFGMCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IKNBGBFGMCD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EA419E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKHKKFCMF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKHKKFCMF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJNKHKKFCMF) == 0x20, "CJNKHKKFCMF size mismatch");
static_assert(offsetof(CJNKHKKFCMF, JGBJOOCNCFD) == 0x18, "CJNKHKKFCMF.JGBJOOCNCFD offset mismatch");
UNITYSDK_DIAG_POP
