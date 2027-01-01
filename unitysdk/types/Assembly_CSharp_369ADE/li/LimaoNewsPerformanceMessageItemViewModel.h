#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsMessageItemViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A9B30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE7A9B60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_GET_PERFORMANCETEXTLIST_OFFSET UNITYSDK_OFFSET(0xE7A9B70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_SET_PERFORMANCETEXTLIST_OFFSET UNITYSDK_OFFSET(0xE7A9B80)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPerformanceMessageItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceTextList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A9B30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE7A9B60u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceTextList = 0xE7A9B70u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceTextList = 0xE7A9B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPerformanceMessageItemViewModel_TypeDefinitionIndex = 85123u;
#pragma pack(push, 1)
class LimaoNewsPerformanceMessageItemViewModel : public ::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel {
public:
    ::Il2CppList<::RPG::Client::TextID>* m_PerformanceTextList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE7A9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceTextList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceTextList { static constexpr ::std::uintptr_t rva = 0xE7A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceTextList"; using Fn = Fn_get_PerformanceTextList; };
    ::Il2CppList<::RPG::Client::TextID>* get_PerformanceTextList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_GET_PERFORMANCETEXTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_GET_PERFORMANCETEXTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceTextList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_set_PerformanceTextList { static constexpr ::std::uintptr_t rva = 0xE7A9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceTextList"; using Fn = Fn_set_PerformanceTextList; };
    ::System::Void set_PerformanceTextList(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_SET_PERFORMANCETEXTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPERFORMANCEMESSAGEITEMVIEWMODEL_SET_PERFORMANCETEXTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPerformanceMessageItemViewModel) == 0x20, "LimaoNewsPerformanceMessageItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsPerformanceMessageItemViewModel, m_PerformanceTextList_k_u_BackingField) == 0x18, "LimaoNewsPerformanceMessageItemViewModel.m_PerformanceTextList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
