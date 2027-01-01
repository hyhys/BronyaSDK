#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF415C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF41460)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_ISBASICINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEF416E0)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDMAXHP_OFFSET UNITYSDK_OFFSET(0xEF41870)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDCURRENTAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF418D0)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDFIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF41930)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBasicChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84001u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewBasicInfo = 0x10u;
    static constexpr ::std::size_t kField_OldBasicInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF415C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF41460u;
    static constexpr ::std::uintptr_t kRva_IsBasicInfoChanged = 0xEF416E0u;
    static constexpr ::std::uintptr_t kRva_get_ChangedMaxHp = 0xEF41870u;
    static constexpr ::std::uintptr_t kRva_get_ChangedCurrentAmount = 0xEF418D0u;
    static constexpr ::std::uintptr_t kRva_get_ChangedFixAmount = 0xEF41930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBasicChangeData_TypeDefinitionIndex = 84001u;
#pragma pack(push, 1)
class PixAirBasicChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirBasicInfo* NewBasicInfo; // 0x10
    ::RPG::Client::PixAir::PixAirBasicInfo* OldBasicInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF415C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBasicChangeData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF41460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBasicChangeData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBasicChangeData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsBasicInfoChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBasicInfoChanged { static constexpr ::std::uintptr_t rva = 0xEF416E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBasicInfoChanged"; using Fn = Fn_IsBasicInfoChanged; };
    ::System::Boolean IsBasicInfoChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_ISBASICINFOCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_ISBASICINFOCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangedMaxHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedMaxHp { static constexpr ::std::uintptr_t rva = 0xEF41870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedMaxHp"; using Fn = Fn_get_ChangedMaxHp; };
    ::System::Int32 get_ChangedMaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDMAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangedCurrentAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedCurrentAmount { static constexpr ::std::uintptr_t rva = 0xEF418D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedCurrentAmount"; using Fn = Fn_get_ChangedCurrentAmount; };
    ::System::UInt32 get_ChangedCurrentAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDCURRENTAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDCURRENTAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangedFixAmount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangedFixAmount { static constexpr ::std::uintptr_t rva = 0xEF41930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangedFixAmount"; using Fn = Fn_get_ChangedFixAmount; };
    ::System::Int32 get_ChangedFixAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDFIXAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICCHANGEDATA_GET_CHANGEDFIXAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBasicChangeData) == 0x20, "PixAirBasicChangeData size mismatch");
static_assert(offsetof(PixAirBasicChangeData, NewBasicInfo) == 0x10, "PixAirBasicChangeData.NewBasicInfo offset mismatch");
static_assert(offsetof(PixAirBasicChangeData, OldBasicInfo) == 0x18, "PixAirBasicChangeData.OldBasicInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
