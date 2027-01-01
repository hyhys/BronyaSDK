#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define FAEEECLPIDN_CTOR_OFFSET UNITYSDK_OFFSET(0x17055190)
#define FAEEECLPIDN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x170551A0)
#define FAEEECLPIDN_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x17055260)
#define FAEEECLPIDN_PPIAIMIJMFB_OFFSET UNITYSDK_OFFSET(0x170552A0)

namespace offsets {
struct FAEEECLPIDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17055190u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x170551A0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x17055260u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_PPIAIMIJMFB = 0x170552A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAEEECLPIDN_TypeDefinitionIndex = 62782u;
#pragma pack(push, 1)
class FAEEECLPIDN : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17055190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAEEECLPIDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAEEECLPIDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x170551A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAEEECLPIDN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAEEECLPIDN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x17055260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAEEECLPIDN_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAEEECLPIDN_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PPIAIMIJMFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPIAIMIJMFB { static constexpr ::std::uintptr_t rva = 0x170552A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIAIMIJMFB"; using Fn = Fn_PPIAIMIJMFB; };
    ::System::Void PPIAIMIJMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAEEECLPIDN_PPIAIMIJMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAEEECLPIDN_PPIAIMIJMFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAEEECLPIDN) == 0x28, "FAEEECLPIDN size mismatch");
static_assert(offsetof(FAEEECLPIDN, NOKJFPPOHKM) == 0x18, "FAEEECLPIDN.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(FAEEECLPIDN, INJJGMIGFFD) == 0x20, "FAEEECLPIDN.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
