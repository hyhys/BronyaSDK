#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIY_PETSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEED9890)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEED6610)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xEED9BD0)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_GET_PETDATA_OFFSET UNITYSDK_OFFSET(0xEED9C90)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_SET_PETDATA_OFFSET UNITYSDK_OFFSET(0xEED9CA0)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xEED9CB0)
#define RPG_CLIENT_PETDIY_PETSLOTINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xEED9CC0)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77879u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED9890u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEED6610u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xEED9BD0u;
    static constexpr ::std::uintptr_t kRva_get_PetData = 0xEED9C90u;
    static constexpr ::std::uintptr_t kRva_set_PetData = 0xEED9CA0u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xEED9CB0u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xEED9CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetSlotInfo_TypeDefinitionIndex = 77879u;
#pragma pack(push, 1)
class PetSlotInfo : public ::Il2CppObject {
public:
    ::RPG::Client::PetDiy::PetDiyData* m_PetData_k_u_BackingField; // 0x10
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEED6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::RPG::Client::PetDiy::PetDiyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::PetDiy::PetSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xEED9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::PetDiy::PetSlotInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetData = ::RPG::Client::PetDiy::PetDiyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetData { static constexpr ::std::uintptr_t rva = 0xEED9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetData"; using Fn = Fn_get_PetData; };
    ::RPG::Client::PetDiy::PetDiyData* get_PetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_GET_PETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_GET_PETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetData = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_set_PetData { static constexpr ::std::uintptr_t rva = 0xEED9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetData"; using Fn = Fn_set_PetData; };
    ::System::Void set_PetData(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_SET_PETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_SET_PETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xEED9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xEED9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETSLOTINFO_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETSLOTINFO_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetSlotInfo) == 0x20, "PetSlotInfo size mismatch");
static_assert(offsetof(PetSlotInfo, m_PetData_k_u_BackingField) == 0x10, "PetSlotInfo.m_PetData_k_u_BackingField offset mismatch");
static_assert(offsetof(PetSlotInfo, m_SlotID_k_u_BackingField) == 0x18, "PetSlotInfo.m_SlotID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
