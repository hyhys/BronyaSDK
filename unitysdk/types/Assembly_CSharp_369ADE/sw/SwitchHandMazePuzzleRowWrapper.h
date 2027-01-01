#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5FBC90)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CREATE_OFFSET UNITYSDK_OFFSET(0xF5FBA20)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_ISMAPPINGINFOBELONG_OFFSET UNITYSDK_OFFSET(0xF5FBAF0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHID_OFFSET UNITYSDK_OFFSET(0xF5FBD00)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_SET_SWITCHID_OFFSET UNITYSDK_OFFSET(0xF5FBD10)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_COINPROPCONFIGS_OFFSET UNITYSDK_OFFSET(0xF5FA7B0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_MAPPINGINFOCONTROLLERPROPCONFIGS_OFFSET UNITYSDK_OFFSET(0xF5FA520)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTGROUPID_OFFSET UNITYSDK_OFFSET(0xF5FB850)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF5FB8D0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEGROUPID_OFFSET UNITYSDK_OFFSET(0xF5FBDC0)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF5FBE70)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTIDARRAY_OFFSET UNITYSDK_OFFSET(0xF5FBD20)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ISRAID_OFFSET UNITYSDK_OFFSET(0xF5FA920)
#define RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF5FBCA0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandMazePuzzleRowWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SwitchID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5FBC90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF5FBA20u;
    static constexpr ::std::uintptr_t kRva_IsMappingInfoBelong = 0xF5FBAF0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchID = 0xF5FBD00u;
    static constexpr ::std::uintptr_t kRva_set_SwitchID = 0xF5FBD10u;
    static constexpr ::std::uintptr_t kRva_get_CoinPropConfigs = 0xF5FA7B0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoControllerPropConfigs = 0xF5FA520u;
    static constexpr ::std::uintptr_t kRva_get_ChestGroupID = 0xF5FB850u;
    static constexpr ::std::uintptr_t kRva_get_ChestInstanceID = 0xF5FB8D0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchHandPuzzleGroupID = 0xF5FBDC0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchHandPuzzleInstanceID = 0xF5FBE70u;
    static constexpr ::std::uintptr_t kRva_get_ChestIDArray = 0xF5FBD20u;
    static constexpr ::std::uintptr_t kRva_get_IsRaid = 0xF5FA920u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF5FBCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandMazePuzzleRowWrapper_TypeDefinitionIndex = 71153u;
#pragma pack(push, 1)
class SwitchHandMazePuzzleRowWrapper : public ::Il2CppObject {
public:
    ::System::UInt32 m_SwitchID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5FBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF5FBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwitchHandMazePuzzleRowWrapper* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwitchHandMazePuzzleRowWrapper* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMappingInfoBelong = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMappingInfoBelong { static constexpr ::std::uintptr_t rva = 0xF5FBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMappingInfoBelong"; using Fn = Fn_IsMappingInfoBelong; };
    ::System::Boolean IsMappingInfoBelong(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_ISMAPPINGINFOBELONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_ISMAPPINGINFOBELONG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_SwitchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchID { static constexpr ::std::uintptr_t rva = 0xF5FBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchID"; using Fn = Fn_get_SwitchID; };
    ::System::UInt32 get_SwitchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwitchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SwitchID { static constexpr ::std::uintptr_t rva = 0xF5FBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchID"; using Fn = Fn_set_SwitchID; };
    ::System::Void set_SwitchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_SET_SWITCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_SET_SWITCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinPropConfigs = ::Il2CppArray<::JMMACJPIGDN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinPropConfigs { static constexpr ::std::uintptr_t rva = 0xF5FA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinPropConfigs"; using Fn = Fn_get_CoinPropConfigs; };
    ::Il2CppArray<::JMMACJPIGDN*>* get_CoinPropConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_COINPROPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JMMACJPIGDN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_COINPROPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoControllerPropConfigs = ::Il2CppArray<::JMMACJPIGDN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoControllerPropConfigs { static constexpr ::std::uintptr_t rva = 0xF5FA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoControllerPropConfigs"; using Fn = Fn_get_MappingInfoControllerPropConfigs; };
    ::Il2CppArray<::JMMACJPIGDN*>* get_MappingInfoControllerPropConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_MAPPINGINFOCONTROLLERPROPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JMMACJPIGDN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_MAPPINGINFOCONTROLLERPROPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestGroupID { static constexpr ::std::uintptr_t rva = 0xF5FB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestGroupID"; using Fn = Fn_get_ChestGroupID; };
    ::System::UInt32 get_ChestGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestInstanceID { static constexpr ::std::uintptr_t rva = 0xF5FB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestInstanceID"; using Fn = Fn_get_ChestInstanceID; };
    ::System::UInt32 get_ChestInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchHandPuzzleGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchHandPuzzleGroupID { static constexpr ::std::uintptr_t rva = 0xF5FBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchHandPuzzleGroupID"; using Fn = Fn_get_SwitchHandPuzzleGroupID; };
    ::System::UInt32 get_SwitchHandPuzzleGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchHandPuzzleInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchHandPuzzleInstanceID { static constexpr ::std::uintptr_t rva = 0xF5FBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchHandPuzzleInstanceID"; using Fn = Fn_get_SwitchHandPuzzleInstanceID; };
    ::System::UInt32 get_SwitchHandPuzzleInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_SWITCHHANDPUZZLEINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestIDArray { static constexpr ::std::uintptr_t rva = 0xF5FBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestIDArray"; using Fn = Fn_get_ChestIDArray; };
    ::Il2CppArray<::System::UInt32>* get_ChestIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_CHESTIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRaid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRaid { static constexpr ::std::uintptr_t rva = 0xF5FA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRaid"; using Fn = Fn_get_IsRaid; };
    ::System::Boolean get_IsRaid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ISRAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ISRAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MazePuzzleSwitchHandRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF5FBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MazePuzzleSwitchHandRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazePuzzleSwitchHandRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMAZEPUZZLEROWWRAPPER_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandMazePuzzleRowWrapper) == 0x18, "SwitchHandMazePuzzleRowWrapper size mismatch");
static_assert(offsetof(SwitchHandMazePuzzleRowWrapper, m_SwitchID_k_u_BackingField) == 0x10, "SwitchHandMazePuzzleRowWrapper.m_SwitchID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
