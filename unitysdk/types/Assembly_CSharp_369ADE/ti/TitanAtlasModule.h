#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TITANATLASMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7132D0)
#define RPG_CLIENT_TITANATLASMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF712140)
#define RPG_CLIENT_TITANATLASMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF712200)
#define RPG_CLIENT_TITANATLASMODULE_GETALLGROUPS_OFFSET UNITYSDK_OFFSET(0xF712240)
#define RPG_CLIENT_TITANATLASMODULE_GETALLINFOS_OFFSET UNITYSDK_OFFSET(0xF7124B0)
#define RPG_CLIENT_TITANATLASMODULE_GETALLBASEINFOS_OFFSET UNITYSDK_OFFSET(0xF712680)
#define RPG_CLIENT_TITANATLASMODULE_GETALLUNLOCKNUM_OFFSET UNITYSDK_OFFSET(0xF712850)
#define RPG_CLIENT_TITANATLASMODULE_GETALLNUM_OFFSET UNITYSDK_OFFSET(0xF712A40)
#define RPG_CLIENT_TITANATLASMODULE_SETLOCATIONINDEX_OFFSET UNITYSDK_OFFSET(0xF712C70)
#define RPG_CLIENT_TITANATLASMODULE_GETINITLOCATIONINDEX_OFFSET UNITYSDK_OFFSET(0xF712D30)
#define RPG_CLIENT_TITANATLASMODULE_NEEDSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xF712FE0)
#define RPG_CLIENT_TITANATLASMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xF7121B0)
#define RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONINDEX_OFFSET UNITYSDK_OFFSET(0xF712F30)
#define RPG_CLIENT_TITANATLASMODULE_SET_LOCATIONINDEX_OFFSET UNITYSDK_OFFSET(0xF712CC0)
#define RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONGROUPINDEX_OFFSET UNITYSDK_OFFSET(0xF7131D0)

namespace RPG::Client {
namespace offsets {
struct TitanAtlasModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71292u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitanAtlasGroups = 0x10u;
    static constexpr ::std::size_t kField_GroupInfoNum = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7132D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF712140u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF712200u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetAllGroups = 0xF712240u;
    static constexpr ::std::uintptr_t kRva_GetAllInfos = 0xF7124B0u;
    static constexpr ::std::uintptr_t kRva_GetAllBaseInfos = 0xF712680u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockNum = 0xF712850u;
    static constexpr ::std::uintptr_t kRva_GetAllNum = 0xF712A40u;
    static constexpr ::std::uintptr_t kRva_SetLocationIndex = 0xF712C70u;
    static constexpr ::std::uintptr_t kRva_GetInitLocationIndex = 0xF712D30u;
    static constexpr ::std::uintptr_t kRva_NeedShowRedDot = 0xF712FE0u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xF7121B0u;
    static constexpr ::std::uintptr_t kRva_get_LocationIndex = 0xF712F30u;
    static constexpr ::std::uintptr_t kRva_set_LocationIndex = 0xF712CC0u;
    static constexpr ::std::uintptr_t kRva_get_LocationGroupIndex = 0xF7131D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasModule_TypeDefinitionIndex = 71292u;
#pragma pack(push, 1)
class TitanAtlasModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::TitanAtlasModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasGroup*>* m_TitanAtlasGroups; // 0x10
    ::System::UInt32 GroupInfoNum; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7132D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF712140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF712200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAllGroups = ::Il2CppList<::RPG::Client::TitanAtlasGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllGroups { static constexpr ::std::uintptr_t rva = 0xF712240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGroups"; using Fn = Fn_GetAllGroups; };
    ::Il2CppList<::RPG::Client::TitanAtlasGroup*>* GetAllGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETALLGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TitanAtlasGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETALLGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllInfos = ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllInfos { static constexpr ::std::uintptr_t rva = 0xF7124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllInfos"; using Fn = Fn_GetAllInfos; };
    ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* GetAllInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETALLINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETALLINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllBaseInfos = ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBaseInfos { static constexpr ::std::uintptr_t rva = 0xF712680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBaseInfos"; using Fn = Fn_GetAllBaseInfos; };
    ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* GetAllBaseInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETALLBASEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETALLBASEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnlockNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockNum { static constexpr ::std::uintptr_t rva = 0xF712850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockNum"; using Fn = Fn_GetAllUnlockNum; };
    ::System::UInt32 GetAllUnlockNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETALLUNLOCKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETALLUNLOCKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNum { static constexpr ::std::uintptr_t rva = 0xF712A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNum"; using Fn = Fn_GetAllNum; };
    ::System::UInt32 GetAllNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETALLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETALLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocationIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLocationIndex { static constexpr ::std::uintptr_t rva = 0xF712C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocationIndex"; using Fn = Fn_SetLocationIndex; };
    ::System::Void SetLocationIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_SETLOCATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_SETLOCATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInitLocationIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitLocationIndex { static constexpr ::std::uintptr_t rva = 0xF712D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitLocationIndex"; using Fn = Fn_GetInitLocationIndex; };
    ::System::UInt32 GetInitLocationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GETINITLOCATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GETINITLOCATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowRedDot { static constexpr ::std::uintptr_t rva = 0xF712FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowRedDot"; using Fn = Fn_NeedShowRedDot; };
    ::System::Boolean NeedShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_NEEDSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_NEEDSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xF7121B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocationIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationIndex { static constexpr ::std::uintptr_t rva = 0xF712F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationIndex"; using Fn = Fn_get_LocationIndex; };
    ::System::UInt32 get_LocationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocationIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LocationIndex { static constexpr ::std::uintptr_t rva = 0xF712CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocationIndex"; using Fn = Fn_set_LocationIndex; };
    ::System::Void set_LocationIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_SET_LOCATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_SET_LOCATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocationGroupIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationGroupIndex { static constexpr ::std::uintptr_t rva = 0xF7131D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationGroupIndex"; using Fn = Fn_get_LocationGroupIndex; };
    ::System::UInt32 get_LocationGroupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONGROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASMODULE_GET_LOCATIONGROUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasModule) == 0x20, "TitanAtlasModule size mismatch");
static_assert(offsetof(TitanAtlasModule, m_TitanAtlasGroups) == 0x10, "TitanAtlasModule.m_TitanAtlasGroups offset mismatch");
static_assert(offsetof(TitanAtlasModule, GroupInfoNum) == 0x18, "TitanAtlasModule.GroupInfoNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
