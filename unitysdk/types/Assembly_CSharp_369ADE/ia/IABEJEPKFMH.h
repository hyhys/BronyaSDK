#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define IABEJEPKFMH_CTOR_OFFSET UNITYSDK_OFFSET(0x178E9460)
#define IABEJEPKFMH_JGLJIPJIBDK_OFFSET UNITYSDK_OFFSET(0x178E9470)
#define IABEJEPKFMH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x178E9500)
#define IABEJEPKFMH_AHIHJJMCHDO_OFFSET UNITYSDK_OFFSET(0x178E97F0)
#define IABEJEPKFMH_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x178E9830)

namespace offsets {
struct IABEJEPKFMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62777u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178E9460u;
    static constexpr ::std::uintptr_t kRva_JGLJIPJIBDK = 0x178E9470u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x178E9500u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_AHIHJJMCHDO = 0x178E97F0u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x178E9830u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABEJEPKFMH_TypeDefinitionIndex = 62777u;
#pragma pack(push, 1)
class IABEJEPKFMH : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABEJEPKFMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABEJEPKFMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGLJIPJIBDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGLJIPJIBDK { static constexpr ::std::uintptr_t rva = 0x178E9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLJIPJIBDK"; using Fn = Fn_JGLJIPJIBDK; };
    ::System::Boolean JGLJIPJIBDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABEJEPKFMH_JGLJIPJIBDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABEJEPKFMH_JGLJIPJIBDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x178E9500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABEJEPKFMH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABEJEPKFMH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AHIHJJMCHDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHIHJJMCHDO { static constexpr ::std::uintptr_t rva = 0x178E97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHIHJJMCHDO"; using Fn = Fn_AHIHJJMCHDO; };
    ::System::Void AHIHJJMCHDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABEJEPKFMH_AHIHJJMCHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABEJEPKFMH_AHIHJJMCHDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x178E9830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABEJEPKFMH_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABEJEPKFMH_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABEJEPKFMH) == 0x28, "IABEJEPKFMH size mismatch");
static_assert(offsetof(IABEJEPKFMH, NOKJFPPOHKM) == 0x18, "IABEJEPKFMH.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(IABEJEPKFMH, INJJGMIGFFD) == 0x20, "IABEJEPKFMH.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
