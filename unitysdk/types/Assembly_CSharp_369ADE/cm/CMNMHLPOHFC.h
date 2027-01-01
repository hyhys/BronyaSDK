#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define CMNMHLPOHFC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDD5D0)
#define CMNMHLPOHFC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xEFDD5E0)
#define CMNMHLPOHFC_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xEFDD6D0)
#define CMNMHLPOHFC_PPIAIMIJMFB_OFFSET UNITYSDK_OFFSET(0xEFDD710)

namespace offsets {
struct CMNMHLPOHFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62798u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDD5D0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xEFDD5E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xEFDD6D0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_PPIAIMIJMFB = 0xEFDD710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMNMHLPOHFC_TypeDefinitionIndex = 62798u;
#pragma pack(push, 1)
class CMNMHLPOHFC : public ::EFNJLACKEDH {
public:
    ::System::Boolean INJJGMIGFFD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNMHLPOHFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNMHLPOHFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xEFDD5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNMHLPOHFC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNMHLPOHFC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xEFDD6D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNMHLPOHFC_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNMHLPOHFC_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PPIAIMIJMFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPIAIMIJMFB { static constexpr ::std::uintptr_t rva = 0xEFDD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIAIMIJMFB"; using Fn = Fn_PPIAIMIJMFB; };
    ::System::Void PPIAIMIJMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMNMHLPOHFC_PPIAIMIJMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMNMHLPOHFC_PPIAIMIJMFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMNMHLPOHFC) == 0x20, "CMNMHLPOHFC size mismatch");
static_assert(offsetof(CMNMHLPOHFC, INJJGMIGFFD) == 0x18, "CMNMHLPOHFC.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
