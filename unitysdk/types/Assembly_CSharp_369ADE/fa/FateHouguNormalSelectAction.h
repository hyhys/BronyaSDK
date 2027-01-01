#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE203B60)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE204420)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONFIRMHOUGUSELECTION_OFFSET UNITYSDK_OFFSET(0xE2044B0)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xE203F10)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE204680)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE204690)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_SELECTHOUGUDATA_OFFSET UNITYSDK_OFFSET(0xE2046A0)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_SELECTHOUGUDATA_OFFSET UNITYSDK_OFFSET(0xE2046B0)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ISINBATTLE_OFFSET UNITYSDK_OFFSET(0xE2046C0)
#define RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_BGTYPE_OFFSET UNITYSDK_OFFSET(0xE204700)

namespace RPG::Client {
namespace offsets {
struct FateHouguNormalSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectHouguData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE203B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE204420u;
    static constexpr ::std::uintptr_t kRva_ConfirmHouguSelection = 0xE2044B0u;
    static constexpr int kSlot_ConfirmHouguSelection = 4;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xE203F10u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE204680u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE204690u;
    static constexpr ::std::uintptr_t kRva_get_SelectHouguData = 0xE2046A0u;
    static constexpr int kSlot_get_SelectHouguData = 5;
    static constexpr ::std::uintptr_t kRva_set_SelectHouguData = 0xE2046B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInBattle = 0xE2046C0u;
    static constexpr ::std::uintptr_t kRva_get_BgType = 0xE204700u;
    static constexpr int kSlot_get_BgType = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHouguNormalSelectAction_TypeDefinitionIndex = 66717u;
#pragma pack(push, 1)
class FateHouguNormalSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* m_SelectHouguData_k_u_BackingField; // 0x10
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::DAFHOKGICNG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE203B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::DAFHOKGICNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DAFHOKGICNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE204420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmHouguSelection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConfirmHouguSelection { static constexpr ::std::uintptr_t rva = 0xE2044B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ConfirmHouguSelection"; using Fn = Fn_ConfirmHouguSelection; };
    ::System::Void ConfirmHouguSelection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONFIRMHOUGUSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONFIRMHOUGUSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfirmHouguSelection(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::DAFHOKGICNG*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xE203F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::DAFHOKGICNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAFHOKGICNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE204680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE204690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectHouguData = ::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectHouguData { static constexpr ::std::uintptr_t rva = 0xE2046A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SelectHouguData"; using Fn = Fn_get_SelectHouguData; };
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* get_SelectHouguData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_SELECTHOUGUDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_SELECTHOUGUDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* CallVirtual_get_SelectHouguData() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateHouguDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SelectHouguData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateHouguDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SelectHouguData { static constexpr ::std::uintptr_t rva = 0xE2046B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectHouguData"; using Fn = Fn_set_SelectHouguData; };
    ::System::Void set_SelectHouguData(::Il2CppList<::RPG::Client::FateHouguDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_SELECTHOUGUDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateHouguDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_SET_SELECTHOUGUDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBattle { static constexpr ::std::uintptr_t rva = 0xE2046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBattle"; using Fn = Fn_get_IsInBattle; };
    ::System::Boolean get_IsInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ISINBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_ISINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgType = ::RPG::Client::FateHouguSelectBgType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgType { static constexpr ::std::uintptr_t rva = 0xE204700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BgType"; using Fn = Fn_get_BgType; };
    ::RPG::Client::FateHouguSelectBgType get_BgType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_BGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguSelectBgType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHOUGUNORMALSELECTACTION_GET_BGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateHouguSelectBgType CallVirtual_get_BgType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateHouguSelectBgType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHouguNormalSelectAction) == 0x20, "FateHouguNormalSelectAction size mismatch");
static_assert(offsetof(FateHouguNormalSelectAction, m_SelectHouguData_k_u_BackingField) == 0x10, "FateHouguNormalSelectAction.m_SelectHouguData_k_u_BackingField offset mismatch");
static_assert(offsetof(FateHouguNormalSelectAction, m_ActionID_k_u_BackingField) == 0x18, "FateHouguNormalSelectAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
