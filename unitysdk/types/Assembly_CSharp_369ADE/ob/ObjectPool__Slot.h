#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTPOOL_SLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace XLua {
namespace offsets {
struct ObjectPool__Slot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52373u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x0u;
    static constexpr ::std::size_t kField_obj = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectPool__Slot_TypeDefinitionIndex = 52373u;
#pragma pack(push, 1)
struct ObjectPool__Slot {
    ::System::Int32 next; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* obj; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTPOOL_SLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTPOOL_SLOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectPool__Slot) == 0x10, "ObjectPool__Slot size mismatch");
static_assert(offsetof(ObjectPool__Slot, next) == 0x0, "ObjectPool__Slot.next offset mismatch");
static_assert(offsetof(ObjectPool__Slot, obj) == 0x8, "ObjectPool__Slot.obj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
