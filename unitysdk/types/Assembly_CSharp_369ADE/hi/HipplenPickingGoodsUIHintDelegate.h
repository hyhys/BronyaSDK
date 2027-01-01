#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD658750)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CREATE_OFFSET UNITYSDK_OFFSET(0xD658760)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONSELECTED_OFFSET UNITYSDK_OFFSET(0xD657D50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONDESELECTED_OFFSET UNITYSDK_OFFSET(0xD657ED0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONCORRECT_OFFSET UNITYSDK_OFFSET(0xD6544C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONINCORRECT_OFFSET UNITYSDK_OFFSET(0xD654130)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_HIDE_OFFSET UNITYSDK_OFFSET(0xD658180)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenPickingGoodsUIHintDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79167u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD658750u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD658760u;
    static constexpr ::std::uintptr_t kRva_OnSelected = 0xD657D50u;
    static constexpr ::std::uintptr_t kRva_OnDeselected = 0xD657ED0u;
    static constexpr ::std::uintptr_t kRva_OnCorrect = 0xD6544C0u;
    static constexpr ::std::uintptr_t kRva_OnIncorrect = 0xD654130u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xD658180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenPickingGoodsUIHintDelegate_TypeDefinitionIndex = 79167u;
#pragma pack(push, 1)
class HipplenPickingGoodsUIHintDelegate : public ::Il2CppObject {
public:
    ::XLua::LuaTable* m_LuaTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD658750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate* (*)(::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD658760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate* Create(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate* (*)(::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnSelected = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_OnSelected { static constexpr ::std::uintptr_t rva = 0xD657D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelected"; using Fn = Fn_OnSelected; };
    ::System::Void OnSelected(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeselected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselected { static constexpr ::std::uintptr_t rva = 0xD657ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeselected"; using Fn = Fn_OnDeselected; };
    ::System::Void OnDeselected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONDESELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCorrect = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_OnCorrect { static constexpr ::std::uintptr_t rva = 0xD6544C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCorrect"; using Fn = Fn_OnCorrect; };
    ::System::Void OnCorrect(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONCORRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONCORRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnIncorrect = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_OnIncorrect { static constexpr ::std::uintptr_t rva = 0xD654130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnIncorrect"; using Fn = Fn_OnIncorrect; };
    ::System::Void OnIncorrect(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONINCORRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_ONINCORRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xD658180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSUIHINTDELEGATE_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenPickingGoodsUIHintDelegate) == 0x18, "HipplenPickingGoodsUIHintDelegate size mismatch");
static_assert(offsetof(HipplenPickingGoodsUIHintDelegate, m_LuaTable) == 0x10, "HipplenPickingGoodsUIHintDelegate.m_LuaTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
