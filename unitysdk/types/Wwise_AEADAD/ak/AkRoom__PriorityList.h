#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKROOM_PRIORITYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x21760FA0)
#define AKROOM_PRIORITYLIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x21760FE0)
#define AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOMID_OFFSET UNITYSDK_OFFSET(0x21760960)
#define AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET UNITYSDK_OFFSET(0x21760AA0)
#define AKROOM_PRIORITYLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21760B90)
#define AKROOM_PRIORITYLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x21760BE0)
#define AKROOM_PRIORITYLIST_ADD_OFFSET UNITYSDK_OFFSET(0x21760C80)
#define AKROOM_PRIORITYLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x21760DF0)
#define AKROOM_PRIORITYLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x21760E80)
#define AKROOM_PRIORITYLIST_BINARYSEARCH_OFFSET UNITYSDK_OFFSET(0x21760D20)
#define AKROOM_PRIORITYLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21760F20)

namespace offsets {
struct AkRoom__PriorityList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rooms = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_compareByPriority = 0x560B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21760FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21760FE0u;
    static constexpr ::std::uintptr_t kRva_GetHighestPriorityActiveAndEnabledRoomID = 0x21760960u;
    static constexpr ::std::uintptr_t kRva_GetHighestPriorityActiveAndEnabledRoom = 0x21760AA0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21760B90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21760BE0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x21760C80u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x21760DF0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x21760E80u;
    static constexpr ::std::uintptr_t kRva_BinarySearch = 0x21760D20u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21760F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoom__PriorityList_TypeDefinitionIndex = 46847u;
#pragma pack(push, 1)
class AkRoom__PriorityList : public ::Il2CppObject {
public:
    using CompareByPriority = ::AkRoom__PriorityList__CompareByPriority;
    ::Il2CppList<::AkRoom*>* rooms; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkRoom__PriorityList__CompareByPriority** StaticGet_s_compareByPriority() noexcept {
        return reinterpret_cast<::AkRoom__PriorityList__CompareByPriority**>(::Il2CppClass::GetStaticFieldFromIndex(AkRoom__PriorityList_TypeDefinitionIndex, 0x560B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21760FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21760FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHighestPriorityActiveAndEnabledRoomID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHighestPriorityActiveAndEnabledRoomID { static constexpr ::std::uintptr_t rva = 0x21760960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestPriorityActiveAndEnabledRoomID"; using Fn = Fn_GetHighestPriorityActiveAndEnabledRoomID; };
    ::System::UInt64 GetHighestPriorityActiveAndEnabledRoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHighestPriorityActiveAndEnabledRoom = ::AkRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHighestPriorityActiveAndEnabledRoom { static constexpr ::std::uintptr_t rva = 0x21760AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestPriorityActiveAndEnabledRoom"; using Fn = Fn_GetHighestPriorityActiveAndEnabledRoom; };
    ::AkRoom* GetHighestPriorityActiveAndEnabledRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_GETHIGHESTPRIORITYACTIVEANDENABLEDROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21760B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21760BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x21760C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x21760DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x21760E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BinarySearch = ::System::Int32 (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_BinarySearch { static constexpr ::std::uintptr_t rva = 0x21760D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BinarySearch"; using Fn = Fn_BinarySearch; };
    ::System::Int32 BinarySearch(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_BINARYSEARCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_BINARYSEARCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::AkRoom* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21760F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::AkRoom* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOM_PRIORITYLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkRoom* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOM_PRIORITYLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoom__PriorityList) == 0x18, "AkRoom__PriorityList size mismatch");
static_assert(offsetof(AkRoom__PriorityList, rooms) == 0x10, "AkRoom__PriorityList.rooms offset mismatch");
UNITYSDK_DIAG_POP
