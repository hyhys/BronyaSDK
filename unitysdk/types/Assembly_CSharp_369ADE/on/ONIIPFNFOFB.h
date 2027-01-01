#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONIIPFNFOFB_CTOR_OFFSET UNITYSDK_OFFSET(0xD058F70)
#define ONIIPFNFOFB_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xD058EB0)
#define ONIIPFNFOFB_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xD058F80)
#define ONIIPFNFOFB_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xD059030)

namespace offsets {
struct ONIIPFNFOFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDABDEJBPEL = 0x10u;
    static constexpr ::std::size_t kField_NKDDBPGDAEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD058F70u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xD058EB0u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xD058F80u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xD059030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONIIPFNFOFB_TypeDefinitionIndex = 58328u;
#pragma pack(push, 1)
class ONIIPFNFOFB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* PDABDEJBPEL; // 0x10
    ::System::UInt32 NKDDBPGDAEE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD058F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIIPFNFOFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIIPFNFOFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::ONIIPFNFOFB* (*)(::GLIBGKGGEJL*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xD058EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::ONIIPFNFOFB* KMJNGGGPJPF(::GLIBGKGGEJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIIPFNFOFB_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONIIPFNFOFB* (*)(::GLIBGKGGEJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIIPFNFOFB_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::GLIBGKGGEJL* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xD058F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::GLIBGKGGEJL* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIIPFNFOFB_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLIBGKGGEJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIIPFNFOFB_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::ONIIPFNFOFB* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xD059030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::ONIIPFNFOFB* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIIPFNFOFB_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONIIPFNFOFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIIPFNFOFB_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONIIPFNFOFB) == 0x20, "ONIIPFNFOFB size mismatch");
static_assert(offsetof(ONIIPFNFOFB, PDABDEJBPEL) == 0x10, "ONIIPFNFOFB.PDABDEJBPEL offset mismatch");
static_assert(offsetof(ONIIPFNFOFB, NKDDBPGDAEE) == 0x18, "ONIIPFNFOFB.NKDDBPGDAEE offset mismatch");
UNITYSDK_DIAG_POP
