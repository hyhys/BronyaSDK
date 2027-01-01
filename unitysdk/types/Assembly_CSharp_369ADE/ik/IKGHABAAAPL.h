#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKGHABAAAPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE306D0)
#define IKGHABAAAPL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xBE30590)
#define IKGHABAAAPL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xBE305A0)
#define IKGHABAAAPL_GET_INSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0xBE305B0)
#define IKGHABAAAPL_SET_INSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0xBE305C0)
#define IKGHABAAAPL_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0xBE305D0)
#define IKGHABAAAPL_SET_DEVICES_OFFSET UNITYSDK_OFFSET(0xBE305E0)
#define IKGHABAAAPL_GET_UNLOCKEDDISHES_OFFSET UNITYSDK_OFFSET(0xBE305F0)
#define IKGHABAAAPL_SET_UNLOCKEDDISHES_OFFSET UNITYSDK_OFFSET(0xBE30600)
#define IKGHABAAAPL_GET_SHOWASSEMBLYEFFECT_OFFSET UNITYSDK_OFFSET(0xBE30610)
#define IKGHABAAAPL_SET_SHOWASSEMBLYEFFECT_OFFSET UNITYSDK_OFFSET(0xBE30620)
#define IKGHABAAAPL_GET_DRAGDELETEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xBE30630)
#define IKGHABAAAPL_SET_DRAGDELETEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xBE30640)
#define IKGHABAAAPL_GET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xBE30650)
#define IKGHABAAAPL_SET_ISLONGTAIL_OFFSET UNITYSDK_OFFSET(0xBE30660)
#define IKGHABAAAPL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xBE30670)
#define IKGHABAAAPL_SET_LONGTAILBESTCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xBE30680)
#define IKGHABAAAPL_GET_HASLONGTAILRECORD_OFFSET UNITYSDK_OFFSET(0xBE30690)
#define IKGHABAAAPL_SET_HASLONGTAILRECORD_OFFSET UNITYSDK_OFFSET(0xBE306A0)
#define IKGHABAAAPL_GET_STAGEPRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xBE306B0)
#define IKGHABAAAPL_SET_STAGEPRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xBE306C0)

namespace offsets {
struct IKGHABAAAPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78258u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedDishes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Devices_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StagePriceMultiplier_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowAssemblyEffect_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsLongTail_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_DragDeleteUnlocked_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_HasLongTailRecord_k_u_BackingField = 0x27u;
    static constexpr ::std::size_t kField_m_LevelId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LongTailBestCustomerCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_InstructionID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE306D0u;
    static constexpr ::std::uintptr_t kRva_get_LevelId = 0xBE30590u;
    static constexpr ::std::uintptr_t kRva_set_LevelId = 0xBE305A0u;
    static constexpr ::std::uintptr_t kRva_get_InstructionID = 0xBE305B0u;
    static constexpr ::std::uintptr_t kRva_set_InstructionID = 0xBE305C0u;
    static constexpr ::std::uintptr_t kRva_get_Devices = 0xBE305D0u;
    static constexpr ::std::uintptr_t kRva_set_Devices = 0xBE305E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedDishes = 0xBE305F0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedDishes = 0xBE30600u;
    static constexpr ::std::uintptr_t kRva_get_ShowAssemblyEffect = 0xBE30610u;
    static constexpr ::std::uintptr_t kRva_set_ShowAssemblyEffect = 0xBE30620u;
    static constexpr ::std::uintptr_t kRva_get_DragDeleteUnlocked = 0xBE30630u;
    static constexpr ::std::uintptr_t kRva_set_DragDeleteUnlocked = 0xBE30640u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTail = 0xBE30650u;
    static constexpr ::std::uintptr_t kRva_set_IsLongTail = 0xBE30660u;
    static constexpr ::std::uintptr_t kRva_get_LongTailBestCustomerCount = 0xBE30670u;
    static constexpr ::std::uintptr_t kRva_set_LongTailBestCustomerCount = 0xBE30680u;
    static constexpr ::std::uintptr_t kRva_get_HasLongTailRecord = 0xBE30690u;
    static constexpr ::std::uintptr_t kRva_set_HasLongTailRecord = 0xBE306A0u;
    static constexpr ::std::uintptr_t kRva_get_StagePriceMultiplier = 0xBE306B0u;
    static constexpr ::std::uintptr_t kRva_set_StagePriceMultiplier = 0xBE306C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKGHABAAAPL_TypeDefinitionIndex = 78258u;
#pragma pack(push, 1)
class IKGHABAAAPL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UnlockedDishes_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Devices_k_u_BackingField; // 0x18
    ::System::Single m_StagePriceMultiplier_k_u_BackingField; // 0x20
    ::System::Boolean m_ShowAssemblyEffect_k_u_BackingField; // 0x24
    ::System::Boolean m_IsLongTail_k_u_BackingField; // 0x25
    ::System::Boolean m_DragDeleteUnlocked_k_u_BackingField; // 0x26
    ::System::Boolean m_HasLongTailRecord_k_u_BackingField; // 0x27
    ::System::UInt32 m_LevelId_k_u_BackingField; // 0x28
    ::System::UInt32 m_LongTailBestCustomerCount_k_u_BackingField; // 0x2C
    ::System::UInt32 m_InstructionID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE306D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelId { static constexpr ::std::uintptr_t rva = 0xBE30590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelId"; using Fn = Fn_get_LevelId; };
    ::System::UInt32 get_LevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelId { static constexpr ::std::uintptr_t rva = 0xBE305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelId"; using Fn = Fn_set_LevelId; };
    ::System::Void set_LevelId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstructionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionID { static constexpr ::std::uintptr_t rva = 0xBE305B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstructionID"; using Fn = Fn_get_InstructionID; };
    ::System::UInt32 get_InstructionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_INSTRUCTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_INSTRUCTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstructionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstructionID { static constexpr ::std::uintptr_t rva = 0xBE305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstructionID"; using Fn = Fn_set_InstructionID; };
    ::System::Void set_InstructionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_INSTRUCTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_INSTRUCTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Devices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Devices { static constexpr ::std::uintptr_t rva = 0xBE305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Devices"; using Fn = Fn_get_Devices; };
    ::Il2CppObject* get_Devices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_DEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_DEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Devices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Devices { static constexpr ::std::uintptr_t rva = 0xBE305E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Devices"; using Fn = Fn_set_Devices; };
    ::System::Void set_Devices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_DEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_DEVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedDishes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedDishes { static constexpr ::std::uintptr_t rva = 0xBE305F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedDishes"; using Fn = Fn_get_UnlockedDishes; };
    ::Il2CppObject* get_UnlockedDishes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_UNLOCKEDDISHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_UNLOCKEDDISHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedDishes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UnlockedDishes { static constexpr ::std::uintptr_t rva = 0xBE30600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedDishes"; using Fn = Fn_set_UnlockedDishes; };
    ::System::Void set_UnlockedDishes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_UNLOCKEDDISHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_UNLOCKEDDISHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowAssemblyEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAssemblyEffect { static constexpr ::std::uintptr_t rva = 0xBE30610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAssemblyEffect"; using Fn = Fn_get_ShowAssemblyEffect; };
    ::System::Boolean get_ShowAssemblyEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_SHOWASSEMBLYEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_SHOWASSEMBLYEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowAssemblyEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowAssemblyEffect { static constexpr ::std::uintptr_t rva = 0xBE30620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowAssemblyEffect"; using Fn = Fn_set_ShowAssemblyEffect; };
    ::System::Void set_ShowAssemblyEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_SHOWASSEMBLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_SHOWASSEMBLYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DragDeleteUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DragDeleteUnlocked { static constexpr ::std::uintptr_t rva = 0xBE30630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DragDeleteUnlocked"; using Fn = Fn_get_DragDeleteUnlocked; };
    ::System::Boolean get_DragDeleteUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_DRAGDELETEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_DRAGDELETEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DragDeleteUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DragDeleteUnlocked { static constexpr ::std::uintptr_t rva = 0xBE30640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DragDeleteUnlocked"; using Fn = Fn_set_DragDeleteUnlocked; };
    ::System::Void set_DragDeleteUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_DRAGDELETEUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_DRAGDELETEUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTail { static constexpr ::std::uintptr_t rva = 0xBE30650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTail"; using Fn = Fn_get_IsLongTail; };
    ::System::Boolean get_IsLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_ISLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_ISLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLongTail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLongTail { static constexpr ::std::uintptr_t rva = 0xBE30660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLongTail"; using Fn = Fn_set_IsLongTail; };
    ::System::Void set_IsLongTail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_ISLONGTAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_ISLONGTAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTailBestCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailBestCustomerCount { static constexpr ::std::uintptr_t rva = 0xBE30670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailBestCustomerCount"; using Fn = Fn_get_LongTailBestCustomerCount; };
    ::System::UInt32 get_LongTailBestCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_LONGTAILBESTCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LongTailBestCustomerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LongTailBestCustomerCount { static constexpr ::std::uintptr_t rva = 0xBE30680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongTailBestCustomerCount"; using Fn = Fn_set_LongTailBestCustomerCount; };
    ::System::Void set_LongTailBestCustomerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_LONGTAILBESTCUSTOMERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_LONGTAILBESTCUSTOMERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLongTailRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLongTailRecord { static constexpr ::std::uintptr_t rva = 0xBE30690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLongTailRecord"; using Fn = Fn_get_HasLongTailRecord; };
    ::System::Boolean get_HasLongTailRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_HASLONGTAILRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_HASLONGTAILRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasLongTailRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasLongTailRecord { static constexpr ::std::uintptr_t rva = 0xBE306A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasLongTailRecord"; using Fn = Fn_set_HasLongTailRecord; };
    ::System::Void set_HasLongTailRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_HASLONGTAILRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_HASLONGTAILRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StagePriceMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StagePriceMultiplier { static constexpr ::std::uintptr_t rva = 0xBE306B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StagePriceMultiplier"; using Fn = Fn_get_StagePriceMultiplier; };
    ::System::Single get_StagePriceMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_GET_STAGEPRICEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_GET_STAGEPRICEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StagePriceMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StagePriceMultiplier { static constexpr ::std::uintptr_t rva = 0xBE306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StagePriceMultiplier"; using Fn = Fn_set_StagePriceMultiplier; };
    ::System::Void set_StagePriceMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGHABAAAPL_SET_STAGEPRICEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGHABAAAPL_SET_STAGEPRICEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKGHABAAAPL) == 0x38, "IKGHABAAAPL size mismatch");
static_assert(offsetof(IKGHABAAAPL, m_UnlockedDishes_k_u_BackingField) == 0x10, "IKGHABAAAPL.m_UnlockedDishes_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_Devices_k_u_BackingField) == 0x18, "IKGHABAAAPL.m_Devices_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_StagePriceMultiplier_k_u_BackingField) == 0x20, "IKGHABAAAPL.m_StagePriceMultiplier_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_ShowAssemblyEffect_k_u_BackingField) == 0x24, "IKGHABAAAPL.m_ShowAssemblyEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_IsLongTail_k_u_BackingField) == 0x25, "IKGHABAAAPL.m_IsLongTail_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_DragDeleteUnlocked_k_u_BackingField) == 0x26, "IKGHABAAAPL.m_DragDeleteUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_HasLongTailRecord_k_u_BackingField) == 0x27, "IKGHABAAAPL.m_HasLongTailRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_LevelId_k_u_BackingField) == 0x28, "IKGHABAAAPL.m_LevelId_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_LongTailBestCustomerCount_k_u_BackingField) == 0x2C, "IKGHABAAAPL.m_LongTailBestCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IKGHABAAAPL, m_InstructionID_k_u_BackingField) == 0x30, "IKGHABAAAPL.m_InstructionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
