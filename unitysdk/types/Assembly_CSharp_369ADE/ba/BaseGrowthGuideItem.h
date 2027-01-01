#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEGROWTHGUIDEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9EAEC0)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_GET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xD9EAC60)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_SET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xD9EAC70)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_GOGROWTH_OFFSET UNITYSDK_OFFSET(0xD9EAC80)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWABLE_OFFSET UNITYSDK_OFFSET(0xD9EADD0)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWTHCOMMAND_OFFSET UNITYSDK_OFFSET(0xD9EAE20)
#define RPG_CLIENT_BASEGROWTHGUIDEITEM_HASGROWTHCOMMAND_OFFSET UNITYSDK_OFFSET(0xD9EAE70)

namespace RPG::Client {
namespace offsets {
struct BaseGrowthGuideItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowthCommand = 0x10u;
    static constexpr ::std::size_t kField_m_IsGrowable_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9EAEC0u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowable = 0xD9EAC60u;
    static constexpr int kSlot_get_IsGrowable = 4;
    static constexpr ::std::uintptr_t kRva_set_IsGrowable = 0xD9EAC70u;
    static constexpr ::std::uintptr_t kRva_GoGrowth = 0xD9EAC80u;
    static constexpr int kSlot_GoGrowth = 5;
    static constexpr ::std::uintptr_t kRva_SetGrowable = 0xD9EADD0u;
    static constexpr ::std::uintptr_t kRva_SetGrowthCommand = 0xD9EAE20u;
    static constexpr ::std::uintptr_t kRva_HasGrowthCommand = 0xD9EAE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGrowthGuideItem_TypeDefinitionIndex = 68656u;
#pragma pack(push, 1)
class BaseGrowthGuideItem : public ::Il2CppObject {
public:
    ::DBNNKHADPJG* m_GrowthCommand; // 0x10
    ::System::Boolean m_IsGrowable_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9EAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGrowable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowable { static constexpr ::std::uintptr_t rva = 0xD9EAC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsGrowable"; using Fn = Fn_get_IsGrowable; };
    ::System::Boolean get_IsGrowable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_GET_ISGROWABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_GET_ISGROWABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGrowable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsGrowable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGrowable { static constexpr ::std::uintptr_t rva = 0xD9EAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGrowable"; using Fn = Fn_set_IsGrowable; };
    ::System::Void set_IsGrowable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_SET_ISGROWABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_SET_ISGROWABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GoGrowth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoGrowth { static constexpr ::std::uintptr_t rva = 0xD9EAC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GoGrowth"; using Fn = Fn_GoGrowth; };
    ::System::Void GoGrowth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_GOGROWTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_GOGROWTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GoGrowth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetGrowable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGrowable { static constexpr ::std::uintptr_t rva = 0xD9EADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrowable"; using Fn = Fn_SetGrowable; };
    ::System::Void SetGrowable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGrowthCommand = ::System::Void (*)(void*, ::DBNNKHADPJG*, const ::MethodInfo*);
    struct Hook_SetGrowthCommand { static constexpr ::std::uintptr_t rva = 0xD9EAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrowthCommand"; using Fn = Fn_SetGrowthCommand; };
    ::System::Void SetGrowthCommand(::DBNNKHADPJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWTHCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBNNKHADPJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_SETGROWTHCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGrowthCommand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasGrowthCommand { static constexpr ::std::uintptr_t rva = 0xD9EAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGrowthCommand"; using Fn = Fn_HasGrowthCommand; };
    ::System::Boolean HasGrowthCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGROWTHGUIDEITEM_HASGROWTHCOMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGROWTHGUIDEITEM_HASGROWTHCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGrowthGuideItem) == 0x20, "BaseGrowthGuideItem size mismatch");
static_assert(offsetof(BaseGrowthGuideItem, m_GrowthCommand) == 0x10, "BaseGrowthGuideItem.m_GrowthCommand offset mismatch");
static_assert(offsetof(BaseGrowthGuideItem, m_IsGrowable_k_u_BackingField) == 0x18, "BaseGrowthGuideItem.m_IsGrowable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
