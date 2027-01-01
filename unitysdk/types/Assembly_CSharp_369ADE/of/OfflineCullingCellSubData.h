#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE4B6D0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CPGHFAHGDNN_OFFSET UNITYSDK_OFFSET(0xEE4B9D0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_IPIHILFEHHJ_OFFSET UNITYSDK_OFFSET(0xEE4BB70)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET UNITYSDK_OFFSET(0xEE4B780)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET_2 UNITYSDK_OFFSET(0xEE4C5A0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_GBIKDJNNLAG_OFFSET UNITYSDK_OFFSET(0xEE4C610)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct OfflineCullingCellSubData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77112u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCompression = 0x10u;
    static constexpr ::std::size_t kField_CullingCompletelyObjs = 0x18u;
    static constexpr ::std::size_t kField_CullingPartialObjs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE4B6D0u;
    static constexpr ::std::uintptr_t kRva_CPGHFAHGDNN = 0xEE4B9D0u;
    static constexpr ::std::uintptr_t kRva_IPIHILFEHHJ = 0xEE4BB70u;
    static constexpr ::std::uintptr_t kRva_OPODNELLKHO = 0xEE4B780u;
    static constexpr ::std::uintptr_t kRva_OPODNELLKHO_2 = 0xEE4C5A0u;
    static constexpr ::std::uintptr_t kRva_GBIKDJNNLAG = 0xEE4C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingCellSubData_TypeDefinitionIndex = 77112u;
#pragma pack(push, 1)
class OfflineCullingCellSubData : public ::Il2CppObject {
public:
    ::System::Boolean UseCompression; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::System::Int32>* CullingCompletelyObjs; // 0x18
    ::Il2CppList<::System::Int32>* CullingPartialObjs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE4B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGHFAHGDNN = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::OfflineCullingCellSubData*, const ::MethodInfo*);
    struct Hook_CPGHFAHGDNN { static constexpr ::std::uintptr_t rva = 0xEE4B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGHFAHGDNN"; using Fn = Fn_CPGHFAHGDNN; };
    ::System::Boolean CPGHFAHGDNN(::RPG::Client::OpenWorld::OfflineCullingCellSubData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CPGHFAHGDNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::OfflineCullingCellSubData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_CPGHFAHGDNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPIHILFEHHJ = ::Il2CppList<::System::Int32>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_IPIHILFEHHJ { static constexpr ::std::uintptr_t rva = 0xEE4BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIHILFEHHJ"; using Fn = Fn_IPIHILFEHHJ; };
    static ::Il2CppList<::System::Int32>* IPIHILFEHHJ(::Il2CppObject* a1, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_IPIHILFEHHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_IPIHILFEHHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPODNELLKHO = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_OPODNELLKHO { static constexpr ::std::uintptr_t rva = 0xEE4B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPODNELLKHO"; using Fn = Fn_OPODNELLKHO; };
    ::System::Void OPODNELLKHO(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OPODNELLKHO_2 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_OPODNELLKHO_2 { static constexpr ::std::uintptr_t rva = 0xEE4C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPODNELLKHO"; using Fn = Fn_OPODNELLKHO_2; };
    ::System::Void OPODNELLKHO_2(::Il2CppDictionary<::System::Int32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_OPODNELLKHO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBIKDJNNLAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBIKDJNNLAG { static constexpr ::std::uintptr_t rva = 0xEE4C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIKDJNNLAG"; using Fn = Fn_GBIKDJNNLAG; };
    ::System::Void GBIKDJNNLAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_GBIKDJNNLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLSUBDATA_GBIKDJNNLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingCellSubData) == 0x28, "OfflineCullingCellSubData size mismatch");
static_assert(offsetof(OfflineCullingCellSubData, UseCompression) == 0x10, "OfflineCullingCellSubData.UseCompression offset mismatch");
static_assert(offsetof(OfflineCullingCellSubData, CullingCompletelyObjs) == 0x18, "OfflineCullingCellSubData.CullingCompletelyObjs offset mismatch");
static_assert(offsetof(OfflineCullingCellSubData, CullingPartialObjs) == 0x20, "OfflineCullingCellSubData.CullingPartialObjs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
