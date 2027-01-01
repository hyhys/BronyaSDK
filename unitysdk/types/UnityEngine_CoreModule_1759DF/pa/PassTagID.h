#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PASSTAGID_CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B0)
#define UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET UNITYSDK_OFFSET(0x3F0DBC0)
#define UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET_2 UNITYSDK_OFFSET(0x215B34C0)

namespace UnityEngine {
namespace offsets {
struct PassTagID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1B5B0u;
    static constexpr ::std::uintptr_t kRva_InitPassTag = 0x3F0DBC0u;
    static constexpr ::std::uintptr_t kRva_InitPassTag_2 = 0x215B34C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassTagID_TypeDefinitionIndex = 4256u;
#pragma pack(push, 1)
struct PassTagID {
    ::System::String* name; // 0x0
    ::System::Int32 id; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PASSTAGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PASSTAGID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPassTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPassTag { static constexpr ::std::uintptr_t rva = 0x3F0DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPassTag"; using Fn = Fn_InitPassTag; };
    ::System::Void InitPassTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPassTag_2 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InitPassTag_2 { static constexpr ::std::uintptr_t rva = 0x215B34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPassTag"; using Fn = Fn_InitPassTag_2; };
    static ::System::Int32 InitPassTag_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PASSTAGID_INITPASSTAG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassTagID) == 0x10, "PassTagID size mismatch");
static_assert(offsetof(PassTagID, name) == 0x0, "PassTagID.name offset mismatch");
static_assert(offsetof(PassTagID, id) == 0x8, "PassTagID.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
