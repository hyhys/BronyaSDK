#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define EPIKNKHCEDO_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBECB0)
#define EPIKNKHCEDO_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16FBECD0)
#define EPIKNKHCEDO_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x16FBEDE0)

namespace offsets {
struct EPIKNKHCEDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62802u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEBIINOIIMP = 0x18u;
    static constexpr ::std::size_t kField_BPILJHOEGJB = 0x1Cu;
    static constexpr ::std::size_t kField_KHMOBLGNNOD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBECB0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16FBECD0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x16FBEDE0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPIKNKHCEDO_TypeDefinitionIndex = 62802u;
#pragma pack(push, 1)
class EPIKNKHCEDO : public ::EFNJLACKEDH {
public:
    ::System::UInt32 PEBIINOIIMP; // 0x18
    ::System::Int32 BPILJHOEGJB; // 0x1C
    ::System::Boolean KHMOBLGNNOD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPIKNKHCEDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPIKNKHCEDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16FBECD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPIKNKHCEDO_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPIKNKHCEDO_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x16FBEDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPIKNKHCEDO_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPIKNKHCEDO_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPIKNKHCEDO) == 0x28, "EPIKNKHCEDO size mismatch");
static_assert(offsetof(EPIKNKHCEDO, PEBIINOIIMP) == 0x18, "EPIKNKHCEDO.PEBIINOIIMP offset mismatch");
static_assert(offsetof(EPIKNKHCEDO, BPILJHOEGJB) == 0x1C, "EPIKNKHCEDO.BPILJHOEGJB offset mismatch");
static_assert(offsetof(EPIKNKHCEDO, KHMOBLGNNOD) == 0x20, "EPIKNKHCEDO.KHMOBLGNNOD offset mismatch");
UNITYSDK_DIAG_POP
