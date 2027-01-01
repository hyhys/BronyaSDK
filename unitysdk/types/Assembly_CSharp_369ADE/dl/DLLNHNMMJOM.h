#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLLNHNMMJOM_CTOR_OFFSET UNITYSDK_OFFSET(0x11683CD0)
#define DLLNHNMMJOM_GET_CURDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683C70)
#define DLLNHNMMJOM_SET_CURDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683C80)
#define DLLNHNMMJOM_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x11683C90)
#define DLLNHNMMJOM_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x11683CA0)
#define DLLNHNMMJOM_GET_PROGRESSSEGMENTS_OFFSET UNITYSDK_OFFSET(0x11683CB0)
#define DLLNHNMMJOM_SET_PROGRESSSEGMENTS_OFFSET UNITYSDK_OFFSET(0x11683CC0)

namespace offsets {
struct DLLNHNMMJOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84400u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressSegments_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurDesignLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11683CD0u;
    static constexpr ::std::uintptr_t kRva_get_CurDesignLevel = 0x11683C70u;
    static constexpr int kSlot_get_CurDesignLevel = 4;
    static constexpr ::std::uintptr_t kRva_set_CurDesignLevel = 0x11683C80u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0x11683C90u;
    static constexpr int kSlot_get_RewardItems = 5;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0x11683CA0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressSegments = 0x11683CB0u;
    static constexpr int kSlot_get_ProgressSegments = 6;
    static constexpr ::std::uintptr_t kRva_set_ProgressSegments = 0x11683CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLNHNMMJOM_TypeDefinitionIndex = 84400u;
#pragma pack(push, 1)
class DLLNHNMMJOM : public ::Il2CppObject {
public:
    using AABOBBHENBG = ::DLLNHNMMJOM__AABOBBHENBG;
    using KKGJOLHKNNE = ::DLLNHNMMJOM__KKGJOLHKNNE;
    ::Il2CppObject* m_ProgressSegments_k_u_BackingField; // 0x10
    ::Il2CppObject* m_RewardItems_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurDesignLevel_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11683CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurDesignLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDesignLevel { static constexpr ::std::uintptr_t rva = 0x11683C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurDesignLevel"; using Fn = Fn_get_CurDesignLevel; };
    ::System::UInt32 get_CurDesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_GET_CURDESIGNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_GET_CURDESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurDesignLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurDesignLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDesignLevel { static constexpr ::std::uintptr_t rva = 0x11683C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDesignLevel"; using Fn = Fn_set_CurDesignLevel; };
    ::System::Void set_CurDesignLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_SET_CURDESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_SET_CURDESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0x11683C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppObject* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RewardItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0x11683CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressSegments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressSegments { static constexpr ::std::uintptr_t rva = 0x11683CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ProgressSegments"; using Fn = Fn_get_ProgressSegments; };
    ::Il2CppObject* get_ProgressSegments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_GET_PROGRESSSEGMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_GET_PROGRESSSEGMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ProgressSegments() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ProgressSegments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ProgressSegments { static constexpr ::std::uintptr_t rva = 0x11683CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressSegments"; using Fn = Fn_set_ProgressSegments; };
    ::System::Void set_ProgressSegments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLNHNMMJOM_SET_PROGRESSSEGMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLNHNMMJOM_SET_PROGRESSSEGMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLNHNMMJOM) == 0x28, "DLLNHNMMJOM size mismatch");
static_assert(offsetof(DLLNHNMMJOM, m_ProgressSegments_k_u_BackingField) == 0x10, "DLLNHNMMJOM.m_ProgressSegments_k_u_BackingField offset mismatch");
static_assert(offsetof(DLLNHNMMJOM, m_RewardItems_k_u_BackingField) == 0x18, "DLLNHNMMJOM.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(DLLNHNMMJOM, m_CurDesignLevel_k_u_BackingField) == 0x20, "DLLNHNMMJOM.m_CurDesignLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
