#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF474AE0)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_GET_UNDERLINEINFO_OFFSET UNITYSDK_OFFSET(0xF474910)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SET_UNDERLINEINFO_OFFSET UNITYSDK_OFFSET(0xF474920)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SHOWDIALOG_OFFSET UNITYSDK_OFFSET(0xF474930)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF474A30)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF474B30)
#define RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF474AF0)

namespace RPG::Client {
namespace offsets {
struct RogueTournUnderlineViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnderlineInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF474AE0u;
    static constexpr ::std::uintptr_t kRva_get_UnderlineInfo = 0xF474910u;
    static constexpr ::std::uintptr_t kRva_set_UnderlineInfo = 0xF474920u;
    static constexpr ::std::uintptr_t kRva_ShowDialog = 0xF474930u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF474A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF474B30u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF474AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUnderlineViewModel_TypeDefinitionIndex = 76255u;
#pragma pack(push, 1)
class RogueTournUnderlineViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournUnderlineParamInfo* m_UnderlineInfo_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF474AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnderlineInfo = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlineInfo { static constexpr ::std::uintptr_t rva = 0xF474910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnderlineInfo"; using Fn = Fn_get_UnderlineInfo; };
    ::RPG::Client::RogueTournUnderlineParamInfo* get_UnderlineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_GET_UNDERLINEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_GET_UNDERLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnderlineInfo = ::System::Void (*)(void*, ::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*);
    struct Hook_set_UnderlineInfo { static constexpr ::std::uintptr_t rva = 0xF474920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnderlineInfo"; using Fn = Fn_set_UnderlineInfo; };
    ::System::Void set_UnderlineInfo(::RPG::Client::RogueTournUnderlineParamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SET_UNDERLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SET_UNDERLINEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDialog = ::System::Void (*)(::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*);
    struct Hook_ShowDialog { static constexpr ::std::uintptr_t rva = 0xF474930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDialog"; using Fn = Fn_ShowDialog; };
    static ::System::Void ShowDialog(::RPG::Client::RogueTournUnderlineParamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SHOWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_SHOWDIALOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournUnderlineViewModel* (*)(::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF474A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournUnderlineViewModel* Create(::RPG::Client::RogueTournUnderlineParamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineViewModel* (*)(::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF474B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF474AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUnderlineViewModel) == 0x18, "RogueTournUnderlineViewModel size mismatch");
static_assert(offsetof(RogueTournUnderlineViewModel, m_UnderlineInfo_k_u_BackingField) == 0x10, "RogueTournUnderlineViewModel.m_UnderlineInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
