#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA5C60)
#define RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEFA5BD0)
#define RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEFA5700)
#define RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_MERGE_OFFSET UNITYSDK_OFFSET(0xEFA57A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGachaResultItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemNum = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA5C60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFA5BD0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEFA5700u;
    static constexpr ::std::uintptr_t kRva_Merge = 0xEFA57A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaResultItemData_TypeDefinitionIndex = 69727u;
#pragma pack(push, 1)
class PlanetFesGachaResultItemData : public ::Il2CppObject {
public:
    ::System::UInt32 ItemNum; // 0x10
    ::System::UInt32 ItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesGachaResultItemData* (*)(::FMKMEFMOJGJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFA5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesGachaResultItemData* Create(::FMKMEFMOJGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesGachaResultItemData* (*)(::FMKMEFMOJGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesGachaResultItemData* (*)(::IPMLDNLACFO*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEFA5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesGachaResultItemData* Create_2(::IPMLDNLACFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesGachaResultItemData* (*)(::IPMLDNLACFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::RPG::Client::PlanetFesGachaResultItemData*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0xEFA57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::RPG::Client::PlanetFesGachaResultItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesGachaResultItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTITEMDATA_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaResultItemData) == 0x18, "PlanetFesGachaResultItemData size mismatch");
static_assert(offsetof(PlanetFesGachaResultItemData, ItemNum) == 0x10, "PlanetFesGachaResultItemData.ItemNum offset mismatch");
static_assert(offsetof(PlanetFesGachaResultItemData, ItemID) == 0x14, "PlanetFesGachaResultItemData.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
