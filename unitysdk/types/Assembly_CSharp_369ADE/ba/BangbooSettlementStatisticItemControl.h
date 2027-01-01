#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4350)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5E3D00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_RESOLVELABEL_OFFSET UNITYSDK_OFFSET(0xD5E41C0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooSettlementStatisticItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88295u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__labelText = 0x60u;
    static constexpr ::std::size_t kField__valueText = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E4350u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5E3D00u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_ResolveLabel = 0xD5E41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooSettlementStatisticItemControl_TypeDefinitionIndex = 88295u;
#pragma pack(push, 1)
class BangbooSettlementStatisticItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooSettlementStatisticItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* _labelText; // 0x60
    ::RPG::Client::LocalizedText* _valueText; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5E3D00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_ResolveLabel = ::RPG::Client::TextID (*)(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*);
    struct Hook_m_ResolveLabel { static constexpr ::std::uintptr_t rva = 0xD5E41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveLabel"; using Fn = Fn_m_ResolveLabel; };
    static ::RPG::Client::TextID m_ResolveLabel(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_RESOLVELABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_RESOLVELABEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooSettlementStatisticItemControl) == 0x70, "BangbooSettlementStatisticItemControl size mismatch");
static_assert(offsetof(BangbooSettlementStatisticItemControl, _labelText) == 0x60, "BangbooSettlementStatisticItemControl._labelText offset mismatch");
static_assert(offsetof(BangbooSettlementStatisticItemControl, _valueText) == 0x68, "BangbooSettlementStatisticItemControl._valueText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
