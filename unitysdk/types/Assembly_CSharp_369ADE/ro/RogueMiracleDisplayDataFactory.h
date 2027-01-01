#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueMiracleIdentifier.h"

#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3B2980)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF3B2340)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET_2 UNITYSDK_OFFSET(0xF3B23D0)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATA_OFFSET UNITYSDK_OFFSET(0xF3B2430)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xF3B25E0)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xF3B2710)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF3B2840)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATA_OFFSET UNITYSDK_OFFSET(0xF3B2490)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xF3B2640)
#define RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xF3B2770)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleDisplayDataFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x6E4D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3B2980u;
    static constexpr ::std::uintptr_t kRva_GetDisplayData = 0xF3B2340u;
    static constexpr ::std::uintptr_t kRva_GetDisplayData_2 = 0xF3B23D0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayBrokenData = 0xF3B2430u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDataWithCurrentRogueGlobalBlackboard = 0xF3B25E0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard = 0xF3B2710u;
    static constexpr ::std::uintptr_t kRva_m_CreateDisplayData = 0xF3B2840u;
    static constexpr ::std::uintptr_t kRva_m_CreateDisplayBrokenData = 0xF3B2490u;
    static constexpr ::std::uintptr_t kRva_m_CreateDisplayDataWithCurrentRogueGlobalBlackboard = 0xF3B2640u;
    static constexpr ::std::uintptr_t kRva_m_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard = 0xF3B2770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleDisplayDataFactory_TypeDefinitionIndex = 70420u;
#pragma pack(push, 1)
class RogueMiracleDisplayDataFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueMiracleDisplayDataFactory_TypeDefinitionIndex, 0x6E4D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3B2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayData = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayData { static constexpr ::std::uintptr_t rva = 0xF3B2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayData"; using Fn = Fn_GetDisplayData; };
    static ::RPG::Client::IRogueMiracle* GetDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayData_2 = ::RPG::Client::IRogueMiracle* (*)(::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*);
    struct Hook_GetDisplayData_2 { static constexpr ::std::uintptr_t rva = 0xF3B23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayData"; using Fn = Fn_GetDisplayData_2; };
    static ::RPG::Client::IRogueMiracle* GetDisplayData_2(::RPG::Client::RogueMiracleIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayBrokenData = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayBrokenData { static constexpr ::std::uintptr_t rva = 0xF3B2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayBrokenData"; using Fn = Fn_GetDisplayBrokenData; };
    static ::RPG::Client::IRogueMiracle* GetDisplayBrokenData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayDataWithCurrentRogueGlobalBlackboard = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayDataWithCurrentRogueGlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xF3B25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDataWithCurrentRogueGlobalBlackboard"; using Fn = Fn_GetDisplayDataWithCurrentRogueGlobalBlackboard; };
    static ::RPG::Client::IRogueMiracle* GetDisplayDataWithCurrentRogueGlobalBlackboard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xF3B2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard"; using Fn = Fn_GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard; };
    static ::RPG::Client::IRogueMiracle* GetDisplayBrokenDataWithCurrentRogueGlobalBlackboard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_GETDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateDisplayData = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xF3B2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDisplayData"; using Fn = Fn_m_CreateDisplayData; };
    static ::RPG::Client::IRogueMiracle* m_CreateDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateDisplayBrokenData = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateDisplayBrokenData { static constexpr ::std::uintptr_t rva = 0xF3B2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDisplayBrokenData"; using Fn = Fn_m_CreateDisplayBrokenData; };
    static ::RPG::Client::IRogueMiracle* m_CreateDisplayBrokenData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateDisplayDataWithCurrentRogueGlobalBlackboard = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateDisplayDataWithCurrentRogueGlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xF3B2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDisplayDataWithCurrentRogueGlobalBlackboard"; using Fn = Fn_m_CreateDisplayDataWithCurrentRogueGlobalBlackboard; };
    static ::RPG::Client::IRogueMiracle* m_CreateDisplayDataWithCurrentRogueGlobalBlackboard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard = ::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xF3B2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard"; using Fn = Fn_m_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard; };
    static ::RPG::Client::IRogueMiracle* m_CreateDisplayBrokenDataWithCurrentRogueGlobalBlackboard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEDISPLAYDATAFACTORY_CREATEDISPLAYBROKENDATAWITHCURRENTROGUEGLOBALBLACKBOARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleDisplayDataFactory) == 0x10, "RogueMiracleDisplayDataFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
