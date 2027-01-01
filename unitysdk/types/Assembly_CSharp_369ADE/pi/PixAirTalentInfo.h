#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF7B980)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF7B520)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETTALENTDATA_OFFSET UNITYSDK_OFFSET(0xEF7B570)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_TRYGETTALENTDATA_OFFSET UNITYSDK_OFFSET(0xEF7B620)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEF7B6F0)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETALLTALENTDATA_OFFSET UNITYSDK_OFFSET(0xEF7B780)
#define RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF7B8B0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84068u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__talentDataMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF7B980u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF7B520u;
    static constexpr ::std::uintptr_t kRva_GetTalentData = 0xEF7B570u;
    static constexpr ::std::uintptr_t kRva_TryGetTalentData = 0xEF7B620u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEF7B6F0u;
    static constexpr ::std::uintptr_t kRva_GetAllTalentData = 0xEF7B780u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF7B8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTalentInfo_TypeDefinitionIndex = 84068u;
#pragma pack(push, 1)
class PixAirTalentInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirTalentData*>* _talentDataMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF7B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF7B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalentData = ::RPG::Client::PixAir::PixAirTalentData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTalentData { static constexpr ::std::uintptr_t rva = 0xEF7B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentData"; using Fn = Fn_GetTalentData; };
    ::RPG::Client::PixAir::PixAirTalentData* GetTalentData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETTALENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirTalentData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETTALENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTalentData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirTalentData**, const ::MethodInfo*);
    struct Hook_TryGetTalentData { static constexpr ::std::uintptr_t rva = 0xEF7B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTalentData"; using Fn = Fn_TryGetTalentData; };
    ::System::Boolean TryGetTalentData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirTalentData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_TRYGETTALENTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirTalentData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_TRYGETTALENTDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEF7B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTalentData = ::Il2CppList<::RPG::Client::PixAir::PixAirTalentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTalentData { static constexpr ::std::uintptr_t rva = 0xEF7B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTalentData"; using Fn = Fn_GetAllTalentData; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirTalentData*>* GetAllTalentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETALLTALENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirTalentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_GETALLTALENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF7B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRTALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTalentInfo) == 0x18, "PixAirTalentInfo size mismatch");
static_assert(offsetof(PixAirTalentInfo, _talentDataMap) == 0x10, "PixAirTalentInfo._talentDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
