#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaStyleGiftDataBase.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF45B380)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF45B400)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF4535C0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF45B390)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleGiftData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70900u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x772D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45B380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF45B400u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF4535C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF45B390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleGiftData_TypeDefinitionIndex = 70900u;
#pragma pack(push, 1)
class RogueTournPersonaStyleGiftData : public ::RPG::Client::RogueTournPersonaStyleGiftDataBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaStyleGiftData_TypeDefinitionIndex, 0x772D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF45B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournPersonaStyleGiftData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF4535C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournPersonaStyleGiftData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleGiftData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournPersonaStyleGiftData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF45B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournPersonaStyleGiftData* m_CreateData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleGiftData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleGiftData) == 0x40, "RogueTournPersonaStyleGiftData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
