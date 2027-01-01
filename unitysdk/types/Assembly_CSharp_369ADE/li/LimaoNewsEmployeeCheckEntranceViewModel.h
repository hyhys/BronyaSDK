#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE780C60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETCOUNT_OFFSET UNITYSDK_OFFSET(0xE780870)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETEMPLOYEEDATA_OFFSET UNITYSDK_OFFSET(0xE7808C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_BUILDSORTEDEMPLOYEEDATAS_OFFSET UNITYSDK_OFFSET(0xE780950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETFIRSTCANCHECKEMPLOYEEINDEX_OFFSET UNITYSDK_OFFSET(0xE780BB0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsEmployeeCheckEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85111u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmployeeDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE780C60u;
    static constexpr ::std::uintptr_t kRva_GetCount = 0xE780870u;
    static constexpr ::std::uintptr_t kRva_GetEmployeeData = 0xE7808C0u;
    static constexpr ::std::uintptr_t kRva_BuildSortedEmployeeDatas = 0xE780950u;
    static constexpr ::std::uintptr_t kRva_GetFirstCanCheckEmployeeIndex = 0xE780BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsEmployeeCheckEntranceViewModel_TypeDefinitionIndex = 85111u;
#pragma pack(push, 1)
class LimaoNewsEmployeeCheckEntranceViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckEntranceViewModel__u_u_c;
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*>* m_EmployeeDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE780C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCount { static constexpr ::std::uintptr_t rva = 0xE780870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCount"; using Fn = Fn_GetCount; };
    ::System::Int32 GetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmployeeData = ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEmployeeData { static constexpr ::std::uintptr_t rva = 0xE7808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmployeeData"; using Fn = Fn_GetEmployeeData; };
    ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* GetEmployeeData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETEMPLOYEEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETEMPLOYEEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildSortedEmployeeDatas = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*>* (*)(const ::MethodInfo*);
    struct Hook_BuildSortedEmployeeDatas { static constexpr ::std::uintptr_t rva = 0xE780950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSortedEmployeeDatas"; using Fn = Fn_BuildSortedEmployeeDatas; };
    static ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*>* BuildSortedEmployeeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_BUILDSORTEDEMPLOYEEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_BUILDSORTEDEMPLOYEEDATAS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFirstCanCheckEmployeeIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstCanCheckEmployeeIndex { static constexpr ::std::uintptr_t rva = 0xE780BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstCanCheckEmployeeIndex"; using Fn = Fn_GetFirstCanCheckEmployeeIndex; };
    ::System::Int32 GetFirstCanCheckEmployeeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETFIRSTCANCHECKEMPLOYEEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSEMPLOYEECHECKENTRANCEVIEWMODEL_GETFIRSTCANCHECKEMPLOYEEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsEmployeeCheckEntranceViewModel) == 0x28, "LimaoNewsEmployeeCheckEntranceViewModel size mismatch");
static_assert(offsetof(LimaoNewsEmployeeCheckEntranceViewModel, m_EmployeeDatas) == 0x20, "LimaoNewsEmployeeCheckEntranceViewModel.m_EmployeeDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
