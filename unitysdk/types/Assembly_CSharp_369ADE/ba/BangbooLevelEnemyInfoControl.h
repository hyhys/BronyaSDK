#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D5AA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D5140)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelEnemyInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88283u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nameText = 0x60u;
    static constexpr ::std::size_t kField__descriptionText = 0x68u;
    static constexpr ::std::size_t kField__valueList = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D5AA0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D5140u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelEnemyInfoControl_TypeDefinitionIndex = 88283u;
#pragma pack(push, 1)
class BangbooLevelEnemyInfoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooLevelEnemyInfoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* _nameText; // 0x60
    ::RPG::Client::LocalizedText* _descriptionText; // 0x68
    ::RPG::Client::ListView* _valueList; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D5140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYINFOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelEnemyInfoControl) == 0x78, "BangbooLevelEnemyInfoControl size mismatch");
static_assert(offsetof(BangbooLevelEnemyInfoControl, _nameText) == 0x60, "BangbooLevelEnemyInfoControl._nameText offset mismatch");
static_assert(offsetof(BangbooLevelEnemyInfoControl, _descriptionText) == 0x68, "BangbooLevelEnemyInfoControl._descriptionText offset mismatch");
static_assert(offsetof(BangbooLevelEnemyInfoControl, _valueList) == 0x70, "BangbooLevelEnemyInfoControl._valueList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
