#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SHOWATTACKTIMEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E2A00)

namespace RPG::Client {
namespace offsets {
struct ShowAttackTimeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76637u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_BaseAttackTime = 0x20u;
    static constexpr ::std::size_t kField_EnhancedAttackTime = 0x24u;
    static constexpr ::std::size_t kField_ShowInActionMode = 0x28u;
    static constexpr ::std::size_t kField_IsShow = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E2A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowAttackTimeParam_TypeDefinitionIndex = 76637u;
#pragma pack(push, 1)
class ShowAttackTimeParam : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::System::Int32 BaseAttackTime; // 0x20
    ::System::Int32 EnhancedAttackTime; // 0x24
    ::System::Boolean ShowInActionMode; // 0x28
    ::System::Boolean IsShow; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOWATTACKTIMEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOWATTACKTIMEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowAttackTimeParam) == 0x30, "ShowAttackTimeParam size mismatch");
static_assert(offsetof(ShowAttackTimeParam, IconPath) == 0x10, "ShowAttackTimeParam.IconPath offset mismatch");
static_assert(offsetof(ShowAttackTimeParam, Entity) == 0x18, "ShowAttackTimeParam.Entity offset mismatch");
static_assert(offsetof(ShowAttackTimeParam, BaseAttackTime) == 0x20, "ShowAttackTimeParam.BaseAttackTime offset mismatch");
static_assert(offsetof(ShowAttackTimeParam, EnhancedAttackTime) == 0x24, "ShowAttackTimeParam.EnhancedAttackTime offset mismatch");
static_assert(offsetof(ShowAttackTimeParam, ShowInActionMode) == 0x28, "ShowAttackTimeParam.ShowInActionMode offset mismatch");
static_assert(offsetof(ShowAttackTimeParam, IsShow) == 0x29, "ShowAttackTimeParam.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
