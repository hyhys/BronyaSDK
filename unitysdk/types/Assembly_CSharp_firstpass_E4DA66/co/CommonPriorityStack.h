#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGCAMERA_COMMONPRIORITYSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA24DE0)
#define RPGCAMERA_COMMONPRIORITYSTACK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xBA28380)
#define RPGCAMERA_COMMONPRIORITYSTACK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xBA244E0)
#define RPGCAMERA_COMMONPRIORITYSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0xBA245B0)
#define RPGCAMERA_COMMONPRIORITYSTACK_POP_OFFSET UNITYSDK_OFFSET(0xBA248D0)
#define RPGCAMERA_COMMONPRIORITYSTACK_PEEK_OFFSET UNITYSDK_OFFSET(0xBA24C10)

namespace RPGCamera {
namespace offsets {
struct CommonPriorityStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47814u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__priorityStacks = 0x10u;
    static constexpr ::std::size_t kField__count = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA24DE0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xBA28380u;
    static constexpr int kSlot_get_Count = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xBA244E0u;
    static constexpr ::std::uintptr_t kRva_Push = 0xBA245B0u;
    static constexpr int kSlot_Push = 5;
    static constexpr ::std::uintptr_t kRva_Pop = 0xBA248D0u;
    static constexpr int kSlot_Pop = 6;
    static constexpr ::std::uintptr_t kRva_Peek = 0xBA24C10u;
    static constexpr int kSlot_Peek = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonPriorityStack_TypeDefinitionIndex = 47814u;
#pragma pack(push, 1)
class CommonPriorityStack : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::RPGCamera::IPriorityStackItem*>*>* _priorityStacks; // 0x10
    ::System::Int32 _count; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA24DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xBA28380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Item = ::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xBA244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPGCamera::IPriorityStackItem* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::RPGCamera::IPriorityStackItem*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0xBA245B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::RPGCamera::IPriorityStackItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::IPriorityStackItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Push(::RPGCamera::IPriorityStackItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Pop = ::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0xBA248D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::RPGCamera::IPriorityStackItem* Pop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_POP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_POP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPGCamera::IPriorityStackItem* CallVirtual_Pop(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPGCamera::IPriorityStackItem*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Peek = ::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0xBA24C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::RPGCamera::IPriorityStackItem* Peek(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_COMMONPRIORITYSTACK_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::IPriorityStackItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_COMMONPRIORITYSTACK_PEEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPGCamera::IPriorityStackItem* CallVirtual_Peek(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPGCamera::IPriorityStackItem*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonPriorityStack) == 0x20, "CommonPriorityStack size mismatch");
static_assert(offsetof(CommonPriorityStack, _priorityStacks) == 0x10, "CommonPriorityStack._priorityStacks offset mismatch");
static_assert(offsetof(CommonPriorityStack, _count) == 0x18, "CommonPriorityStack._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
