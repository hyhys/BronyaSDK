#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BFCF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE4C2330)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefEquipRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67473u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Role = 0x10u;
    static constexpr ::std::size_t kField_SecondaryEquips = 0x18u;
    static constexpr ::std::size_t kField_PrimaryEquips = 0x20u;
    static constexpr ::std::size_t kField_Index = 0x28u;
    static constexpr ::std::size_t kField_IsMain = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BFCF0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE4C2330u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefEquipRecommend_TypeDefinitionIndex = 67473u;
#pragma pack(push, 1)
class GridFightGameRefEquipRecommend : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* Role; // 0x10
    ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* SecondaryEquips; // 0x18
    ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* PrimaryEquips; // 0x20
    ::System::Int32 Index; // 0x28
    ::System::Boolean IsMain; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefEquipRecommend*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE4C2330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightGameRefEquipRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefEquipRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEQUIPRECOMMEND_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightGameRefEquipRecommend* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefEquipRecommend) == 0x30, "GridFightGameRefEquipRecommend size mismatch");
static_assert(offsetof(GridFightGameRefEquipRecommend, Role) == 0x10, "GridFightGameRefEquipRecommend.Role offset mismatch");
static_assert(offsetof(GridFightGameRefEquipRecommend, SecondaryEquips) == 0x18, "GridFightGameRefEquipRecommend.SecondaryEquips offset mismatch");
static_assert(offsetof(GridFightGameRefEquipRecommend, PrimaryEquips) == 0x20, "GridFightGameRefEquipRecommend.PrimaryEquips offset mismatch");
static_assert(offsetof(GridFightGameRefEquipRecommend, Index) == 0x28, "GridFightGameRefEquipRecommend.Index offset mismatch");
static_assert(offsetof(GridFightGameRefEquipRecommend, IsMain) == 0x2C, "GridFightGameRefEquipRecommend.IsMain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
