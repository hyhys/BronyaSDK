#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournMiracleDataBase.h"

#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF421630)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF421860)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISMIRACLEEXISTS_OFFSET UNITYSDK_OFFSET(0xF421640)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF4216C0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF421750)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF4217C0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISBROKEN_OFFSET UNITYSDK_OFFSET(0xF421820)

namespace RPG::Client {
namespace offsets {
struct RogueTournMiracleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70826u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x76DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF421630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF421860u;
    static constexpr ::std::uintptr_t kRva_IsMiracleExists = 0xF421640u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF4216C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF421750u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF4217C0u;
    static constexpr int kSlot_Clone = 16;
    static constexpr ::std::uintptr_t kRva_IsBroken = 0xF421820u;
    static constexpr int kSlot_IsBroken = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiracleData_TypeDefinitionIndex = 70826u;
#pragma pack(push, 1)
class RogueTournMiracleData : public ::RPG::Client::RogueTournMiracleDataBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournMiracleData_TypeDefinitionIndex, 0x76DC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF421630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF421860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsMiracleExists = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleExists { static constexpr ::std::uintptr_t rva = 0xF421640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMiracleExists"; using Fn = Fn_IsMiracleExists; };
    static ::System::Boolean IsMiracleExists(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISMIRACLEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISMIRACLEEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournMiracleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF4216C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournMiracleData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournMiracleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF421750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournMiracleData* m_CreateData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF4217C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsBroken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBroken { static constexpr ::std::uintptr_t rva = 0xF421820u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsBroken"; using Fn = Fn_IsBroken; };
    ::System::Boolean IsBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISBROKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATA_ISBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBroken() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiracleData) == 0x60, "RogueTournMiracleData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
