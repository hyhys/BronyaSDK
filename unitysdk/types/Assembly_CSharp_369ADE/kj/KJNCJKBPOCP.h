#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJNCJKBPOCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EEB70)
#define KJNCJKBPOCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3EEB20)
#define KJNCJKBPOCP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC3EEBF0)
#define KJNCJKBPOCP_LMKANOGIGIC_OFFSET UNITYSDK_OFFSET(0xC3EED10)
#define KJNCJKBPOCP_BHFPNFDCFML_OFFSET UNITYSDK_OFFSET(0xC3EEE30)
#define KJNCJKBPOCP_MOOHPGOJJNA_OFFSET UNITYSDK_OFFSET(0xC3EEF60)
#define KJNCJKBPOCP_PKJHOCOCGPO_OFFSET UNITYSDK_OFFSET(0xC3EEFD0)

namespace offsets {
struct KJNCJKBPOCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82845u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGHDHFLAKH = 0x10u;
    static constexpr ::std::size_t kField_EANPEMBGMNC = 0x18u;
    static constexpr ::std::size_t kField_DENCGKDEAHM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EEB70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3EEB20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC3EEBF0u;
    static constexpr ::std::uintptr_t kRva_LMKANOGIGIC = 0xC3EED10u;
    static constexpr ::std::uintptr_t kRva_BHFPNFDCFML = 0xC3EEE30u;
    static constexpr ::std::uintptr_t kRva_MOOHPGOJJNA = 0xC3EEF60u;
    static constexpr ::std::uintptr_t kRva_PKJHOCOCGPO = 0xC3EEFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNCJKBPOCP_TypeDefinitionIndex = 82845u;
#pragma pack(push, 1)
class KJNCJKBPOCP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* ICGHDHFLAKH; // 0x10
    ::Il2CppArray<::RPG::Client::Prop::AlchemyLogicType>* EANPEMBGMNC; // 0x18
    ::Il2CppArray<::System::Int32>* DENCGKDEAHM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::AlchemyItem*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::Prop::AlchemyItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::AlchemyItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3EEB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::AlchemyItem*>*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC3EEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::Il2CppList<::RPG::Client::Prop::AlchemyItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::AlchemyItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMKANOGIGIC = ::RPG::Client::Prop::AlchemyChangeHeightRetCode (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMKANOGIGIC { static constexpr ::std::uintptr_t rva = 0xC3EED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKANOGIGIC"; using Fn = Fn_LMKANOGIGIC; };
    ::RPG::Client::Prop::AlchemyChangeHeightRetCode LMKANOGIGIC(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_LMKANOGIGIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::AlchemyChangeHeightRetCode (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_LMKANOGIGIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHFPNFDCFML = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHFPNFDCFML { static constexpr ::std::uintptr_t rva = 0xC3EEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFPNFDCFML"; using Fn = Fn_BHFPNFDCFML; };
    ::System::Void BHFPNFDCFML(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_BHFPNFDCFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_BHFPNFDCFML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOOHPGOJJNA = ::RPG::Client::Prop::AlchemyLogicType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOOHPGOJJNA { static constexpr ::std::uintptr_t rva = 0xC3EEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOHPGOJJNA"; using Fn = Fn_MOOHPGOJJNA; };
    ::RPG::Client::Prop::AlchemyLogicType MOOHPGOJJNA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_MOOHPGOJJNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::AlchemyLogicType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_MOOHPGOJJNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKJHOCOCGPO = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKJHOCOCGPO { static constexpr ::std::uintptr_t rva = 0xC3EEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJHOCOCGPO"; using Fn = Fn_PKJHOCOCGPO; };
    ::System::Int32 PKJHOCOCGPO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCJKBPOCP_PKJHOCOCGPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCJKBPOCP_PKJHOCOCGPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNCJKBPOCP) == 0x28, "KJNCJKBPOCP size mismatch");
static_assert(offsetof(KJNCJKBPOCP, ICGHDHFLAKH) == 0x10, "KJNCJKBPOCP.ICGHDHFLAKH offset mismatch");
static_assert(offsetof(KJNCJKBPOCP, EANPEMBGMNC) == 0x18, "KJNCJKBPOCP.EANPEMBGMNC offset mismatch");
static_assert(offsetof(KJNCJKBPOCP, DENCGKDEAHM) == 0x20, "KJNCJKBPOCP.DENCGKDEAHM offset mismatch");
UNITYSDK_DIAG_POP
