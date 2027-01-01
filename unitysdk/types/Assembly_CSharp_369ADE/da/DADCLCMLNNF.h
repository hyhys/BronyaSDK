#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DADCLCMLNNF__PlayState.h"

#define DADCLCMLNNF_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AB140)
#define DADCLCMLNNF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF5AAE10)
#define DADCLCMLNNF_IEKEHBFEBPB_OFFSET UNITYSDK_OFFSET(0xF5AAE60)
#define DADCLCMLNNF_KPLOMJMJDMA_OFFSET UNITYSDK_OFFSET(0xF5AAEB0)
#define DADCLCMLNNF_AMAGOIDAMII_OFFSET UNITYSDK_OFFSET(0xF5AAF00)
#define DADCLCMLNNF_OACODPGFNLC_OFFSET UNITYSDK_OFFSET(0xF5AAFD0)
#define DADCLCMLNNF_LKCOKDKCKHB_OFFSET UNITYSDK_OFFSET(0xF5AAF80)
#define DADCLCMLNNF_DNCAAIPBOBA_OFFSET UNITYSDK_OFFSET(0xF5AB050)
#define DADCLCMLNNF_IOBMOBEFPNB_OFFSET UNITYSDK_OFFSET(0xF5AB0A0)
#define DADCLCMLNNF_DDBGEGEBACP_OFFSET UNITYSDK_OFFSET(0xF5AB0F0)

namespace offsets {
struct DADCLCMLNNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74536u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNAPOOPIAAI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AB140u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF5AAE10u;
    static constexpr ::std::uintptr_t kRva_IEKEHBFEBPB = 0xF5AAE60u;
    static constexpr ::std::uintptr_t kRva_KPLOMJMJDMA = 0xF5AAEB0u;
    static constexpr ::std::uintptr_t kRva_AMAGOIDAMII = 0xF5AAF00u;
    static constexpr ::std::uintptr_t kRva_OACODPGFNLC = 0xF5AAFD0u;
    static constexpr ::std::uintptr_t kRva_LKCOKDKCKHB = 0xF5AAF80u;
    static constexpr ::std::uintptr_t kRva_DNCAAIPBOBA = 0xF5AB050u;
    static constexpr ::std::uintptr_t kRva_IOBMOBEFPNB = 0xF5AB0A0u;
    static constexpr ::std::uintptr_t kRva_DDBGEGEBACP = 0xF5AB0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DADCLCMLNNF_TypeDefinitionIndex = 74536u;
#pragma pack(push, 1)
class DADCLCMLNNF : public ::Il2CppObject {
public:
    using PlayState = ::DADCLCMLNNF__PlayState;
    ::DADCLCMLNNF__PlayState CNAPOOPIAAI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF5AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKEHBFEBPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEKEHBFEBPB { static constexpr ::std::uintptr_t rva = 0xF5AAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKEHBFEBPB"; using Fn = Fn_IEKEHBFEBPB; };
    ::System::Void IEKEHBFEBPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_IEKEHBFEBPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_IEKEHBFEBPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPLOMJMJDMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPLOMJMJDMA { static constexpr ::std::uintptr_t rva = 0xF5AAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLOMJMJDMA"; using Fn = Fn_KPLOMJMJDMA; };
    ::System::Void KPLOMJMJDMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_KPLOMJMJDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_KPLOMJMJDMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMAGOIDAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMAGOIDAMII { static constexpr ::std::uintptr_t rva = 0xF5AAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMAGOIDAMII"; using Fn = Fn_AMAGOIDAMII; };
    ::System::Void AMAGOIDAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_AMAGOIDAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_AMAGOIDAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OACODPGFNLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OACODPGFNLC { static constexpr ::std::uintptr_t rva = 0xF5AAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACODPGFNLC"; using Fn = Fn_OACODPGFNLC; };
    ::System::Void OACODPGFNLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_OACODPGFNLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_OACODPGFNLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKCOKDKCKHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKCOKDKCKHB { static constexpr ::std::uintptr_t rva = 0xF5AAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCOKDKCKHB"; using Fn = Fn_LKCOKDKCKHB; };
    ::System::Boolean LKCOKDKCKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_LKCOKDKCKHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_LKCOKDKCKHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNCAAIPBOBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNCAAIPBOBA { static constexpr ::std::uintptr_t rva = 0xF5AB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCAAIPBOBA"; using Fn = Fn_DNCAAIPBOBA; };
    ::System::Boolean DNCAAIPBOBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_DNCAAIPBOBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_DNCAAIPBOBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOBMOBEFPNB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOBMOBEFPNB { static constexpr ::std::uintptr_t rva = 0xF5AB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBMOBEFPNB"; using Fn = Fn_IOBMOBEFPNB; };
    ::System::Boolean IOBMOBEFPNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_IOBMOBEFPNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_IOBMOBEFPNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDBGEGEBACP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DDBGEGEBACP { static constexpr ::std::uintptr_t rva = 0xF5AB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBGEGEBACP"; using Fn = Fn_DDBGEGEBACP; };
    ::System::Boolean DDBGEGEBACP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCLCMLNNF_DDBGEGEBACP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCLCMLNNF_DDBGEGEBACP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DADCLCMLNNF) == 0x18, "DADCLCMLNNF size mismatch");
static_assert(offsetof(DADCLCMLNNF, CNAPOOPIAAI) == 0x10, "DADCLCMLNNF.CNAPOOPIAAI offset mismatch");
UNITYSDK_DIAG_POP
