#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICFILTERPLANICONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF293530)
#define RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF292A80)
#define RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF292C40)
#define RPG_CLIENT_RELICFILTERPLANICONDATA_FILLTOSERVERDATA_OFFSET UNITYSDK_OFFSET(0xF293140)

namespace RPG::Client {
namespace offsets {
struct RelicFilterPlanIconData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconId = 0x10u;
    static constexpr ::std::size_t kField_IsAvatarIcon = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF293530u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF292A80u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF292C40u;
    static constexpr ::std::uintptr_t kRva_FillToServerData = 0xF293140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicFilterPlanIconData_TypeDefinitionIndex = 70034u;
#pragma pack(push, 1)
class RelicFilterPlanIconData : public ::Il2CppObject {
public:
    ::System::UInt32 IconId; // 0x10
    ::System::Boolean IsAvatarIcon; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF293530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicFilterPlanIconData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF292A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicFilterPlanIconData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanIconData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RelicFilterPlanIconData* (*)(::KJDLIPEIAAK*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF292C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RelicFilterPlanIconData* Create_2(::KJDLIPEIAAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanIconData* (*)(::KJDLIPEIAAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillToServerData = ::System::Void (*)(void*, ::KJDLIPEIAAK*, const ::MethodInfo*);
    struct Hook_FillToServerData { static constexpr ::std::uintptr_t rva = 0xF293140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillToServerData"; using Fn = Fn_FillToServerData; };
    ::System::Void FillToServerData(::KJDLIPEIAAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONDATA_FILLTOSERVERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDLIPEIAAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONDATA_FILLTOSERVERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicFilterPlanIconData) == 0x18, "RelicFilterPlanIconData size mismatch");
static_assert(offsetof(RelicFilterPlanIconData, IconId) == 0x10, "RelicFilterPlanIconData.IconId offset mismatch");
static_assert(offsetof(RelicFilterPlanIconData, IsAvatarIcon) == 0x14, "RelicFilterPlanIconData.IsAvatarIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
