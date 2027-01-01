#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantEmployeeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTEMPLOYEEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA80F80)
#define RPG_GAMECORE_RESTAURANTEMPLOYEEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA80A70)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEmployeeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11758u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_IMGPath = 0x18u;
    static constexpr ::std::size_t kField_Model = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_FirstTalk = 0x38u;
    static constexpr ::std::size_t kField_IsShow = 0x48u;
    static constexpr ::std::size_t kField_ConfigID = 0x4Cu;
    static constexpr ::std::size_t kField_Type = 0x50u;
    static constexpr ::std::size_t kField_GroupID = 0x54u;
    static constexpr ::std::size_t kField_Detail = 0x58u;
    static constexpr ::std::size_t kField_EmployeeID = 0x68u;
    static constexpr ::std::size_t kField_BehaviorID = 0x6Cu;
    static constexpr ::std::size_t kField_NPCID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA80F80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA80A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantEmployeeRow_TypeDefinitionIndex = 11758u;
#pragma pack(push, 1)
class RestaurantEmployeeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::System::String* IMGPath; // 0x18
    ::System::String* Model; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::RPG::Client::TextID FirstTalk; // 0x38
    ::System::Boolean IsShow; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 ConfigID; // 0x4C
    ::RPG::GameCore::RestaurantEmployeeType Type; // 0x50
    ::System::UInt32 GroupID; // 0x54
    ::RPG::Client::TextID Detail; // 0x58
    ::System::UInt32 EmployeeID; // 0x68
    ::System::UInt32 BehaviorID; // 0x6C
    ::System::UInt32 NPCID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA80F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMPLOYEEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMPLOYEEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmployeeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA80A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantEmployeeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMPLOYEEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmployeeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMPLOYEEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantEmployeeRow) == 0x78, "RestaurantEmployeeRow size mismatch");
static_assert(offsetof(RestaurantEmployeeRow, UnlockIDList) == 0x10, "RestaurantEmployeeRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, IMGPath) == 0x18, "RestaurantEmployeeRow.IMGPath offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, Model) == 0x20, "RestaurantEmployeeRow.Model offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, Name) == 0x28, "RestaurantEmployeeRow.Name offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, FirstTalk) == 0x38, "RestaurantEmployeeRow.FirstTalk offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, IsShow) == 0x48, "RestaurantEmployeeRow.IsShow offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, ConfigID) == 0x4C, "RestaurantEmployeeRow.ConfigID offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, Type) == 0x50, "RestaurantEmployeeRow.Type offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, GroupID) == 0x54, "RestaurantEmployeeRow.GroupID offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, Detail) == 0x58, "RestaurantEmployeeRow.Detail offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, EmployeeID) == 0x68, "RestaurantEmployeeRow.EmployeeID offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, BehaviorID) == 0x6C, "RestaurantEmployeeRow.BehaviorID offset mismatch");
static_assert(offsetof(RestaurantEmployeeRow, NPCID) == 0x70, "RestaurantEmployeeRow.NPCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
