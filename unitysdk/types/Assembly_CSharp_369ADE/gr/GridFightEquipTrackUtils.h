#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE47BCF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE47BD00)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEVARIANT_OFFSET UNITYSDK_OFFSET(0xE47AA10)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEROLEID_OFFSET UNITYSDK_OFFSET(0xE465F00)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISVARIANT_OFFSET UNITYSDK_OFFSET(0xE467890)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEEQUIPITEMID_OFFSET UNITYSDK_OFFSET(0xE467A60)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISLISTCONTAINSEQUIP_OFFSET UNITYSDK_OFFSET(0xE465CA0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET UNITYSDK_OFFSET(0xE47AA80)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET_2 UNITYSDK_OFFSET(0xE477EE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISALLEQUIPGOT_OFFSET UNITYSDK_OFFSET(0xE47B000)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CALCULATECOUNT_OFFSET UNITYSDK_OFFSET(0xE47B400)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETCOUNT_OFFSET UNITYSDK_OFFSET(0xE47AD50)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_HASAVAILABLEEQUIP_OFFSET UNITYSDK_OFFSET(0xE47B850)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_WolfSliverRoleIDs = 0x3590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47BCF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE47BD00u;
    static constexpr ::std::uintptr_t kRva_IsRoleVariant = 0xE47AA10u;
    static constexpr ::std::uintptr_t kRva_GetBaseRoleID = 0xE465F00u;
    static constexpr ::std::uintptr_t kRva_IsVariant = 0xE467890u;
    static constexpr ::std::uintptr_t kRva_GetBaseEquipItemID = 0xE467A60u;
    static constexpr ::std::uintptr_t kRva_IsListContainsEquip = 0xE465CA0u;
    static constexpr ::std::uintptr_t kRva_IsRoleEquippedWith = 0xE47AA80u;
    static constexpr ::std::uintptr_t kRva_IsRoleEquippedWith_2 = 0xE477EE0u;
    static constexpr ::std::uintptr_t kRva_IsAllEquipGot = 0xE47B000u;
    static constexpr ::std::uintptr_t kRva_CalculateCount = 0xE47B400u;
    static constexpr ::std::uintptr_t kRva_GetCount = 0xE47AD50u;
    static constexpr ::std::uintptr_t kRva_HasAvailableEquip = 0xE47B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackUtils_TypeDefinitionIndex = 68307u;
#pragma pack(push, 1)
class GridFightEquipTrackUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightEquipTrackUtils__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightEquipTrackUtils__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightEquipTrackUtils__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::RPG::Client::GridFightEquipTrackUtils__u_u_c_u_DisplayClass9_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_WolfSliverRoleIDs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipTrackUtils_TypeDefinitionIndex, 0x3590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE47BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsRoleVariant = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleVariant { static constexpr ::std::uintptr_t rva = 0xE47AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleVariant"; using Fn = Fn_IsRoleVariant; };
    static ::System::Boolean IsRoleVariant(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseRoleID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBaseRoleID { static constexpr ::std::uintptr_t rva = 0xE465F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseRoleID"; using Fn = Fn_GetBaseRoleID; };
    static ::System::UInt32 GetBaseRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEROLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsVariant = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVariant { static constexpr ::std::uintptr_t rva = 0xE467890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVariant"; using Fn = Fn_IsVariant; };
    static ::System::Boolean IsVariant(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseEquipItemID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBaseEquipItemID { static constexpr ::std::uintptr_t rva = 0xE467A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseEquipItemID"; using Fn = Fn_GetBaseEquipItemID; };
    static ::System::UInt32 GetBaseEquipItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEEQUIPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETBASEEQUIPITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsListContainsEquip = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsListContainsEquip { static constexpr ::std::uintptr_t rva = 0xE465CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsListContainsEquip"; using Fn = Fn_IsListContainsEquip; };
    static ::System::Boolean IsListContainsEquip(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISLISTCONTAINSEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISLISTCONTAINSEQUIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRoleEquippedWith = ::System::Boolean (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsRoleEquippedWith { static constexpr ::std::uintptr_t rva = 0xE47AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleEquippedWith"; using Fn = Fn_IsRoleEquippedWith; };
    static ::System::Boolean IsRoleEquippedWith(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRoleEquippedWith_2 = ::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsRoleEquippedWith_2 { static constexpr ::std::uintptr_t rva = 0xE477EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleEquippedWith"; using Fn = Fn_IsRoleEquippedWith_2; };
    static ::System::Boolean IsRoleEquippedWith_2(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISROLEEQUIPPEDWITH_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsAllEquipGot = ::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsAllEquipGot { static constexpr ::std::uintptr_t rva = 0xE47B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllEquipGot"; using Fn = Fn_IsAllEquipGot; };
    static ::System::Boolean IsAllEquipGot(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISALLEQUIPGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_ISALLEQUIPGOT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateCount = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateCount { static constexpr ::std::uintptr_t rva = 0xE47B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateCount"; using Fn = Fn_CalculateCount; };
    static ::System::Void CalculateCount(::Il2CppObject* a1, ::Il2CppObject** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CALCULATECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_CALCULATECOUNT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCount = ::System::Int32 (*)(::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCount { static constexpr ::std::uintptr_t rva = 0xE47AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCount"; using Fn = Fn_GetCount; };
    static ::System::Int32 GetCount(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_GETCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasAvailableEquip = ::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasAvailableEquip { static constexpr ::std::uintptr_t rva = 0xE47B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableEquip"; using Fn = Fn_HasAvailableEquip; };
    static ::System::Boolean HasAvailableEquip(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_HASAVAILABLEEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKUTILS_HASAVAILABLEEQUIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackUtils) == 0x10, "GridFightEquipTrackUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
