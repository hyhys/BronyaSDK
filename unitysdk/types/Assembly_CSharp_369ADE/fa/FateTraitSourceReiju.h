#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATETRAITSOURCEREIJU_CTOR_OFFSET UNITYSDK_OFFSET(0xE2ECBA0)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GETIMGICON_OFFSET UNITYSDK_OFFSET(0xE2EE530)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GETRARITYBG_OFFSET UNITYSDK_OFFSET(0xE2EE630)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GETNAME_OFFSET UNITYSDK_OFFSET(0xE2EE6A0)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GETDESC_OFFSET UNITYSDK_OFFSET(0xE2EEA40)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EEB50)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUID_OFFSET UNITYSDK_OFFSET(0xE2EEBA0)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_SET_REIJUID_OFFSET UNITYSDK_OFFSET(0xE2EEBB0)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_OFFSET UNITYSDK_OFFSET(0xE2EE780)
#define RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_B_11_0_OFFSET UNITYSDK_OFFSET(0xE2EEBC0)

namespace RPG::Client {
namespace offsets {
struct FateTraitSourceReiju_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66646u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReijuData = 0x10u;
    static constexpr ::std::size_t kField_m_ReijuID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2ECBA0u;
    static constexpr ::std::uintptr_t kRva_GetImgIcon = 0xE2EE530u;
    static constexpr int kSlot_GetImgIcon = 4;
    static constexpr ::std::uintptr_t kRva_GetRarityBg = 0xE2EE630u;
    static constexpr int kSlot_GetRarityBg = 5;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE2EE6A0u;
    static constexpr int kSlot_GetName = 6;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE2EEA40u;
    static constexpr int kSlot_GetDesc = 7;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE2EEB50u;
    static constexpr int kSlot_IsActive = 8;
    static constexpr ::std::uintptr_t kRva_get_ReijuID = 0xE2EEBA0u;
    static constexpr ::std::uintptr_t kRva_set_ReijuID = 0xE2EEBB0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuData = 0xE2EE780u;
    static constexpr ::std::uintptr_t kRva__get_ReijuData_b_u_11_0 = 0xE2EEBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitSourceReiju_TypeDefinitionIndex = 66646u;
#pragma pack(push, 1)
class FateTraitSourceReiju : public ::Il2CppObject {
public:
    ::RPG::Client::FateReijuDataItem* m_ReijuData; // 0x10
    ::System::UInt32 m_ReijuID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2ECBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetImgIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImgIcon { static constexpr ::std::uintptr_t rva = 0xE2EE530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetImgIcon"; using Fn = Fn_GetImgIcon; };
    ::System::String* GetImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GETIMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GETIMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetImgIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRarityBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityBg { static constexpr ::std::uintptr_t rva = 0xE2EE630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRarityBg"; using Fn = Fn_GetRarityBg; };
    ::System::String* GetRarityBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GETRARITYBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GETRARITYBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRarityBg() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE2EE6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE2EEA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE2EEB50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReijuID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuID { static constexpr ::std::uintptr_t rva = 0xE2EEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuID"; using Fn = Fn_get_ReijuID; };
    ::System::UInt32 get_ReijuID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReijuID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReijuID { static constexpr ::std::uintptr_t rva = 0xE2EEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReijuID"; using Fn = Fn_set_ReijuID; };
    ::System::Void set_ReijuID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_SET_REIJUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_SET_REIJUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReijuData = ::RPG::Client::FateReijuDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuData { static constexpr ::std::uintptr_t rva = 0xE2EE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuData"; using Fn = Fn_get_ReijuData; };
    ::RPG::Client::FateReijuDataItem* get_ReijuData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ReijuData_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateReijuDataItem*, const ::MethodInfo*);
    struct Hook__get_ReijuData_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE2EEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ReijuData>b__11_0"; using Fn = Fn__get_ReijuData_b_u_11_0; };
    ::System::Boolean _get_ReijuData_b_u_11_0(::RPG::Client::FateReijuDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateReijuDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEREIJU_GET_REIJUDATA_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitSourceReiju) == 0x20, "FateTraitSourceReiju size mismatch");
static_assert(offsetof(FateTraitSourceReiju, m_ReijuData) == 0x10, "FateTraitSourceReiju.m_ReijuData offset mismatch");
static_assert(offsetof(FateTraitSourceReiju, m_ReijuID_k_u_BackingField) == 0x18, "FateTraitSourceReiju.m_ReijuID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
