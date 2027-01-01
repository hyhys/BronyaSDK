#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define MAHHNJGGOMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC86ABB0)
#define MAHHNJGGOMK_EFEHPJBKGOK_OFFSET UNITYSDK_OFFSET(0xC86AC30)
#define MAHHNJGGOMK_FOPDADLKMJF_OFFSET UNITYSDK_OFFSET(0xC86ADD0)
#define MAHHNJGGOMK_FIFHPGPOKOF_OFFSET UNITYSDK_OFFSET(0xC86B010)
#define MAHHNJGGOMK_OJNKDPOPLFP_OFFSET UNITYSDK_OFFSET(0xC86B4F0)
#define MAHHNJGGOMK_KNECLAAKDCP_OFFSET UNITYSDK_OFFSET(0xC86B540)
#define MAHHNJGGOMK_UNLOCKAVATARPATH_B_3_0_OFFSET UNITYSDK_OFFSET(0xC86B590)

namespace offsets {
struct MAHHNJGGOMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65385u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABONNPNLIP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86ABB0u;
    static constexpr ::std::uintptr_t kRva_EFEHPJBKGOK = 0xC86AC30u;
    static constexpr ::std::uintptr_t kRva_FOPDADLKMJF = 0xC86ADD0u;
    static constexpr ::std::uintptr_t kRva_FIFHPGPOKOF = 0xC86B010u;
    static constexpr int kSlot_FIFHPGPOKOF = 7;
    static constexpr ::std::uintptr_t kRva_OJNKDPOPLFP = 0xC86B4F0u;
    static constexpr int kSlot_OJNKDPOPLFP = 5;
    static constexpr ::std::uintptr_t kRva_KNECLAAKDCP = 0xC86B540u;
    static constexpr int kSlot_KNECLAAKDCP = 6;
    static constexpr ::std::uintptr_t kRva_m_UnlockAvatarPath_b_u_3_0 = 0xC86B590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAHHNJGGOMK_TypeDefinitionIndex = 65385u;
#pragma pack(push, 1)
class MAHHNJGGOMK : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::MAHHNJGGOMK__u_u_c;
    ::EMJFBPNNALC* BABONNPNLIP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EMJFBPNNALC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EMJFBPNNALC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMJFBPNNALC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFEHPJBKGOK = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_EFEHPJBKGOK { static constexpr ::std::uintptr_t rva = 0xC86AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFEHPJBKGOK"; using Fn = Fn_EFEHPJBKGOK; };
    ::RPG::Client::Promises::IPromise* EFEHPJBKGOK(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_EFEHPJBKGOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_EFEHPJBKGOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOPDADLKMJF = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_FOPDADLKMJF { static constexpr ::std::uintptr_t rva = 0xC86ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPDADLKMJF"; using Fn = Fn_FOPDADLKMJF; };
    ::RPG::Client::Promises::IPromise* FOPDADLKMJF(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_FOPDADLKMJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_FOPDADLKMJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIFHPGPOKOF = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::OIPMNNAHIFP>*, const ::MethodInfo*);
    struct Hook_FIFHPGPOKOF { static constexpr ::std::uintptr_t rva = 0xC86B010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FIFHPGPOKOF"; using Fn = Fn_FIFHPGPOKOF; };
    ::RPG::Client::Promises::IPromise* FIFHPGPOKOF(::Il2CppList<::OIPMNNAHIFP>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_FIFHPGPOKOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::OIPMNNAHIFP>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_FIFHPGPOKOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_FIFHPGPOKOF(::Il2CppList<::OIPMNNAHIFP>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OJNKDPOPLFP = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_OJNKDPOPLFP { static constexpr ::std::uintptr_t rva = 0xC86B4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OJNKDPOPLFP"; using Fn = Fn_OJNKDPOPLFP; };
    ::RPG::Client::Promises::IPromise* OJNKDPOPLFP(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_OJNKDPOPLFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_OJNKDPOPLFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OJNKDPOPLFP(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KNECLAAKDCP = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_KNECLAAKDCP { static constexpr ::std::uintptr_t rva = 0xC86B540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KNECLAAKDCP"; using Fn = Fn_KNECLAAKDCP; };
    ::RPG::Client::Promises::IPromise* KNECLAAKDCP(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_KNECLAAKDCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_KNECLAAKDCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_KNECLAAKDCP(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_UnlockAvatarPath_b_u_3_0 = ::System::Void (*)(void*, ::NGHMPPEHAIL*, const ::MethodInfo*);
    struct Hook_m_UnlockAvatarPath_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC86B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnlockAvatarPath>b__3_0"; using Fn = Fn_m_UnlockAvatarPath_b_u_3_0; };
    ::System::Void m_UnlockAvatarPath_b_u_3_0(::NGHMPPEHAIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAHHNJGGOMK_UNLOCKAVATARPATH_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHMPPEHAIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAHHNJGGOMK_UNLOCKAVATARPATH_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAHHNJGGOMK) == 0x28, "MAHHNJGGOMK size mismatch");
static_assert(offsetof(MAHHNJGGOMK, BABONNPNLIP) == 0x20, "MAHHNJGGOMK.BABONNPNLIP offset mismatch");
UNITYSDK_DIAG_POP
