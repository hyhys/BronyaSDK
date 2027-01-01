#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3C8C0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF3C2F0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETAREADATA_OFFSET UNITYSDK_OFFSET(0xEF3C340)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_TRYGETAREADATA_OFFSET UNITYSDK_OFFSET(0xEF3C3F0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEF3C4C0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETALLAREADATA_OFFSET UNITYSDK_OFFSET(0xEF3C550)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF3C670)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__areaDataMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3C8C0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF3C2F0u;
    static constexpr ::std::uintptr_t kRva_GetAreaData = 0xEF3C340u;
    static constexpr ::std::uintptr_t kRva_TryGetAreaData = 0xEF3C3F0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEF3C4C0u;
    static constexpr ::std::uintptr_t kRva_GetAllAreaData = 0xEF3C550u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF3C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirAreaInfo_TypeDefinitionIndex = 83988u;
#pragma pack(push, 1)
class PixAirAreaInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PixAir::PixAirAreaData*>* _areaDataMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF3C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaData = ::RPG::Client::PixAir::PixAirAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaData { static constexpr ::std::uintptr_t rva = 0xEF3C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaData"; using Fn = Fn_GetAreaData; };
    ::RPG::Client::PixAir::PixAirAreaData* GetAreaData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirAreaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETAREADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetAreaData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirAreaData**, const ::MethodInfo*);
    struct Hook_TryGetAreaData { static constexpr ::std::uintptr_t rva = 0xEF3C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAreaData"; using Fn = Fn_TryGetAreaData; };
    ::System::Boolean TryGetAreaData(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirAreaData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_TRYGETAREADATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirAreaData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_TRYGETAREADATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEF3C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllAreaData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAreaData { static constexpr ::std::uintptr_t rva = 0xEF3C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAreaData"; using Fn = Fn_GetAllAreaData; };
    ::Il2CppObject* GetAllAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETALLAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_GETALLAREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF3C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirAreaInfo) == 0x18, "PixAirAreaInfo size mismatch");
static_assert(offsetof(PixAirAreaInfo, _areaDataMap) == 0x10, "PixAirAreaInfo._areaDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
