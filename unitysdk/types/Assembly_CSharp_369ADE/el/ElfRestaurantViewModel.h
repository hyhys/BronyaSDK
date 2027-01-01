#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE127CA0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE127CB0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE128100)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_GOLDEARNED_OFFSET UNITYSDK_OFFSET(0xE13F4B0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_GOLDEARNED_OFFSET UNITYSDK_OFFSET(0xE13F320)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_DAILYTHUMB_OFFSET UNITYSDK_OFFSET(0xE13F4F0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_DAILYTHUMB_OFFSET UNITYSDK_OFFSET(0xE13F380)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_CUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F530)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_CUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F3E0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TIMECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE13F570)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TIMECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE13F440)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TOTALLIFETIME_OFFSET UNITYSDK_OFFSET(0xE13F5C0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TOTALLIFETIME_OFFSET UNITYSDK_OFFSET(0xE13F5D0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_COMBOCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F5E0)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_COMBOCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F620)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_MAXCOMBOCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F680)
#define RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_MAXCOMBOCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13F690)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66383u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComboCustomerCnt = 0x10u;
    static constexpr ::std::size_t kField_m_GoldEarned = 0x14u;
    static constexpr ::std::size_t kField_m_MaxComboCustomerCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DailyThumb = 0x1Cu;
    static constexpr ::std::size_t kField_m_TimeCountDown = 0x20u;
    static constexpr ::std::size_t kField_m_TotalLifeTime_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CustomerCnt = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE127CA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE127CB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE128100u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_GoldEarned = 0xE13F4B0u;
    static constexpr ::std::uintptr_t kRva_set_GoldEarned = 0xE13F320u;
    static constexpr ::std::uintptr_t kRva_get_DailyThumb = 0xE13F4F0u;
    static constexpr ::std::uintptr_t kRva_set_DailyThumb = 0xE13F380u;
    static constexpr ::std::uintptr_t kRva_get_CustomerCnt = 0xE13F530u;
    static constexpr ::std::uintptr_t kRva_set_CustomerCnt = 0xE13F3E0u;
    static constexpr ::std::uintptr_t kRva_get_TimeCountDown = 0xE13F570u;
    static constexpr ::std::uintptr_t kRva_set_TimeCountDown = 0xE13F440u;
    static constexpr ::std::uintptr_t kRva_get_TotalLifeTime = 0xE13F5C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalLifeTime = 0xE13F5D0u;
    static constexpr ::std::uintptr_t kRva_get_ComboCustomerCnt = 0xE13F5E0u;
    static constexpr ::std::uintptr_t kRva_set_ComboCustomerCnt = 0xE13F620u;
    static constexpr ::std::uintptr_t kRva_get_MaxComboCustomerCnt = 0xE13F680u;
    static constexpr ::std::uintptr_t kRva_set_MaxComboCustomerCnt = 0xE13F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantViewModel_TypeDefinitionIndex = 66383u;
#pragma pack(push, 1)
class ElfRestaurantViewModel : public ::Il2CppObject {
public:
    ::System::Int32 m_ComboCustomerCnt; // 0x10
    ::System::Int32 m_GoldEarned; // 0x14
    ::System::Int32 m_MaxComboCustomerCnt_k_u_BackingField; // 0x18
    ::System::Int32 m_DailyThumb; // 0x1C
    ::System::Single m_TimeCountDown; // 0x20
    ::System::Single m_TotalLifeTime_k_u_BackingField; // 0x24
    ::System::Int32 m_CustomerCnt; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE127CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE127CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE128100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GoldEarned = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldEarned { static constexpr ::std::uintptr_t rva = 0xE13F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldEarned"; using Fn = Fn_get_GoldEarned; };
    ::System::Int32 get_GoldEarned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_GOLDEARNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_GOLDEARNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoldEarned = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GoldEarned { static constexpr ::std::uintptr_t rva = 0xE13F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoldEarned"; using Fn = Fn_set_GoldEarned; };
    ::System::Void set_GoldEarned(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_GOLDEARNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_GOLDEARNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyThumb = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyThumb { static constexpr ::std::uintptr_t rva = 0xE13F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyThumb"; using Fn = Fn_get_DailyThumb; };
    ::System::Int32 get_DailyThumb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_DAILYTHUMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_DAILYTHUMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyThumb = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DailyThumb { static constexpr ::std::uintptr_t rva = 0xE13F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyThumb"; using Fn = Fn_set_DailyThumb; };
    ::System::Void set_DailyThumb(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_DAILYTHUMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_DAILYTHUMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomerCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerCnt"; using Fn = Fn_get_CustomerCnt; };
    ::System::Int32 get_CustomerCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_CUSTOMERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_CUSTOMERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomerCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomerCnt"; using Fn = Fn_set_CustomerCnt; };
    ::System::Void set_CustomerCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_CUSTOMERCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_CUSTOMERCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeCountDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeCountDown { static constexpr ::std::uintptr_t rva = 0xE13F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeCountDown"; using Fn = Fn_get_TimeCountDown; };
    ::System::Single get_TimeCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TIMECOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TIMECOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeCountDown { static constexpr ::std::uintptr_t rva = 0xE13F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeCountDown"; using Fn = Fn_set_TimeCountDown; };
    ::System::Void set_TimeCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TIMECOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TIMECOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalLifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLifeTime { static constexpr ::std::uintptr_t rva = 0xE13F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLifeTime"; using Fn = Fn_get_TotalLifeTime; };
    ::System::Single get_TotalLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TOTALLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_TOTALLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalLifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TotalLifeTime { static constexpr ::std::uintptr_t rva = 0xE13F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalLifeTime"; using Fn = Fn_set_TotalLifeTime; };
    ::System::Void set_TotalLifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TOTALLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_TOTALLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComboCustomerCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboCustomerCnt"; using Fn = Fn_get_ComboCustomerCnt; };
    ::System::Int32 get_ComboCustomerCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_COMBOCUSTOMERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_COMBOCUSTOMERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComboCustomerCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ComboCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComboCustomerCnt"; using Fn = Fn_set_ComboCustomerCnt; };
    ::System::Void set_ComboCustomerCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_COMBOCUSTOMERCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_COMBOCUSTOMERCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxComboCustomerCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxComboCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxComboCustomerCnt"; using Fn = Fn_get_MaxComboCustomerCnt; };
    ::System::Int32 get_MaxComboCustomerCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_MAXCOMBOCUSTOMERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_GET_MAXCOMBOCUSTOMERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxComboCustomerCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxComboCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxComboCustomerCnt"; using Fn = Fn_set_MaxComboCustomerCnt; };
    ::System::Void set_MaxComboCustomerCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_MAXCOMBOCUSTOMERCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTVIEWMODEL_SET_MAXCOMBOCUSTOMERCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantViewModel) == 0x30, "ElfRestaurantViewModel size mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_ComboCustomerCnt) == 0x10, "ElfRestaurantViewModel.m_ComboCustomerCnt offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_GoldEarned) == 0x14, "ElfRestaurantViewModel.m_GoldEarned offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_MaxComboCustomerCnt_k_u_BackingField) == 0x18, "ElfRestaurantViewModel.m_MaxComboCustomerCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_DailyThumb) == 0x1C, "ElfRestaurantViewModel.m_DailyThumb offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_TimeCountDown) == 0x20, "ElfRestaurantViewModel.m_TimeCountDown offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_TotalLifeTime_k_u_BackingField) == 0x24, "ElfRestaurantViewModel.m_TotalLifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantViewModel, m_CustomerCnt) == 0x28, "ElfRestaurantViewModel.m_CustomerCnt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
