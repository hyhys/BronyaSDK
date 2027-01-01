#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6E4E0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF71F00)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETPLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF6CD00)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_TRYGETPLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF71F50)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_SYNCUNLOCKEDPLANES_OFFSET UNITYSDK_OFFSET(0xEF6A060)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEF72020)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETALLPLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF6CB70)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETSELECTABLEPLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF6A490)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF6E4F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84059u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__planeDataMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6E4E0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF71F00u;
    static constexpr ::std::uintptr_t kRva_GetPlaneData = 0xEF6CD00u;
    static constexpr ::std::uintptr_t kRva_TryGetPlaneData = 0xEF71F50u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedPlanes = 0xEF6A060u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEF72020u;
    static constexpr ::std::uintptr_t kRva_GetAllPlaneData = 0xEF6CB70u;
    static constexpr ::std::uintptr_t kRva_GetSelectablePlaneData = 0xEF6A490u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF6E4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneInfo_TypeDefinitionIndex = 84059u;
#pragma pack(push, 1)
class PixAirPlaneInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirPlaneData*>* _planeDataMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF71F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlaneData = ::RPG::Client::PixAir::PixAirPlaneData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlaneData { static constexpr ::std::uintptr_t rva = 0xEF6CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaneData"; using Fn = Fn_GetPlaneData; };
    ::RPG::Client::PixAir::PixAirPlaneData* GetPlaneData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETPLANEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETPLANEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPlaneData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirPlaneData**, const ::MethodInfo*);
    struct Hook_TryGetPlaneData { static constexpr ::std::uintptr_t rva = 0xEF71F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlaneData"; using Fn = Fn_TryGetPlaneData; };
    ::System::Boolean TryGetPlaneData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirPlaneData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_TRYGETPLANEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirPlaneData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_TRYGETPLANEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncUnlockedPlanes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlockedPlanes { static constexpr ::std::uintptr_t rva = 0xEF6A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedPlanes"; using Fn = Fn_SyncUnlockedPlanes; };
    ::System::Void SyncUnlockedPlanes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_SYNCUNLOCKEDPLANES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_SYNCUNLOCKEDPLANES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEF72020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllPlaneData = ::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPlaneData { static constexpr ::std::uintptr_t rva = 0xEF6CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPlaneData"; using Fn = Fn_GetAllPlaneData; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* GetAllPlaneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETALLPLANEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETALLPLANEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectablePlaneData = ::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectablePlaneData { static constexpr ::std::uintptr_t rva = 0xEF6A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectablePlaneData"; using Fn = Fn_GetSelectablePlaneData; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* GetSelectablePlaneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETSELECTABLEPLANEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirPlaneData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_GETSELECTABLEPLANEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF6E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneInfo) == 0x18, "PixAirPlaneInfo size mismatch");
static_assert(offsetof(PixAirPlaneInfo, _planeDataMap) == 0x10, "PixAirPlaneInfo._planeDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
